// Headers and includes
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include <unistd.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <poll.h>
#include <errno.h>
#include <time.h>

typedef struct Result_Array_string_ Result_Array_string_;
typedef struct Result_void_ Result_void_;
typedef struct Result_bait__ast__Expr_ Result_bait__ast__Expr_;
typedef struct Result_Array_bait__ast__Expr_ Result_Array_bait__ast__Expr_;
typedef struct Result_bait__ast__ArrayInit_ Result_bait__ast__ArrayInit_;
typedef struct Result_bait__ast__AsCast_ Result_bait__ast__AsCast_;
typedef struct Result_bait__ast__ComptimeVar_ Result_bait__ast__ComptimeVar_;
typedef struct Result_bait__ast__EnumVal_ Result_bait__ast__EnumVal_;
typedef struct Result_bait__ast__Ident_ Result_bait__ast__Ident_;
typedef struct Result_bait__ast__IndexExpr_ Result_bait__ast__IndexExpr_;
typedef struct Result_bait__ast__InfixExpr_ Result_bait__ast__InfixExpr_;
typedef struct Result_bait__ast__MapInit_ Result_bait__ast__MapInit_;
typedef struct Result_bait__ast__ParExpr_ Result_bait__ast__ParExpr_;
typedef struct Result_bait__ast__PrefixExpr_ Result_bait__ast__PrefixExpr_;
typedef struct Result_bait__ast__RangeExpr_ Result_bait__ast__RangeExpr_;
typedef struct Result_bait__ast__TypeOf_ Result_bait__ast__TypeOf_;
typedef struct Result_bait__ast__Stmt_ Result_bait__ast__Stmt_;
typedef struct Result_bait__ast__ForClassicLoop_ Result_bait__ast__ForClassicLoop_;
typedef struct Result_bait__ast__ForInLoop_ Result_bait__ast__ForInLoop_;
typedef struct Result_bait__ast__FunDecl_ Result_bait__ast__FunDecl_;
typedef struct Result_bait__ast__AnonFun_ Result_bait__ast__AnonFun_;
typedef struct Result_Array_bait__ast__Param_ Result_Array_bait__ast__Param_;
typedef struct Result_bait__ast__CallExpr_ Result_bait__ast__CallExpr_;
typedef struct Result_Array_bait__ast__CallArg_ Result_Array_bait__ast__CallArg_;
typedef struct Result_bait__ast__OrBlock_ Result_bait__ast__OrBlock_;
typedef struct Result_bait__ast__IfMatch_ Result_bait__ast__IfMatch_;
typedef struct Result_bait__ast__Import_ Result_bait__ast__Import_;
typedef struct Result_Array_bait__ast__Import_ Result_Array_bait__ast__Import_;
typedef struct Result_bait__ast__File_ Result_bait__ast__File_;
typedef struct Result_string_ Result_string_;
typedef struct Result_Array_bait__ast__StmtId_ Result_Array_bait__ast__StmtId_;
typedef struct Result_bait__ast__Language_ Result_bait__ast__Language_;
typedef struct Result_bait__parser__FFIRes_ Result_bait__parser__FFIRes_;
typedef struct Result_bait__ast__AssertStmt_ Result_bait__ast__AssertStmt_;
typedef struct Result_bait__ast__AssignStmt_ Result_bait__ast__AssignStmt_;
typedef struct Result_bait__ast__Block_ Result_bait__ast__Block_;
typedef struct Result_bait__ast__ConstDecl_ Result_bait__ast__ConstDecl_;
typedef struct Result_bait__ast__LoopControlStmt_ Result_bait__ast__LoopControlStmt_;
typedef struct Result_bait__ast__ExprStmt_ Result_bait__ast__ExprStmt_;
typedef struct Result_bait__ast__EnumDecl_ Result_bait__ast__EnumDecl_;
typedef struct Result_bait__ast__StaticDecl_ Result_bait__ast__StaticDecl_;
typedef struct Result_bait__ast__InterfaceDecl_ Result_bait__ast__InterfaceDecl_;
typedef struct Result_bait__ast__ReturnStmt_ Result_bait__ast__ReturnStmt_;
typedef struct Result_bait__ast__TypeDecl_ Result_bait__ast__TypeDecl_;
typedef struct Result_bait__ast__StructDecl_ Result_bait__ast__StructDecl_;
typedef struct Result_bait__ast__StructField_ Result_bait__ast__StructField_;
typedef struct Result_bait__ast__StructInit_ Result_bait__ast__StructInit_;
typedef struct Result_bait__ast__StructInitField_ Result_bait__ast__StructInitField_;
typedef struct Result_bait__ast__Type_ Result_bait__ast__Type_;
typedef struct Result_Array_bait__ast__Type_ Result_Array_bait__ast__Type_;
enum bait__token__ComptimeVar {
	bait__token__ComptimeVar__unknown = 0,
	bait__token__ComptimeVar__pkg = 1,
	bait__token__ComptimeVar__file = 2,
	bait__token__ComptimeVar__abs_file = 3,
	bait__token__ComptimeVar__dir = 4,
	bait__token__ComptimeVar__line = 5,
	bait__token__ComptimeVar__file_line = 6,
	bait__token__ComptimeVar__fun_ = 7,
	bait__token__ComptimeVar__baitexe = 8,
	bait__token__ComptimeVar__baitdir = 9,
	bait__token__ComptimeVar__baithash = 10,
};
enum bait__token__Precedence {
	bait__token__Precedence__lowest = 0,
	bait__token__Precedence__range = 1,
	bait__token__Precedence__cond = 2,
	bait__token__Precedence__compare = 3,
	bait__token__Precedence__as_is = 4,
	bait__token__Precedence__sum = 5,
	bait__token__Precedence__product = 6,
	bait__token__Precedence__prefix = 7,
	bait__token__Precedence__select = 8,
	bait__token__Precedence__index = 9,
};
enum bait__token__Token {
	bait__token__Token__error = 0,
	bait__token__Token__attr = 1,
	bait__token__Token__hash = 2,
	bait__token__Token__comment = 3,
	bait__token__Token__name = 4,
	bait__token__Token__string = 5,
	bait__token__Token__char = 6,
	bait__token__Token__float = 7,
	bait__token__Token__integer = 8,
	bait__token__Token___last_with_val = 9,
	bait__token__Token__eof = 10,
	bait__token__Token__dot = 11,
	bait__token__Token__dotdot = 12,
	bait__token__Token__colon = 13,
	bait__token__Token__comma = 14,
	bait__token__Token__semicolon = 15,
	bait__token__Token__plus = 16,
	bait__token__Token__minus = 17,
	bait__token__Token__mul = 18,
	bait__token__Token__div = 19,
	bait__token__Token__mod = 20,
	bait__token__Token__assign = 21,
	bait__token__Token__decl_assign = 22,
	bait__token__Token__plus_assign = 23,
	bait__token__Token__minus_assign = 24,
	bait__token__Token__mul_assign = 25,
	bait__token__Token__div_assign = 26,
	bait__token__Token__mod_assign = 27,
	bait__token__Token__eq = 28,
	bait__token__Token__ne = 29,
	bait__token__Token__lt = 30,
	bait__token__Token__gt = 31,
	bait__token__Token__le = 32,
	bait__token__Token__ge = 33,
	bait__token__Token__lpar = 34,
	bait__token__Token__rpar = 35,
	bait__token__Token__lsqr = 36,
	bait__token__Token__rsqr = 37,
	bait__token__Token__lcur = 38,
	bait__token__Token__rcur = 39,
	bait__token__Token__excl = 40,
	bait__token__Token__tilde = 41,
	bait__token__Token__amp = 42,
	bait__token__Token__pipe = 43,
	bait__token__Token__caret = 44,
	bait__token__Token__lshift = 45,
	bait__token__Token__rshift = 46,
	bait__token__Token__dollar = 47,
	bait__token__Token__str_dollar = 48,
	bait__token__Token__key_and = 49,
	bait__token__Token__key_as = 50,
	bait__token__Token__key_assert = 51,
	bait__token__Token__key_break = 52,
	bait__token__Token__key_const = 53,
	bait__token__Token__key_continue = 54,
	bait__token__Token__key_else = 55,
	bait__token__Token__key_enum = 56,
	bait__token__Token__key_false = 57,
	bait__token__Token__key_for = 58,
	bait__token__Token__key_fun = 59,
	bait__token__Token__key_global = 60,
	bait__token__Token__key_if = 61,
	bait__token__Token__key_import = 62,
	bait__token__Token__key_in = 63,
	bait__token__Token__key_interface = 64,
	bait__token__Token__key_is = 65,
	bait__token__Token__key_match = 66,
	bait__token__Token__key_mut = 67,
	bait__token__Token__key_not = 68,
	bait__token__Token__key_or = 69,
	bait__token__Token__key_package = 70,
	bait__token__Token__key_pub = 71,
	bait__token__Token__key_return = 72,
	bait__token__Token__key_static = 73,
	bait__token__Token__key_struct = 74,
	bait__token__Token__key_true = 75,
	bait__token__Token__key_type = 76,
	bait__token__Token__key_typeof = 77,
};
enum term__color__AnsiCode {
	term__color__AnsiCode__reset = 0,
	term__color__AnsiCode__bold = 1,
	term__color__AnsiCode__dim = 2,
	term__color__AnsiCode__italic = 3,
	term__color__AnsiCode__underline = 4,
	term__color__AnsiCode__blink_slow = 5,
	term__color__AnsiCode__blink_rapid = 6,
	term__color__AnsiCode__invert = 7,
	term__color__AnsiCode__hide = 8,
	term__color__AnsiCode__strike = 9,
	term__color__AnsiCode__black = 30,
	term__color__AnsiCode__red = 31,
	term__color__AnsiCode__green = 32,
	term__color__AnsiCode__yellow = 33,
	term__color__AnsiCode__blue = 34,
	term__color__AnsiCode__magenta = 35,
	term__color__AnsiCode__cyan = 36,
	term__color__AnsiCode__white = 37,
	term__color__AnsiCode__bg_black = 40,
	term__color__AnsiCode__bg_red = 41,
	term__color__AnsiCode__bg_green = 42,
	term__color__AnsiCode__bg_yellow = 43,
	term__color__AnsiCode__bg_blue = 44,
	term__color__AnsiCode__bg_magenta = 45,
	term__color__AnsiCode__bg_cyan = 46,
	term__color__AnsiCode__bg_white = 47,
	term__color__AnsiCode__overline = 53,
	term__color__AnsiCode__bright_black = 90,
	term__color__AnsiCode__bright_red = 91,
	term__color__AnsiCode__bright_green = 92,
	term__color__AnsiCode__bright_yellow = 93,
	term__color__AnsiCode__bright_blue = 94,
	term__color__AnsiCode__bright_magenta = 95,
	term__color__AnsiCode__bright_cyan = 96,
	term__color__AnsiCode__bright_white = 97,
	term__color__AnsiCode__bg_bright_black = 100,
	term__color__AnsiCode__bg_bright_red = 101,
	term__color__AnsiCode__bg_bright_green = 102,
	term__color__AnsiCode__bg_bright_yellow = 103,
	term__color__AnsiCode__bg_bright_blue = 104,
	term__color__AnsiCode__bg_bright_magenta = 105,
	term__color__AnsiCode__bg_bright_cyan = 106,
	term__color__AnsiCode__bg_bright_white = 107,
};
enum bait__errors__Kind {
	bait__errors__Kind__info = 0,
	bait__errors__Kind__warning = 1,
	bait__errors__Kind__error = 2,
};
enum bait__preference__Backend {
	bait__preference__Backend__js = 0,
	bait__preference__Backend__c = 1,
};
enum bait__preference__OperatingSystem {
	bait__preference__OperatingSystem__linux = 0,
	bait__preference__OperatingSystem__windows = 1,
};
enum bait__ast__OrKind {
	bait__ast__OrKind__none = 0,
	bait__ast__OrKind__block = 1,
	bait__ast__OrKind__prop = 2,
};
enum bait__ast__Language {
	bait__ast__Language__bait = 0,
	bait__ast__Language__c = 1,
	bait__ast__Language__js = 2,
};
enum bait__ast__TypeKind {
	bait__ast__TypeKind__other = 0,
	bait__ast__TypeKind__placeholder = 1,
	bait__ast__TypeKind__number = 2,
	bait__ast__TypeKind__string = 3,
	bait__ast__TypeKind__array = 4,
	bait__ast__TypeKind__map = 5,
	bait__ast__TypeKind__interface_ = 6,
	bait__ast__TypeKind__struct_ = 7,
	bait__ast__TypeKind__enum_ = 8,
	bait__ast__TypeKind__alias_type = 9,
	bait__ast__TypeKind__sum_type = 10,
	bait__ast__TypeKind__fun_ = 11,
	bait__ast__TypeKind__generic = 12,
	bait__ast__TypeKind__generic_inst = 13,
	bait__ast__TypeKind__result = 14,
};
enum bait__context__ObjectKind {
	bait__context__ObjectKind__unknown = 0,
	bait__context__ObjectKind__variable = 1,
	bait__context__ObjectKind__constant = 2,
	bait__context__ObjectKind__function = 3,
	bait__context__ObjectKind__package_ = 4,
	bait__context__ObjectKind__label = 5,
	bait__context__ObjectKind__static_ = 6,
	bait__context__ObjectKind__type_ = 7,
};
enum bait__lexer__CommentMode {
	bait__lexer__CommentMode__discard = 0,
	bait__lexer__CommentMode__store = 1,
};
enum bait__checker__AttrValue {
	bait__checker__AttrValue__none = 0,
	bait__checker__AttrValue__optional = 1,
	bait__checker__AttrValue__required = 2,
};
typedef int8_t i8;
typedef int16_t i16;
typedef int32_t i32;
typedef int64_t i64;
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;
typedef float f32;
typedef double f64;
typedef struct string string;
typedef struct Array Array;
typedef struct Map Map;
typedef struct Result Result;
typedef Array Array_u8;
typedef struct MapState MapState;
typedef Array Array_u32;
typedef Array Array_bool;
typedef Array Array_string;
typedef Array Array_any;
typedef Array Array_i32;
typedef Array_u8 strings__Builder;
typedef struct bait__preference__Prefs bait__preference__Prefs;
typedef struct bait__ast__File bait__ast__File;
typedef Array Array_bait__ast__File;
typedef struct bait__checker__Checker bait__checker__Checker;
typedef struct bait__parser__Parser bait__parser__Parser;
typedef struct bait__builder__Builder bait__builder__Builder;
typedef struct bait__context__SemanticContext bait__context__SemanticContext;
typedef struct bait__context__GenContext bait__context__GenContext;
typedef Map map_string_Array_string;
typedef struct bait__transformer__Transformer bait__transformer__Transformer;
typedef struct bait__errors__Message bait__errors__Message;
typedef Array Array_bait__errors__Message;
typedef struct bait__util__timers__Timers bait__util__timers__Timers;
typedef struct time__Stopwatch time__Stopwatch;
typedef Map map_string_time__Stopwatch;
typedef struct os__CmdRes os__CmdRes;
typedef Array Array_C__pollfd;
typedef struct bait__token__Pos bait__token__Pos;
typedef struct bait__ast__AssertStmt bait__ast__AssertStmt;
typedef struct bait__ast__AssignStmt bait__ast__AssignStmt;
typedef struct bait__ast__Block bait__ast__Block;
typedef struct bait__ast__ConstDecl bait__ast__ConstDecl;
typedef struct bait__ast__EnumDecl bait__ast__EnumDecl;
typedef struct bait__ast__ExprStmt bait__ast__ExprStmt;
typedef struct bait__ast__ForLoop bait__ast__ForLoop;
typedef struct bait__ast__ForClassicLoop bait__ast__ForClassicLoop;
typedef struct bait__ast__ForInLoop bait__ast__ForInLoop;
typedef struct bait__ast__FunDecl bait__ast__FunDecl;
typedef struct bait__ast__StaticDecl bait__ast__StaticDecl;
typedef struct bait__ast__InterfaceDecl bait__ast__InterfaceDecl;
typedef struct bait__ast__ReturnStmt bait__ast__ReturnStmt;
typedef struct bait__ast__StructDecl bait__ast__StructDecl;
typedef struct bait__ast__TypeDecl bait__ast__TypeDecl;
typedef struct bait__ast__LoopControlStmt bait__ast__LoopControlStmt;
typedef struct bait__ast__IfMatch bait__ast__IfMatch;
typedef struct bait__ast__Void bait__ast__Void;
typedef struct bait__ast__InvalidStmt bait__ast__InvalidStmt;
typedef struct bait__ast__Stmt bait__ast__Stmt;
typedef struct bait__ast__AnonFun bait__ast__AnonFun;
typedef struct bait__ast__ArrayInit bait__ast__ArrayInit;
typedef struct bait__ast__AsCast bait__ast__AsCast;
typedef struct bait__ast__BlankIdent bait__ast__BlankIdent;
typedef struct bait__ast__BoolLiteral bait__ast__BoolLiteral;
typedef struct bait__ast__CallExpr bait__ast__CallExpr;
typedef struct bait__ast__CharLiteral bait__ast__CharLiteral;
typedef struct bait__ast__ComptimeVar bait__ast__ComptimeVar;
typedef struct bait__ast__EnumVal bait__ast__EnumVal;
typedef struct bait__ast__FloatLiteral bait__ast__FloatLiteral;
typedef struct bait__ast__HashExpr bait__ast__HashExpr;
typedef struct bait__ast__Ident bait__ast__Ident;
typedef struct bait__ast__IndexExpr bait__ast__IndexExpr;
typedef struct bait__ast__InfixExpr bait__ast__InfixExpr;
typedef struct bait__ast__IntegerLiteral bait__ast__IntegerLiteral;
typedef struct bait__ast__MapInit bait__ast__MapInit;
typedef struct bait__ast__ParExpr bait__ast__ParExpr;
typedef struct bait__ast__PrefixExpr bait__ast__PrefixExpr;
typedef struct bait__ast__RangeExpr bait__ast__RangeExpr;
typedef struct bait__ast__SelectorExpr bait__ast__SelectorExpr;
typedef struct bait__ast__StringLiteral bait__ast__StringLiteral;
typedef struct bait__ast__StringInterLiteral bait__ast__StringInterLiteral;
typedef struct bait__ast__StructInit bait__ast__StructInit;
typedef struct bait__ast__TmpVar bait__ast__TmpVar;
typedef struct bait__ast__TypeOf bait__ast__TypeOf;
typedef struct bait__ast__InvalidExpr bait__ast__InvalidExpr;
typedef struct bait__ast__Expr bait__ast__Expr;
typedef i32 bait__ast__ExprId;
typedef i32 bait__ast__Type;
typedef i32 bait__ast__StmtId;
typedef Array Array_bait__ast__StmtId;
typedef struct bait__ast__EnumField bait__ast__EnumField;
typedef Array Array_bait__ast__EnumField;
typedef struct bait__ast__Param bait__ast__Param;
typedef Array Array_bait__ast__Param;
typedef struct bait__ast__Attribute bait__ast__Attribute;
typedef Array Array_bait__ast__Attribute;
typedef struct bait__ast__Pool bait__ast__Pool;
typedef struct bait__ast__StructField bait__ast__StructField;
typedef Array Array_bait__ast__StructField;
typedef Array Array_bait__ast__ExprId;
typedef Array Array_bait__ast__Type;
typedef Map map_string_Array_bait__ast__Type;
typedef struct bait__ast__CallArg bait__ast__CallArg;
typedef Array Array_bait__ast__CallArg;
typedef struct bait__ast__OrBlock bait__ast__OrBlock;
typedef struct bait__ast__IfBranch bait__ast__IfBranch;
typedef Array Array_bait__ast__IfBranch;
typedef struct bait__ast__StructInitField bait__ast__StructInitField;
typedef Array Array_bait__ast__StructInitField;
typedef struct bait__ast__Import bait__ast__Import;
typedef Array Array_bait__ast__Import;
typedef Array Array_bait__ast__Expr;
typedef Array Array_bait__ast__Stmt;
typedef struct bait__ast__Table bait__ast__Table;
typedef struct bait__ast__FunInfo bait__ast__FunInfo;
typedef struct bait__ast__SumTypeInfo bait__ast__SumTypeInfo;
typedef Map map_string_bait__ast__Type;
typedef struct bait__ast__TypeSymbol bait__ast__TypeSymbol;
typedef Array Array_ptr_bait__ast__TypeSymbol;
typedef Array Array_Array_bait__ast__Type;
typedef Map map_string_Array_Array_bait__ast__Type;
typedef struct bait__ast__GenericInst bait__ast__GenericInst;
typedef struct bait__ast__StructInfo bait__ast__StructInfo;
typedef struct bait__ast__ArrayInfo bait__ast__ArrayInfo;
typedef struct bait__ast__MapInfo bait__ast__MapInfo;
typedef struct bait__ast__EnumInfo bait__ast__EnumInfo;
typedef struct bait__ast__EmptyInfo bait__ast__EmptyInfo;
typedef struct bait__ast__TypeInfo bait__ast__TypeInfo;
typedef Array Array_bait__ast__FunDecl;
typedef Map map_string_bait__ast__FunDecl;
typedef struct bait__context__Scope bait__context__Scope;
typedef struct bait__context__ScopeObject bait__context__ScopeObject;
typedef Map map_string_bait__context__ScopeObject;
typedef Map map_string_ptr_bait__context__Scope;
typedef Array Array__;
typedef Map map_string_string;
typedef struct bait__lexer__Lexer bait__lexer__Lexer;
typedef struct bait__parser__FFIRes bait__parser__FFIRes;
typedef Map map_string_bait__checker__AttrValue;
typedef struct bait__gen__js__Gen bait__gen__js__Gen;
typedef struct bait__gen__c__Gen bait__gen__c__Gen;
typedef struct time__Time time__Time;
typedef Array Array_strings__Builder;
typedef Array Array_bait__ast__TypeKind;
typedef bool (*fun__ptr_void__bool)(void*);
struct bait__ast__Stmt {
	union {
		bait__ast__AssertStmt* v_bait__ast__AssertStmt;
		bait__ast__AssignStmt* v_bait__ast__AssignStmt;
		bait__ast__Block* v_bait__ast__Block;
		bait__ast__ConstDecl* v_bait__ast__ConstDecl;
		bait__ast__EnumDecl* v_bait__ast__EnumDecl;
		bait__ast__ExprStmt* v_bait__ast__ExprStmt;
		bait__ast__ForLoop* v_bait__ast__ForLoop;
		bait__ast__ForClassicLoop* v_bait__ast__ForClassicLoop;
		bait__ast__ForInLoop* v_bait__ast__ForInLoop;
		bait__ast__FunDecl* v_bait__ast__FunDecl;
		bait__ast__StaticDecl* v_bait__ast__StaticDecl;
		bait__ast__InterfaceDecl* v_bait__ast__InterfaceDecl;
		bait__ast__ReturnStmt* v_bait__ast__ReturnStmt;
		bait__ast__StructDecl* v_bait__ast__StructDecl;
		bait__ast__TypeDecl* v_bait__ast__TypeDecl;
		bait__ast__LoopControlStmt* v_bait__ast__LoopControlStmt;
		bait__ast__IfMatch* v_bait__ast__IfMatch;
		bait__ast__Void* v_bait__ast__Void;
		bait__ast__InvalidStmt* v_bait__ast__InvalidStmt;
	};
	int typ;
};
struct bait__ast__Expr {
	union {
		bait__ast__AnonFun* v_bait__ast__AnonFun;
		bait__ast__ArrayInit* v_bait__ast__ArrayInit;
		bait__ast__AsCast* v_bait__ast__AsCast;
		bait__ast__BlankIdent* v_bait__ast__BlankIdent;
		bait__ast__BoolLiteral* v_bait__ast__BoolLiteral;
		bait__ast__CallExpr* v_bait__ast__CallExpr;
		bait__ast__CharLiteral* v_bait__ast__CharLiteral;
		bait__ast__ComptimeVar* v_bait__ast__ComptimeVar;
		bait__ast__EnumVal* v_bait__ast__EnumVal;
		bait__ast__FloatLiteral* v_bait__ast__FloatLiteral;
		bait__ast__HashExpr* v_bait__ast__HashExpr;
		bait__ast__Ident* v_bait__ast__Ident;
		bait__ast__IfMatch* v_bait__ast__IfMatch;
		bait__ast__IndexExpr* v_bait__ast__IndexExpr;
		bait__ast__InfixExpr* v_bait__ast__InfixExpr;
		bait__ast__IntegerLiteral* v_bait__ast__IntegerLiteral;
		bait__ast__MapInit* v_bait__ast__MapInit;
		bait__ast__ParExpr* v_bait__ast__ParExpr;
		bait__ast__PrefixExpr* v_bait__ast__PrefixExpr;
		bait__ast__RangeExpr* v_bait__ast__RangeExpr;
		bait__ast__SelectorExpr* v_bait__ast__SelectorExpr;
		bait__ast__StringLiteral* v_bait__ast__StringLiteral;
		bait__ast__StringInterLiteral* v_bait__ast__StringInterLiteral;
		bait__ast__StructInit* v_bait__ast__StructInit;
		bait__ast__TmpVar* v_bait__ast__TmpVar;
		bait__ast__TypeOf* v_bait__ast__TypeOf;
		bait__ast__Void* v_bait__ast__Void;
		bait__ast__InvalidExpr* v_bait__ast__InvalidExpr;
	};
	int typ;
};
struct bait__ast__TypeInfo {
	union {
		bait__ast__ArrayInfo* v_bait__ast__ArrayInfo;
		bait__ast__EnumInfo* v_bait__ast__EnumInfo;
		bait__ast__FunInfo* v_bait__ast__FunInfo;
		bait__ast__GenericInst* v_bait__ast__GenericInst;
		bait__ast__MapInfo* v_bait__ast__MapInfo;
		bait__ast__StructInfo* v_bait__ast__StructInfo;
		bait__ast__SumTypeInfo* v_bait__ast__SumTypeInfo;
		bait__ast__EmptyInfo* v_bait__ast__EmptyInfo;
	};
	int typ;
};
u32 hash__fnv1a__sum32(Array_u8 data);
u64 hash__fnv1a__sum64(Array_u8 data);
u32 hash__fnv1a__sum32_string(string data);
u64 hash__fnv1a__sum64_string(string data);
strings__Builder strings__new_builder(i32 initial_size);
void strings__Builder_clear(strings__Builder* b);
void strings__Builder_write(strings__Builder* b, string s);
void strings__Builder_write_u8(strings__Builder* b, u8 c);
u8 strings__Builder_at(strings__Builder b, i32 i);
string strings__Builder_substr(strings__Builder b, i32 start, i32 end);
void strings__Builder_truncate(strings__Builder* b, i32 n);
string strings__Builder_str(strings__Builder* b);
i32 strconv__atoi(string s);
bool strconv__is_space(u8 c);
f64 strconv__atof(string s);
bool Array_contains_Array_bait__ast__Type(Array a, Array_bait__ast__Type val);
bool Array_contains_bait__ast__Type(Array a, bait__ast__Type val);
bool Array_contains_string(Array a, string val);
bool Array_contains_bait__ast__TypeKind(Array a, enum bait__ast__TypeKind val);
Array Array_slice_from(Array a, i32 start);
void Array_trim(Array* a, i32 new_len);
Array new_array(i32 len, i32 cap, i32 elem_size);
Array new_array_from_c(i32 len, i32 cap, i32 elem_size, void* carr);
void Array_ensure_cap(Array* a, i32 min);
void Array_check_bounds(Array a, i32 i);
void Array_set(Array* a, i32 i, void* val);
void* Array_get(Array a, i32 i);
void* Array_last(Array a);
void Array_push(Array* a, void* val);
void Array_insert(Array* a, i32 i, void* val);
void Array_push_many(Array* a, Array* vals);
void Array_push_many_with_len(Array* a, void* data, i32 len);
i32 Array_index_string(Array a, string val);
i32 Array_index_Array_bait__ast__Type(Array a, Array_bait__ast__Type val);
bool Array_bait__ast__Type_eq(Array_bait__ast__Type a, Array_bait__ast__Type b);
i32 Array_index_bait__ast__Type(Array a, bait__ast__Type val);
i32 Array_index_bait__ast__TypeKind(Array a, enum bait__ast__TypeKind val);
void Array_delete(Array* a, i32 idx);
Array Array_slice(Array a, i32 start, i32 end);
Array Array_copy(Array a);
Array Array_concat(Array a, Array b);
Array Array_reverse(Array a);
void Array_reverse_in_place(Array a);
Array Array_filter(Array a, fun__ptr_void__bool fn);
string bool_str(bool b);
void println(string s);
void eprintln(string s);
void print(string s);
void eprint(string s);
void bait_exit(i32 code);
void panic(string msg);
string c_backtrace();
Result error(string msg);
bool u8_is_upper(u8 c);
bool u8_is_lower(u8 c);
bool u8_is_digit(u8 c);
bool u8_is_bin_digit(u8 c);
bool u8_is_oct_digit(u8 c);
bool u8_is_hex_digit(u8 c);
string Array_u8_to_string(Array_u8 chars);
string u8_ascii(u8 c);
u32 map_hash(string key);
bool map_key_eq(string a, string b);
i32 map_next_cap(i32 min_cap);
Map new_map(i32 val_size, i32 min_cap);
Map new_map_from_c(i32 len, i32 val_size, string* keys, void* vals);
MapState* map_state(Map m);
i32 map_len(Map m);
void map_rehash(MapState* s, i32 new_cap);
void map_insert_slot(MapState* s, string key, void* val);
void map_ensure_cap(MapState* s, i32 min_len);
i32 map_find(MapState* s, string key);
bool map_contains(Map* m, string key);
void map_set(Map* m, string key, void* val);
void* map_get(Map* m, string key);
void* map_get_or_init(Map* m, string key, void* init);
Map map_clone(Map m, void* clone_val);
Array_string Map_keys(Map m);
bool Map_contains(Map m, string key);
Array_any Map_values(Map m);
void Map_clear(Map* m);
string u8_hex(u8 n);
string u16_hex(u16 n);
string u32_hex(u32 n);
string u64_hex(u64 n);
string i8_hex(i8 n);
string i16_hex(i16 n);
string i32_hex(i32 n);
string i64_hex(i64 n);
string to_hex(u64 num, u8 len);
string to_hex_padded(u64 num, u8 len);
string i8_str(i8 n);
string i16_str(i16 n);
string i32_str(i32 n);
string i64_str(i64 n);
string u8_str(u8 n);
string u16_str(u16 n);
string u32_str(u32 n);
string u64_str(u64 n);
string f32_str(f32 n);
string f64_str(f64 n);
string string_str(string s);
i32 string_index(string s, string search);
bool string_contains(string s, string pattern);
string string_all_before(string s, string search);
string string_all_before_last(string s, string search);
string string_all_after(string s, string search);
string string_all_after_last(string s, string search);
Array_string string_split(string s, string delim);
Array_string string_split_lines(string s);
string string_trim_space(string s);
string string_trim_left(string s, string cutset);
string string_trim_right(string s, string cutset);
bool string_is_upper(string s);
bool string_is_capital(string s);
u8 string_get(string s, i32 i);
string string_replace(string s, string val, string with);
string string_substr(string s, i32 start, i32 end);
i32 string_index_after(string s, string search, i32 pos);
i32 string_index_last(string s, string search);
Array_i32 string_kmp_prefix_table(string pattern);
i32 string_index_kmp(string s, string search, i32 pos);
bool string_starts_with(string s, string prefix);
bool string_ends_with(string s, string suffix);
string string_repeat(string s, i32 count);
i32 string_toI32(string s);
f64 string_toF64(string s);
Array_u8 string_bytes(string s);
string string_add(string a, string b);
bool string_eq(string a, string b);
string Array_string_join(Array_string arr, string sep);
string from_c_string(u8* cs);
string interpolate(Array_string strs);
Array_string os__walk_ext(string basedir, string ext);
string os__dir(string path);
bool os__is_root(string path);
bool os__exists_dir(string path);
Array_string os__read_lines(string path);
Array_string os__init_os_args(i32 argc, u8** argv);
Array_string os__user_args();
Array_string os__ls(string d);
string os__file_name(string path);
bool os__exists(string path);
bool os__is_dir(string path);
Array_u8 os__read_bytes(string path);
Array_u8 os__read_bytes_with_cap(string path, i32 extra_cap);
string os__read_file(string path);
void os__write_file(string path, string text);
string os__join_path(string base, Array_string dirs);
string os__platform();
string os__user_os();
string os__arch();
os__CmdRes os__exec(string cmd);
i32 os__poll_readable(Array_i32 fds, Array_bool* ready);
i32 os__wait_exit_code(i32 pid);
i32 os__wait_status_code(i32 status);
void os__close_fds(Array_i32 fds);
os__CmdRes os__exec_error(string cmd);
i32 os__system(string cmd);
string os__getenv(string key);
void os__setenv(string key, string value);
string os__tmp_dir();
string os__input(string prompt);
string os__getwd();
void os__chdir(string d);
string os__home_dir();
string os__abs_path(string path);
string os__executable();
string os__resource_abs_path(string path);
i64 os__file_mod_time(string path);
bool os__is_link(string path);
void os__symlink(string src, string dest);
void os__mkdir(string d);
void os__mkdir_all(string d);
void os__rm(string path);
void os__rmdir(string d);
void os__rmdir_all(string d);
void os__copy_file(string src, string dest);
void os__cp(string src, string dest);
enum bait__token__ComptimeVar bait__token__comptime_var_from_string(string name);
string bait__token__Pos_str(bait__token__Pos p);
enum bait__token__Precedence bait__token__Token_precedence(enum bait__token__Token t);
enum bait__token__Token bait__token__kind_from_string(string name);
bool bait__token__Token_has_val(enum bait__token__Token tok);
bool bait__token__Token_is_compare(enum bait__token__Token kind);
bool bait__token__Token_is_infix(enum bait__token__Token kind);
bool bait__token__Token_is_math(enum bait__token__Token tok);
bool bait__token__Token_is_bitwise(enum bait__token__Token tok);
bool bait__token__Token_is_assign(enum bait__token__Token kind);
bool bait__token__Token_is_math_assign(enum bait__token__Token tok);
enum bait__token__Token bait__token__Token_math_from_assign(enum bait__token__Token tok);
string bait__token__Token_js_repr(enum bait__token__Token kind);
string bait__token__Token_c_repr(enum bait__token__Token kind);
string bait__token__Token_str(enum bait__token__Token kind);
string term__color__esc(i32 code);
string term__color__format(enum term__color__AnsiCode code, string text);
string term__color__bold(string text);
string term__color__dim(string text);
string term__color__italic(string text);
string term__color__underline(string text);
string term__color__blink_slow(string text);
string term__color__blink_rapid(string text);
string term__color__invert(string text);
string term__color__hide(string text);
string term__color__strike(string text);
string term__color__overline(string text);
string term__color__black(string text);
string term__color__red(string text);
string term__color__green(string text);
string term__color__yellow(string text);
string term__color__blue(string text);
string term__color__magenta(string text);
string term__color__cyan(string text);
string term__color__white(string text);
string term__color__bg_black(string text);
string term__color__bg_red(string text);
string term__color__bg_green(string text);
string term__color__bg_yellow(string text);
string term__color__bg_blue(string text);
string term__color__bg_magenta(string text);
string term__color__bg_cyan(string text);
string term__color__bg_white(string text);
string term__color__bright_black(string text);
string term__color__bright_red(string text);
string term__color__bright_green(string text);
string term__color__bright_yellow(string text);
string term__color__bright_blue(string text);
string term__color__bright_magenta(string text);
string term__color__bright_cyan(string text);
string term__color__bright_white(string text);
string term__color__bg_bright_black(string text);
string term__color__bg_bright_red(string text);
string term__color__bg_bright_green(string text);
string term__color__bg_bright_yellow(string text);
string term__color__bg_bright_blue(string text);
string term__color__bg_bright_magenta(string text);
string term__color__bg_bright_cyan(string text);
string term__color__bg_bright_white(string text);
void bait__errors__Message_print(bait__errors__Message msg);
void Array_bait__errors__Message_print(Array_bait__errors__Message msgs);
void Array_bait__errors__Message_print_and_exit(Array_bait__errors__Message msgs);
void bait__errors__info(string title, string path, bait__token__Pos pos, string msg);
void bait__errors__warn(string path, bait__token__Pos pos, string msg);
void bait__errors__err(string path, bait__token__Pos pos, string msg);
void bait__errors__generic_error(string msg);
void bait__errors__message(enum bait__errors__Kind kind, string title, string path, bait__token__Pos pos, string msg);
string bait__errors__bold(string s);
string bait__errors__format_title(enum bait__errors__Kind k, string title);
bait__preference__Prefs bait__preference__parse_args(Array_string args);
enum bait__preference__Backend bait__preference__backend_from_string(string s);
enum bait__preference__OperatingSystem bait__preference__os_from_string(string s);
bool bait__preference__Prefs_should_compile_file(bait__preference__Prefs prefs, string file);
bool bait__preference__Prefs_matches_backend(bait__preference__Prefs prefs, string file);
bool bait__ast__Param_is_ref(bait__ast__Param p);
bool bait__ast__is_lvalue(bait__ast__Pool* p, bait__ast__Expr e);
bool bait__ast__FunDecl_is_main(bait__ast__FunDecl fn);
string bait__ast__inst_key(Array_bait__ast__Type concrete);
void bait__ast__CallExpr_register_inst_types(bait__ast__CallExpr* node, string key, Array_bait__ast__Type conc);
bool bait__ast__CallExpr_is_expr_call(bait__ast__CallExpr node);
string bait__ast__CallExpr_full_name(bait__ast__CallExpr node);
string bait__ast__Ident_full_name(bait__ast__Ident node);
bool Array_bait__ast__Attribute_has(Array_bait__ast__Attribute attrs, string name);
bait__ast__Attribute Array_bait__ast__Attribute_find_attr(Array_bait__ast__Attribute attrs, string name);
string bait__ast__Language_prepend_to(enum bait__ast__Language l, string s);
enum bait__ast__Language bait__ast__prefix_to_lang(string p);
enum bait__ast__Language bait__ast__path_to_lang(string p);
string bait__ast__Language_str(enum bait__ast__Language l);
string bait__ast__Language_ext(enum bait__ast__Language l);
bait__ast__Pool* bait__ast__new_pool();
bait__ast__Expr v_bait__ast__InvalidExpr_to_bait__ast__Expr(bait__ast__InvalidExpr x);
bait__ast__Stmt v_bait__ast__InvalidStmt_to_bait__ast__Stmt(bait__ast__InvalidStmt x);
bait__ast__ExprId bait__ast__Pool_add_expr(bait__ast__Pool* p, bait__ast__Expr e);
bait__ast__StmtId bait__ast__Pool_add_stmt(bait__ast__Pool* p, bait__ast__Stmt s);
bait__ast__Expr bait__ast__Pool_expr(bait__ast__Pool p, bait__ast__ExprId id);
bait__ast__Stmt bait__ast__Pool_stmt(bait__ast__Pool p, bait__ast__StmtId id);
void bait__ast__Pool_set_expr(bait__ast__Pool* p, bait__ast__ExprId id, bait__ast__Expr e);
void bait__ast__Pool_set_stmt(bait__ast__Pool* p, bait__ast__StmtId id, bait__ast__Stmt s);
bait__token__Pos bait__ast__Expr_pos(bait__ast__Expr e);
bait__token__Pos bait__ast__Stmt_pos(bait__ast__Stmt s, bait__ast__Pool* pool);
string bait__ast__Expr_repr(bait__ast__Expr e, bait__ast__Pool* p);
string bait__ast__Table_fun_decl_signature(bait__ast__Table t, bait__ast__FunDecl node);
bait__ast__FunInfo* v_bait__ast__FunInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x);
string bait__ast__Table_fun_signature(bait__ast__Table t, Array_bait__ast__Type params, bait__ast__Type return_type);
string bait__ast__Table_fun_key(bait__ast__Table t, Array_bait__ast__Type params, bait__ast__Type return_type);
string bait__ast__Table_signature_with(bait__ast__Table t, Array_bait__ast__Type params, bait__ast__Type return_type, bool by_key);
string bait__ast__Table_type_decl_signature(bait__ast__Table t, bait__ast__TypeDecl node);
bait__ast__SumTypeInfo* v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x);
bait__ast__Table* bait__ast__new_table();
bait__ast__Type bait__ast__Table_get_idx(bait__ast__Table t, string name);
bait__ast__TypeSymbol* bait__ast__Table_get_sym(bait__ast__Table t, bait__ast__Type typ);
bool bait__ast__Table_type_exists(bait__ast__Table t, string name);
bool bait__ast__Table_type_idx_exists(bait__ast__Table t, string name);
bait__ast__Type bait__ast__Table_unwrap_result(bait__ast__Table t, bait__ast__Type typ);
bait__ast__TypeSymbol* bait__ast__Table_get_final_sym(bait__ast__Table t, bait__ast__TypeSymbol* sym);
bait__ast__TypeSymbol* bait__ast__Table_unwrap_generic(bait__ast__Table t, bait__ast__TypeSymbol* sym);
string bait__ast__Table_generic_inst_name(bait__ast__Table t, bait__ast__Type base, Array_bait__ast__Type concrete);
string bait__ast__Table_generic_inst_key(bait__ast__Table t, bait__ast__Type base, Array_bait__ast__Type concrete);
bait__ast__Type bait__ast__Table_find_or_register_generic_inst(bait__ast__Table* t, bait__ast__Type base, Array_bait__ast__Type concrete);
bait__ast__TypeInfo v_bait__ast__GenericInst_to_bait__ast__TypeInfo(bait__ast__GenericInst x);
Array_bait__ast__StructField bait__ast__Table_generic_inst_fields(bait__ast__Table t, bait__ast__TypeSymbol* sym);
bait__ast__StructInfo* v_bait__ast__StructInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x);
bait__ast__GenericInst* v_bait__ast__GenericInst_from_bait__ast__TypeInfo(bait__ast__TypeInfo x);
bool bait__ast__Table_register_concrete(bait__ast__Table* t, string key, Array_bait__ast__Type concrete);
void _map_init_Array_Array_bait__ast__Type(void* p);
string bait__ast__Table_type_name(bait__ast__Table t, bait__ast__Type typ);
string bait__ast__Table_type_key(bait__ast__Table t, bait__ast__Type typ);
bait__ast__Type bait__ast__Table_register_sym(bait__ast__Table* t, bait__ast__TypeSymbol* sym);
bait__ast__Type bait__ast__Table_find_or_register_array(bait__ast__Table* t, bait__ast__Type elem_type);
bait__ast__TypeInfo v_bait__ast__ArrayInfo_to_bait__ast__TypeInfo(bait__ast__ArrayInfo x);
bait__ast__Type bait__ast__Table_find_or_register_map(bait__ast__Table* t, bait__ast__Type key_type, bait__ast__Type val_type);
bait__ast__TypeInfo v_bait__ast__MapInfo_to_bait__ast__TypeInfo(bait__ast__MapInfo x);
bait__ast__Type bait__ast__Table_find_or_register_fun(bait__ast__Table* t, Array_bait__ast__Type param_types, bait__ast__Type return_type, bool alias);
bait__ast__TypeInfo v_bait__ast__FunInfo_to_bait__ast__TypeInfo(bait__ast__FunInfo x);
bait__ast__Type bait__ast__Table_register_generic(bait__ast__Table* t, string name);
bait__ast__TypeInfo v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo(bait__ast__EmptyInfo x);
bait__ast__Type bait__ast__Table_find_type_or_add_placeholder(bait__ast__Table* t, string name, string pkg);
bait__ast__FunDecl bait__ast__Table_get_method(bait__ast__Table t, bait__ast__TypeSymbol* sym, string name);
bait__ast__FunDecl bait__ast__Table_get_overload(bait__ast__Table t, bait__ast__TypeSymbol* sym, string op);
void _map_init_bait__ast__FunDecl(void* p);
Array_bait__ast__Param bait__ast__FunInfo_to_params(bait__ast__FunInfo info);
bait__ast__Type bait__ast__new_type(i32 t);
i32 bait__ast__Type_idx(bait__ast__Type t);
bait__ast__Type bait__ast__Type_set_nr_amp(bait__ast__Type t, i32 n);
i32 bait__ast__Type_get_nr_amp(bait__ast__Type t);
bool bait__ast__Type_is_int(bait__ast__Type t);
bool bait__ast__Type_is_signed_int(bait__ast__Type t);
bool bait__ast__Type_is_unsigned_int(bait__ast__Type t);
string bait__ast__TypeSymbol_lookup_key(bait__ast__TypeSymbol sym);
string bait__ast__TypeSymbol_full_name(bait__ast__TypeSymbol sym);
bait__ast__StructField bait__ast__TypeSymbol_find_field(bait__ast__TypeSymbol sym, string name, bait__ast__Table t);
bool bait__ast__TypeSymbol_has_method(bait__ast__TypeSymbol sym, string name);
void bait__ast__Table_register_builtins(bait__ast__Table* t);
void bait__ast__Table_register_num(bait__ast__Table* t, string name);
bait__ast__Expr v_bait__ast__Void_to_bait__ast__Expr(bait__ast__Void x);
void bait__context__Scope_register(bait__context__Scope* s, string name, bait__context__ScopeObject obj);
void bait__context__Scope_register_unique(bait__context__Scope* s, string name, bait__context__ScopeObject obj);
bait__context__ScopeObject bait__context__Scope_get(bait__context__Scope s, string name);
void _map_init_bait__context__ScopeObject(void* p);
bait__context__ScopeObject bait__context__Scope_get_parent(bait__context__Scope s, string name);
void bait__context__Scope_update_parent(bait__context__Scope* s, string name, bait__context__ScopeObject obj);
bool bait__context__Scope_is_captured(bait__context__Scope s, string name);
void bait__context__Scope_update_type(bait__context__Scope* s, string name, bait__ast__Type typ);
void bait__context__Scope_smartcast(bait__context__Scope* s, string name, bait__ast__Type typ, bait__ast__Type from);
bool bait__context__Scope_is_known(bait__context__Scope s, string name);
Result_void_ bait__context__Scope_expect_unknown(bait__context__Scope s, string name);
Array_string bait__context__Scope_get_unique_redefinitions(bait__context__Scope s);
bait__context__Scope* bait__context__SemanticContext_obtain_root_scope(bait__context__SemanticContext* ctx, string pkg);
bait__context__Scope* bait__context__SemanticContext_obtain_pkg_scope(bait__context__SemanticContext* ctx, string pkg_name);
bait__context__Scope* bait__context__SemanticContext_obtain_scope(bait__context__SemanticContext* ctx, string pkg, bait__context__Scope* parent);
i32 bait__lexer__char_len(string text, i32 pos);
enum bait__token__Token bait__lexer__Lexer_comment_or_next(bait__lexer__Lexer* l);
void bait__lexer__Lexer_skip_comments(bait__lexer__Lexer* l);
void bait__lexer__Lexer_skip_line(bait__lexer__Lexer* l);
void bait__lexer__Lexer_init(bait__lexer__Lexer* l, string text, enum bait__lexer__CommentMode comment_mode);
i32 bait__lexer__Lexer_offset(bait__lexer__Lexer l);
string bait__lexer__Lexer_val(bait__lexer__Lexer l);
i32 bait__lexer__Lexer_line(bait__lexer__Lexer l);
i32 bait__lexer__Lexer_col(bait__lexer__Lexer l);
bait__token__Pos bait__lexer__Lexer_pos(bait__lexer__Lexer l);
enum bait__token__Token bait__lexer__Lexer_next(bait__lexer__Lexer* l);
enum bait__token__Token bait__lexer__Lexer_simple_token(bait__lexer__Lexer* l, u8 c);
void bait__lexer__Lexer_name_val(bait__lexer__Lexer* l);
enum bait__token__Token bait__lexer__Lexer_name_or_key(bait__lexer__Lexer* l);
enum bait__token__Token bait__lexer__Lexer_string_val(bait__lexer__Lexer* l, u8 quote);
enum bait__token__Token bait__lexer__Lexer_char_val(bait__lexer__Lexer* l);
enum bait__token__Token bait__lexer__Lexer_unexpected_char(bait__lexer__Lexer* l);
void bait__lexer__Lexer_inc_line(bait__lexer__Lexer* l);
void bait__lexer__Lexer_save_line(bait__lexer__Lexer* l);
void bait__lexer__Lexer_skip_whitespace(bait__lexer__Lexer* l);
bool bait__lexer__is_name_start_char(u8 c);
bool bait__lexer__is_name_char(u8 c);
enum bait__token__Token bait__lexer__Lexer_number(bait__lexer__Lexer* l);
void bait__lexer__Lexer_advance_dec_number(bait__lexer__Lexer* l);
void bait__lexer__Lexer_advance_bin_number(bait__lexer__Lexer* l);
void bait__lexer__Lexer_advance_oct_number(bait__lexer__Lexer* l);
void bait__lexer__Lexer_advance_hex_number(bait__lexer__Lexer* l);
Result_bait__ast__Expr_ bait__parser__Parser_expr(bait__parser__Parser* p, enum bait__token__Precedence precedence);
bait__ast__Expr v_bait__ast__CallExpr_to_bait__ast__Expr(bait__ast__CallExpr x);
bait__ast__Expr v_bait__ast__RangeExpr_to_bait__ast__Expr(bait__ast__RangeExpr x);
bait__ast__Expr v_bait__ast__IndexExpr_to_bait__ast__Expr(bait__ast__IndexExpr x);
bait__ast__Expr v_bait__ast__AsCast_to_bait__ast__Expr(bait__ast__AsCast x);
bait__ast__Expr v_bait__ast__InfixExpr_to_bait__ast__Expr(bait__ast__InfixExpr x);
Result_bait__ast__Expr_ bait__parser__Parser_single_expr(bait__parser__Parser* p);
bait__ast__Expr v_bait__ast__CharLiteral_to_bait__ast__Expr(bait__ast__CharLiteral x);
bait__ast__Expr v_bait__ast__EnumVal_to_bait__ast__Expr(bait__ast__EnumVal x);
bait__ast__Expr v_bait__ast__FloatLiteral_to_bait__ast__Expr(bait__ast__FloatLiteral x);
bait__ast__Expr v_bait__ast__IntegerLiteral_to_bait__ast__Expr(bait__ast__IntegerLiteral x);
bait__ast__Expr v_bait__ast__ArrayInit_to_bait__ast__Expr(bait__ast__ArrayInit x);
bait__ast__Expr v_bait__ast__ParExpr_to_bait__ast__Expr(bait__ast__ParExpr x);
bait__ast__Expr v_bait__ast__AnonFun_to_bait__ast__Expr(bait__ast__AnonFun x);
bait__ast__Expr v_bait__ast__BoolLiteral_to_bait__ast__Expr(bait__ast__BoolLiteral x);
bait__ast__Expr v_bait__ast__IfMatch_to_bait__ast__Expr(bait__ast__IfMatch x);
bait__ast__Expr v_bait__ast__Ident_to_bait__ast__Expr(bait__ast__Ident x);
bait__ast__Expr v_bait__ast__PrefixExpr_to_bait__ast__Expr(bait__ast__PrefixExpr x);
bait__ast__Expr v_bait__ast__TypeOf_to_bait__ast__Expr(bait__ast__TypeOf x);
Result_Array_bait__ast__Expr_ bait__parser__Parser_expr_list(bait__parser__Parser* p);
Result_bait__ast__ArrayInit_ bait__parser__Parser_array_init(bait__parser__Parser* p);
Result_bait__ast__AsCast_ bait__parser__Parser_as_cast(bait__parser__Parser* p, bait__ast__Expr left);
bait__ast__BoolLiteral bait__parser__Parser_bool_literal(bait__parser__Parser* p);
bait__ast__CharLiteral bait__parser__Parser_char_literal(bait__parser__Parser* p);
Result_bait__ast__Expr_ bait__parser__Parser_comptime_expr(bait__parser__Parser* p);
bait__ast__Expr v_bait__ast__ComptimeVar_to_bait__ast__Expr(bait__ast__ComptimeVar x);
Result_bait__ast__ComptimeVar_ bait__parser__Parser_comptime_var(bait__parser__Parser* p);
Result_bait__ast__Expr_ bait__parser__Parser_dot_expr(bait__parser__Parser* p, bait__ast__Expr left);
bait__ast__Expr v_bait__ast__SelectorExpr_to_bait__ast__Expr(bait__ast__SelectorExpr x);
Result_bait__ast__EnumVal_ bait__parser__Parser_enum_val(bait__parser__Parser* p, bool has_name);
Result_bait__ast__Expr_ bait__parser__Parser_hash_expr(bait__parser__Parser* p);
bait__ast__StringLiteral* v_bait__ast__StringLiteral_from_bait__ast__Expr(bait__ast__Expr x);
bait__ast__Expr v_bait__ast__HashExpr_to_bait__ast__Expr(bait__ast__HashExpr x);
Result_bait__ast__Ident_ bait__parser__Parser_ident(bait__parser__Parser* p, enum bait__ast__Language lang);
Result_bait__ast__IndexExpr_ bait__parser__Parser_index_expr(bait__parser__Parser* p, bait__ast__Expr left);
Result_bait__ast__InfixExpr_ bait__parser__Parser_infix_expr(bait__parser__Parser* p, bait__ast__Expr left);
Result_bait__ast__MapInit_ bait__parser__Parser_map_init(bait__parser__Parser* p);
Result_bait__ast__Expr_ bait__parser__Parser_name_expr(bait__parser__Parser* p, enum bait__ast__Language lang);
bait__ast__Expr v_bait__ast__BlankIdent_to_bait__ast__Expr(bait__ast__BlankIdent x);
bait__ast__Expr v_bait__ast__MapInit_to_bait__ast__Expr(bait__ast__MapInit x);
bait__ast__Expr v_bait__ast__StructInit_to_bait__ast__Expr(bait__ast__StructInit x);
bait__ast__FloatLiteral bait__parser__Parser_float_literal(bait__parser__Parser* p);
bait__ast__IntegerLiteral bait__parser__Parser_integer_literal(bait__parser__Parser* p);
Result_bait__ast__ParExpr_ bait__parser__Parser_par_expr(bait__parser__Parser* p);
Result_bait__ast__PrefixExpr_ bait__parser__Parser_prefix_expr(bait__parser__Parser* p);
Result_bait__ast__RangeExpr_ bait__parser__Parser_range_expr(bait__parser__Parser* p, bait__ast__Expr low);
Result_bait__ast__Expr_ bait__parser__Parser_string_literal(bait__parser__Parser* p, enum bait__ast__Language lang);
bait__ast__Expr v_bait__ast__StringLiteral_to_bait__ast__Expr(bait__ast__StringLiteral x);
bait__ast__Expr v_bait__ast__StringInterLiteral_to_bait__ast__Expr(bait__ast__StringInterLiteral x);
Result_bait__ast__TypeOf_ bait__parser__Parser_typeof_expr(bait__parser__Parser* p);
Result_bait__ast__Stmt_ bait__parser__Parser_for_loop(bait__parser__Parser* p, string label);
bait__ast__Stmt v_bait__ast__ForClassicLoop_to_bait__ast__Stmt(bait__ast__ForClassicLoop x);
bait__ast__Stmt v_bait__ast__ForInLoop_to_bait__ast__Stmt(bait__ast__ForInLoop x);
bait__ast__Stmt v_bait__ast__ForLoop_to_bait__ast__Stmt(bait__ast__ForLoop x);
Result_bait__ast__ForClassicLoop_ bait__parser__Parser_for_classic_loop(bait__parser__Parser* p, string label, bait__token__Pos pos);
bait__ast__Stmt v_bait__ast__AssignStmt_to_bait__ast__Stmt(bait__ast__AssignStmt x);
Result_bait__ast__ForInLoop_ bait__parser__Parser_for_in_loop(bait__parser__Parser* p, string label, bait__token__Pos pos);
bait__ast__Expr v_bait__ast__TmpVar_to_bait__ast__Expr(bait__ast__TmpVar x);
Result_bait__ast__FunDecl_ bait__parser__Parser_fun_decl(bait__parser__Parser* p);
Result_bait__ast__AnonFun_ bait__parser__Parser_anon_fun(bait__parser__Parser* p);
bait__ast__Stmt v_bait__ast__FunDecl_to_bait__ast__Stmt(bait__ast__FunDecl x);
Result_Array_bait__ast__Param_ bait__parser__Parser_fun_params(bait__parser__Parser* p);
Result_bait__ast__CallExpr_ bait__parser__Parser_fun_call(bait__parser__Parser* p, enum bait__ast__Language lang);
Result_bait__ast__CallExpr_ bait__parser__Parser_method_call(bait__parser__Parser* p, bait__ast__Expr left);
Result_bait__ast__CallExpr_ bait__parser__Parser_expr_call(bait__parser__Parser* p, bait__ast__Expr callee);
Result_Array_bait__ast__CallArg_ bait__parser__Parser_call_args(bait__parser__Parser* p);
Result_bait__ast__OrBlock_ bait__parser__Parser_or_block(bait__parser__Parser* p);
Result_bait__ast__IfMatch_ bait__parser__Parser_if_match(bait__parser__Parser* p, bool is_expr);
Result_bait__ast__IfMatch_ bait__parser__Parser_match_as_if_expr(bait__parser__Parser* p, bool is_expr);
bait__ast__InfixExpr bait__parser__Parser_cond_list_to_infix(bait__parser__Parser* p, bait__ast__Expr left, Array_bait__ast__Expr right_conds, bait__token__Pos pos);
Array_bait__ast__Import bait__parser__Parser_add_builtin_imports(bait__parser__Parser p);
Result_bait__ast__Import_ bait__parser__Parser_foreign_import(bait__parser__Parser* p, bait__token__Pos pos);
Result_bait__ast__Import_ bait__parser__Parser_bait_import(bait__parser__Parser* p, bait__token__Pos pos);
Result_Array_bait__ast__Import_ bait__parser__Parser_import_stmts(bait__parser__Parser* p);
bait__parser__Parser bait__parser__new(bait__ast__Table* table, bait__ast__Pool* pool, bait__context__SemanticContext* sema_ctx, bait__preference__Prefs pref);
bait__parser__Parser bait__parser__new_default();
void bait__parser__Parser_init(bait__parser__Parser* p, string text, string path, string expected_pkg);
bait__ast__File bait__parser__Parser_parse(bait__parser__Parser* p);
Result_bait__ast__File_ bait__parser__Parser_parse_result(bait__parser__Parser* p);
Result_string_ bait__parser__Parser_package_decl(bait__parser__Parser* p);
Result_void_ bait__parser__Parser_parse_attributes(bait__parser__Parser* p);
Result_Array_bait__ast__StmtId_ bait__parser__Parser_parse_block(bait__parser__Parser* p);
void bait__parser__Parser_skip(bait__parser__Parser* p, enum bait__token__Token tok);
Result_void_ bait__parser__Parser_check(bait__parser__Parser* p, enum bait__token__Token expected);
Result_string_ bait__parser__Parser_check_name(bait__parser__Parser* p);
bool bait__parser__Parser_check_pub(bait__parser__Parser* p);
Result_bait__ast__Language_ bait__parser__Parser_parse_lang(bait__parser__Parser* p);
Result_bait__parser__FFIRes_ bait__parser__Parser_parse_ffi_pkg(bait__parser__Parser* p);
string bait__parser__Parser_prepend_pkg(bait__parser__Parser p, string val);
string bait__parser__Parser_get_expr_pkg(bait__parser__Parser* p);
string bait__parser__Parser_prepend_expr_pkg(bait__parser__Parser* p, string val);
void bait__parser__Parser_next(bait__parser__Parser* p);
bait__token__Pos bait__parser__Parser_pos(bait__parser__Parser p);
enum bait__token__Token bait__parser__Parser_peek(bait__parser__Parser* p);
bait__ast__File bait__parser__Parser_file_error(bait__parser__Parser p, string msg);
void bait__parser__Parser_info(bait__parser__Parser* p, string msg);
void bait__parser__Parser_warn(bait__parser__Parser* p, string msg);
bait__errors__Message bait__parser__Parser_to_error(bait__parser__Parser p, string msg);
Result_bait__ast__Stmt_ bait__parser__Parser_toplevel_stmt(bait__parser__Parser* p);
bait__ast__Stmt v_bait__ast__ExprStmt_to_bait__ast__Stmt(bait__ast__ExprStmt x);
bait__ast__Stmt v_bait__ast__ConstDecl_to_bait__ast__Stmt(bait__ast__ConstDecl x);
bait__ast__Stmt v_bait__ast__EnumDecl_to_bait__ast__Stmt(bait__ast__EnumDecl x);
bait__ast__Stmt v_bait__ast__InterfaceDecl_to_bait__ast__Stmt(bait__ast__InterfaceDecl x);
bait__ast__Stmt v_bait__ast__StaticDecl_to_bait__ast__Stmt(bait__ast__StaticDecl x);
bait__ast__Stmt v_bait__ast__StructDecl_to_bait__ast__Stmt(bait__ast__StructDecl x);
bait__ast__Stmt v_bait__ast__TypeDecl_to_bait__ast__Stmt(bait__ast__TypeDecl x);
Result_bait__ast__Stmt_ bait__parser__Parser_pub_stmt(bait__parser__Parser* p);
Result_bait__ast__Stmt_ bait__parser__Parser_invalid_pub(bait__parser__Parser* p);
Result_bait__ast__Stmt_ bait__parser__Parser_script_mode_or_error(bait__parser__Parser* p);
Result_bait__ast__FunDecl_ bait__parser__Parser_script_mode_main(bait__parser__Parser* p);
Result_bait__ast__Stmt_ bait__parser__Parser_stmt(bait__parser__Parser* p);
bait__ast__Stmt v_bait__ast__Block_to_bait__ast__Stmt(bait__ast__Block x);
bait__ast__Stmt v_bait__ast__AssertStmt_to_bait__ast__Stmt(bait__ast__AssertStmt x);
bait__ast__Stmt v_bait__ast__LoopControlStmt_to_bait__ast__Stmt(bait__ast__LoopControlStmt x);
bait__ast__Stmt v_bait__ast__IfMatch_to_bait__ast__Stmt(bait__ast__IfMatch x);
bait__ast__Stmt v_bait__ast__ReturnStmt_to_bait__ast__Stmt(bait__ast__ReturnStmt x);
Result_bait__ast__Stmt_ bait__parser__Parser_stmt_with_name(bait__parser__Parser* p);
Result_bait__ast__AssertStmt_ bait__parser__Parser_assert_stmt(bait__parser__Parser* p);
Result_bait__ast__AssignStmt_ bait__parser__Parser_assign_stmt(bait__parser__Parser* p);
Result_bait__ast__AssignStmt_ bait__parser__Parser_partial_assign_stmt(bait__parser__Parser* p, bait__ast__Expr left);
Result_bait__ast__Block_ bait__parser__Parser_block_stmt(bait__parser__Parser* p);
Result_bait__ast__ConstDecl_ bait__parser__Parser_const_decl(bait__parser__Parser* p);
Result_bait__ast__LoopControlStmt_ bait__parser__Parser_loop_control_stmt(bait__parser__Parser* p);
Result_bait__ast__ExprStmt_ bait__parser__Parser_expr_stmt(bait__parser__Parser* p);
Result_bait__ast__EnumDecl_ bait__parser__Parser_enum_decl(bait__parser__Parser* p);
bait__ast__TypeInfo v_bait__ast__EnumInfo_to_bait__ast__TypeInfo(bait__ast__EnumInfo x);
Result_bait__ast__StaticDecl_ bait__parser__Parser_static_decl(bait__parser__Parser* p);
Result_bait__ast__InterfaceDecl_ bait__parser__Parser_interface_decl(bait__parser__Parser* p);
bait__ast__TypeInfo v_bait__ast__StructInfo_to_bait__ast__TypeInfo(bait__ast__StructInfo x);
Result_bait__ast__FunDecl_ bait__parser__Parser_interface_method(bait__parser__Parser* p, string name, bait__ast__Type rec_type);
Result_bait__ast__ReturnStmt_ bait__parser__Parser_return_stmt(bait__parser__Parser* p);
Result_bait__ast__TypeDecl_ bait__parser__Parser_type_decl(bait__parser__Parser* p);
bait__ast__TypeInfo v_bait__ast__SumTypeInfo_to_bait__ast__TypeInfo(bait__ast__SumTypeInfo x);
Result_bait__ast__StructDecl_ bait__parser__Parser_struct_decl(bait__parser__Parser* p);
Result_bait__ast__StructField_ bait__parser__Parser_struct_decl_field(bait__parser__Parser* p, bool is_mut, bool is_pub, bool is_global);
Result_bait__ast__StructInit_ bait__parser__Parser_struct_init(bait__parser__Parser* p);
Result_bait__ast__StructInitField_ bait__parser__Parser_struct_init_field(bait__parser__Parser* p);
Result_bait__ast__Type_ bait__parser__Parser_parse_type(bait__parser__Parser* p);
Result_bait__ast__Type_ bait__parser__Parser_parse_name_type(bait__parser__Parser* p, enum bait__ast__Language lang);
Result_bait__ast__Type_ bait__parser__Parser_parse_fun_type(bait__parser__Parser* p);
Result_bait__ast__Type_ bait__parser__Parser_parse_map_type(bait__parser__Parser* p);
Result_Array_string_ bait__parser__Parser_generic_type_names(bait__parser__Parser* p);
Result_Array_bait__ast__Type_ bait__parser__Parser_concrete_types(bait__parser__Parser* p);
void bait__checker__Checker_decl_assign(bait__checker__Checker* c, bait__ast__AssignStmt* node);
bait__ast__Ident* v_bait__ast__Ident_from_bait__ast__Expr(bait__ast__Expr x);
bait__ast__Type bait__checker__Checker_decl_right_side(bait__checker__Checker* c, bait__ast__AssignStmt* node);
void bait__checker__Checker_assign_stmt(bait__checker__Checker* c, bait__ast__AssignStmt* node);
bait__ast__SelectorExpr* v_bait__ast__SelectorExpr_from_bait__ast__Expr(bait__ast__Expr x);
bool bait__checker__Checker_check_attribute(bait__checker__Checker* c, bait__ast__Attribute attr, map_string_bait__checker__AttrValue known_list);
void bait__checker__Checker_check_fun_attrs(bait__checker__Checker* c, bait__ast__FunDecl* node);
void bait__checker__Checker_attr_overload(bait__checker__Checker* c, bait__ast__FunDecl node, bait__ast__Attribute attr);
void bait__checker__Checker_attr_export(bait__checker__Checker* c, bait__ast__Attribute attr);
void bait__checker__Checker_check_fun_attrs_on_call(bait__checker__Checker* c, bait__ast__CallExpr call, Array_bait__ast__Attribute attrs);
void bait__checker__Checker_check_struct_field_attrs(bait__checker__Checker* c, bait__ast__StructDecl node);
void bait__checker__Checker_check_files(bait__checker__Checker* c, Array_bait__ast__File* files);
void bait__checker__Checker_change_file(bait__checker__Checker* c, bait__ast__File file);
void bait__checker__Checker_check(bait__checker__Checker* c, bait__ast__File* file);
void bait__checker__Checker_check_imports(bait__checker__Checker* c, Array_bait__ast__Import imports);
void bait__checker__Checker_open_scope(bait__checker__Checker* c);
void bait__checker__Checker_close_scope(bait__checker__Checker* c);
bait__context__ScopeObject bait__checker__Checker_find_in_scope(bait__checker__Checker c, string name, string pkg);
void bait__checker__Checker_update_in_scope(bait__checker__Checker* c, string name, string pkg, bait__context__ScopeObject obj);
void bait__checker__Checker_info(bait__checker__Checker* c, string msg, bait__token__Pos pos);
void bait__checker__Checker_warn(bait__checker__Checker* c, string msg, bait__token__Pos pos);
void bait__checker__Checker_error(bait__checker__Checker* c, string msg, bait__token__Pos pos);
void bait__checker__Checker_generic_error(bait__checker__Checker* c, string msg);
bait__ast__Type bait__checker__Checker_comptime_var(bait__checker__Checker* c, bait__ast__ComptimeVar node);
bool bait__checker__Checker_comptime_if_condition(bait__checker__Checker* c, bait__ast__Expr node);
bait__ast__Type bait__checker__Checker_expr(bait__checker__Checker* c, bait__ast__Expr* expr);
bait__ast__Type bait__checker__Checker_expr_id(bait__checker__Checker* c, bait__ast__ExprId id);
Result_bait__ast__Type_ bait__checker__Checker_non_void_expr(bait__checker__Checker* c, bait__ast__Expr* expr);
bait__ast__Type bait__checker__Checker_array_init(bait__checker__Checker* c, bait__ast__ArrayInit* node);
bait__ast__ArrayInfo* v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x);
bait__ast__Type bait__checker__Checker_as_cast(bait__checker__Checker* c, bait__ast__AsCast* node);
bait__ast__Type bait__checker__Checker_blank_ident(bait__checker__Checker* c, bait__ast__BlankIdent node);
bait__ast__Type bait__checker__Checker_enum_val(bait__checker__Checker* c, bait__ast__EnumVal* node);
bait__ast__EnumInfo* v_bait__ast__EnumInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x);
bait__ast__Type bait__checker__Checker_hash_expr(bait__checker__Checker* c, bait__ast__HashExpr node);
bait__ast__Type bait__checker__Checker_ident(bait__checker__Checker* c, bait__ast__Ident* node);
bait__ast__Type bait__checker__Checker_integer_literal(bait__checker__Checker* c, bait__ast__IntegerLiteral* node);
bait__ast__Type bait__checker__Checker_map_init(bait__checker__Checker* c, bait__ast__MapInit* node);
bait__ast__MapInfo* v_bait__ast__MapInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x);
bait__ast__Type bait__checker__Checker_par_expr(bait__checker__Checker* c, bait__ast__ParExpr* node);
bait__ast__Type bait__checker__Checker_prefix_expr(bait__checker__Checker* c, bait__ast__PrefixExpr* node);
bait__ast__Type bait__checker__Checker_selector_expr(bait__checker__Checker* c, bait__ast__SelectorExpr* node);
bait__ast__Type bait__checker__Checker_string_literal(bait__checker__Checker c, bait__ast__StringLiteral node);
bait__ast__Type bait__checker__Checker_string_inter_literal(bait__checker__Checker* c, bait__ast__StringInterLiteral* node);
bait__ast__Type bait__checker__Checker_type_of(bait__checker__Checker* c, bait__ast__TypeOf* node);
bait__ast__Type bait__checker__Checker_anon_fun(bait__checker__Checker* c, bait__ast__AnonFun* node);
bait__ast__FunDecl* v_bait__ast__FunDecl_from_bait__ast__Stmt(bait__ast__Stmt x);
void bait__checker__Checker_check_fun_value(bait__checker__Checker* c, string name, bait__context__ScopeObject obj, bait__token__Pos pos);
void bait__checker__Checker_check_capture(bait__checker__Checker* c, string name, string pkg, bait__token__Pos pos);
void bait__checker__Checker_fun_decl(bait__checker__Checker* c, bait__ast__FunDecl* node);
void bait__checker__Checker_fun_instance(bait__checker__Checker* c, bait__ast__FunDecl* node);
void bait__checker__Checker_add_default_return(bait__checker__Checker* c, bait__ast__FunDecl* node);
void bait__checker__Checker_fun_params(bait__checker__Checker* c, Array_bait__ast__Param params);
void bait__checker__Checker_testing_fun_checks(bait__checker__Checker* c, bait__ast__FunDecl node);
void bait__checker__Checker_check_main_fun(bait__checker__Checker* c, Array_bait__ast__StmtId stmts);
bait__ast__Type bait__checker__Checker_call_expr(bait__checker__Checker* c, bait__ast__CallExpr* node);
bait__context__ScopeObject bait__checker__Checker_callable_object(bait__checker__Checker c, bait__context__ScopeObject obj);
bait__ast__Type bait__checker__Checker_fun_call(bait__checker__Checker* c, bait__ast__CallExpr* node);
bait__ast__Type bait__checker__Checker_expr_call(bait__checker__Checker* c, bait__ast__CallExpr* node);
bait__ast__Type bait__checker__Checker_method_call(bait__checker__Checker* c, bait__ast__CallExpr* node);
void bait__checker__Checker_set_conc_types(bait__checker__Checker* c, bait__ast__CallExpr* node, Array_string generic_names, string key);
void bait__checker__Checker_call_args(bait__checker__Checker* c, bait__ast__CallExpr* node, i32 poffset, Array_string generic_names, Array_bait__ast__Param params);
void bait__checker__Checker_or_block(bait__checker__Checker* c, bait__ast__CallExpr* node);
void bait__checker__Checker_resolve_generics_funs(bait__checker__Checker* c);
bait__ast__Type bait__checker__Checker_if_match(bait__checker__Checker* c, bait__ast__IfMatch* node);
bait__ast__InfixExpr* v_bait__ast__InfixExpr_from_bait__ast__Expr(bait__ast__Expr x);
void bait__checker__Checker_check_exhaustive_match(bait__checker__Checker* c, bait__ast__TypeInfo info, Array_string branch_exprs, bait__ast__IfMatch node);
bait__ast__Type bait__checker__Checker_index_expr(bait__checker__Checker* c, bait__ast__IndexExpr* node);
bait__ast__Type bait__checker__Checker_range_expr(bait__checker__Checker* c, bait__ast__RangeExpr* node);
void bait__checker__Checker_check_int_index(bait__checker__Checker* c, bait__ast__Type typ, bait__token__Pos pos);
bait__ast__Type bait__checker__Checker_infix_expr(bait__checker__Checker* c, bait__ast__InfixExpr* node);
bait__ast__Type bait__checker__Checker_is_sumtype_variant_infix(bait__checker__Checker* c, bait__ast__InfixExpr* node);
void bait__checker__Checker_expect_mutable(bait__checker__Checker* c, bait__ast__Expr e);
bool bait__checker__Checker_expect_field_mutable(bait__checker__Checker* c, bait__ast__SelectorExpr left);
bool bait__checker__Checker_is_field_writable(bait__checker__Checker c, bait__ast__TypeSymbol* sym, bait__ast__StructField field);
void bait__checker__Checker_warn_immutable_root(bait__checker__Checker* c, bait__ast__Expr e, string what);
void bait__checker__Checker_toplevel_redefinitions(bait__checker__Checker* c);
void bait__checker__Checker_check_scope_redefs(bait__checker__Checker* c, bait__context__Scope* scope);
void bait__checker__Checker_add_conflicts(bait__checker__Checker* c, string name);
void bait__checker__Checker_conflict_err(bait__checker__Checker* c, string path, bait__token__Pos pos, string signature);
string bait__checker__Checker_get_signature(bait__checker__Checker* c, bait__ast__Stmt s);
bool bait__checker__is_redef(string name, bait__ast__Stmt stmt);
void bait__checker__Checker_return_stmt(bait__checker__Checker* c, bait__ast__ReturnStmt* node);
bait__ast__Type bait__checker__Checker_stmts_with_return(bait__checker__Checker* c, Array_bait__ast__StmtId stmts, bait__ast__Type expected);
bool bait__checker__Checker_stmt_returns(bait__checker__Checker c, bait__ast__Stmt stmt);
bool bait__checker__Checker_has_toplevel_return(bait__checker__Checker c, Array_bait__ast__StmtId stmts);
bool bait__checker__Checker_is_noreturn(bait__checker__Checker c, bait__ast__Stmt stmt);
void bait__checker__Checker_stmts(bait__checker__Checker* c, Array_bait__ast__StmtId stmts);
void bait__checker__Checker_stmt_id(bait__checker__Checker* c, bait__ast__StmtId id);
void bait__checker__Checker_stmt(bait__checker__Checker* c, bait__ast__Stmt* stmt);
void bait__checker__Checker_assert_stmt(bait__checker__Checker* c, bait__ast__AssertStmt* node);
void bait__checker__Checker_block(bait__checker__Checker* c, bait__ast__Block* node);
void bait__checker__Checker_const_decl(bait__checker__Checker* c, bait__ast__ConstDecl* node);
void bait__checker__Checker_expr_stmt(bait__checker__Checker* c, bait__ast__ExprStmt* node);
void bait__checker__Checker_enum_decl(bait__checker__Checker* c, bait__ast__EnumDecl* node);
bait__ast__IntegerLiteral* v_bait__ast__IntegerLiteral_from_bait__ast__Expr(bait__ast__Expr x);
void bait__checker__Checker_register_label(bait__checker__Checker* c, string label, bait__token__Pos pos);
void bait__checker__Checker_for_loop(bait__checker__Checker* c, bait__ast__ForLoop* node);
void bait__checker__Checker_for_classic_loop(bait__checker__Checker* c, bait__ast__ForClassicLoop* node);
void bait__checker__Checker_for_in_loop(bait__checker__Checker* c, bait__ast__ForInLoop* node);
void bait__checker__Checker_static_decl(bait__checker__Checker* c, bait__ast__StaticDecl* node);
void bait__checker__Checker_interface_decl(bait__checker__Checker c, bait__ast__InterfaceDecl node);
void bait__checker__Checker_loop_control_stmt(bait__checker__Checker* c, bait__ast__LoopControlStmt node);
void bait__checker__Checker_type_decl(bait__checker__Checker* c, bait__ast__TypeDecl node);
void bait__checker__Checker_struct_decl(bait__checker__Checker* c, bait__ast__StructDecl node);
bait__ast__Type bait__checker__Checker_concrete_type(bait__checker__Checker* c, bait__ast__Type typ);
bait__ast__Type bait__checker__Checker_struct_init(bait__checker__Checker* c, bait__ast__StructInit* node);
void bait__checker__Checker_check_init_field_values(bait__checker__Checker* c, bait__ast__StructInit init, bait__ast__StructInfo info);
bool bait__checker__Checker_check_types(bait__checker__Checker c, bait__ast__Type got, bait__ast__Type expected);
bool bait__checker__Checker_can_promote(bait__checker__Checker c, bait__ast__Type got, bait__ast__Type expected);
bool bait__checker__Checker_does_type_exist(bait__checker__Checker* c, bait__ast__TypeSymbol* sym, bait__token__Pos pos);
string bait__util__escape__char(string s, u8 esc_char);
string bait__util__escape__linebreak(string s);
string bait__util__escape__shell(string s);
void bait__gen__js__Gen_assert_stmt(bait__gen__js__Gen* g, bait__ast__AssertStmt node);
void bait__gen__js__Gen_assert_infix(bait__gen__js__Gen* g, bait__ast__AssertStmt node);
void bait__gen__js__Gen_assert_side_src(bait__gen__js__Gen* g, bait__ast__Expr node);
string bait__gen__js__Gen_get_str_fun(bait__gen__js__Gen* g, bait__ast__Type typ);
void bait__gen__js__Gen_generate_str_fun(bait__gen__js__Gen* g, bait__ast__Type typ);
void bait__gen__js__Gen_comptime_var(bait__gen__js__Gen* g, bait__ast__ComptimeVar node);
string bait__gen__js__Gen_get_comptime_val(bait__gen__js__Gen* g, enum bait__token__ComptimeVar kind, bait__token__Pos pos);
string bait__gen__js__Gen_comptime_baitexe(bait__gen__js__Gen* g);
string bait__gen__js__Gen_comptime_baitdir(bait__gen__js__Gen* g);
string bait__gen__js__Gen_comptime_baithash(bait__gen__js__Gen* g);
void bait__gen__js__Gen_expr(bait__gen__js__Gen* g, bait__ast__Expr expr);
string bait__gen__js__Gen_expr_string(bait__gen__js__Gen* g, bait__ast__Expr expr);
void bait__gen__js__Gen_anon_fun(bait__gen__js__Gen* g, bait__ast__AnonFun node);
void bait__gen__js__Gen_array_init(bait__gen__js__Gen* g, bait__ast__ArrayInit node);
void bait__gen__js__Gen_as_cast(bait__gen__js__Gen* g, bait__ast__AsCast node);
void bait__gen__js__Gen_bool_literal(bait__gen__js__Gen* g, bait__ast__BoolLiteral node);
void bait__gen__js__Gen_char_literal(bait__gen__js__Gen* g, bait__ast__CharLiteral node);
void bait__gen__js__Gen_enum_val(bait__gen__js__Gen* g, bait__ast__EnumVal node);
void bait__gen__js__Gen_float_literal(bait__gen__js__Gen* g, bait__ast__FloatLiteral node);
void bait__gen__js__Gen_hash_expr(bait__gen__js__Gen* g, bait__ast__HashExpr node);
void bait__gen__js__Gen_ident(bait__gen__js__Gen* g, bait__ast__Ident node);
void bait__gen__js__Gen_integer_literal(bait__gen__js__Gen* g, bait__ast__IntegerLiteral node);
bool bait__gen__js__is_bigint_literal(bait__ast__IntegerLiteral node);
void bait__gen__js__Gen_index_expr(bait__gen__js__Gen* g, bait__ast__IndexExpr node);
void bait__gen__js__Gen_infix_expr(bait__gen__js__Gen* g, bait__ast__InfixExpr node);
void bait__gen__js__Gen_map_init(bait__gen__js__Gen* g, bait__ast__MapInit node);
void bait__gen__js__Gen_par_expr(bait__gen__js__Gen* g, bait__ast__ParExpr node);
void bait__gen__js__Gen_prefix_expr(bait__gen__js__Gen* g, bait__ast__PrefixExpr node);
void bait__gen__js__Gen_selector_expr(bait__gen__js__Gen* g, bait__ast__SelectorExpr node);
void bait__gen__js__Gen_string_literal(bait__gen__js__Gen* g, bait__ast__StringLiteral node);
void bait__gen__js__Gen_string_inter_literal(bait__gen__js__Gen* g, bait__ast__StringInterLiteral node);
bool bait__gen__js__has_octal_escape(Array_string vals);
void bait__gen__js__Gen_string_inter_concat(bait__gen__js__Gen* g, bait__ast__StringInterLiteral node);
void bait__gen__js__Gen_type_of(bait__gen__js__Gen* g, bait__ast__TypeOf node);
void bait__gen__js__Gen_expr_to_string(bait__gen__js__Gen* g, bait__ast__Expr expr, bait__ast__Type typ);
void bait__gen__js__Gen_fun_decl(bait__gen__js__Gen* g, bait__ast__FunDecl node);
void bait__gen__js__Gen_fun_params(bait__gen__js__Gen* g, Array_bait__ast__Param params);
Array_string bait__gen__js__Gen_ref_params(bait__gen__js__Gen* g, Array_bait__ast__Param params, bool is_method);
void bait__gen__js__Gen_call_expr(bait__gen__js__Gen* g, bait__ast__CallExpr node);
void bait__gen__js__Gen_call_expr_no_or(bait__gen__js__Gen* g, bait__ast__CallExpr node);
void _map_init_Array_bait__ast__Type(void* p);
void bait__gen__js__Gen_call_args(bait__gen__js__Gen* g, Array_bait__ast__CallArg args);
void bait__gen__js__Gen_gen_array_method(bait__gen__js__Gen* g, string name, bait__ast__CallExpr node, bait__ast__TypeSymbol* sym);
void bait__gen__js__Gen_if_match(bait__gen__js__Gen* g, bait__ast__IfMatch node);
string bait__gen__js__Gen_match_ref_var(bait__gen__js__Gen g, bait__ast__IfMatch node);
string bait__gen__js__gen(Array_bait__ast__File files, bait__ast__Table* table, bait__ast__Pool* pool, bait__preference__Prefs pref);
void bait__gen__js__Gen_process_imports(bait__gen__js__Gen* g, Array_bait__ast__Import imports);
string bait__gen__js__Gen_headers(bait__gen__js__Gen g);
void bait__gen__js__Gen_tmp_var(bait__gen__js__Gen* g);
string bait__gen__js__Gen_new_temp_var(bait__gen__js__Gen* g);
void bait__gen__js__Gen_write_indent(bait__gen__js__Gen* g);
void bait__gen__js__Gen_write(bait__gen__js__Gen* g, string s);
void bait__gen__js__Gen_writeln(bait__gen__js__Gen* g, string s);
string bait__gen__js__Gen_cut_back_to(bait__gen__js__Gen* g, i32 pos);
string bait__gen__js__Gen_cut_before(bait__gen__js__Gen* g, u8 to);
string bait__gen__js__Gen_cut_before_any(bait__gen__js__Gen* g, string chars);
void bait__gen__js__Gen_save_stmt_offset(bait__gen__js__Gen* g);
void bait__gen__js__Gen_main_call(bait__gen__js__Gen* g);
void bait__gen__js__Gen_write_default_value(bait__gen__js__Gen* g, bait__ast__Type typ);
string bait__gen__js__Gen_get_concrete_name(bait__gen__js__Gen g, string name, Array_bait__ast__Type concrete_types);
bait__ast__TypeSymbol* bait__gen__js__Gen_concrete_sym(bait__gen__js__Gen g, bait__ast__Type typ);
string bait__gen__js__js_name(string n);
string bait__gen__js__js_esc(string n);
bool bait__gen__js__is_reserved(string name);
void bait__gen__js__Gen_stmts(bait__gen__js__Gen* g, Array_bait__ast__StmtId stmts);
void bait__gen__js__Gen_stmt(bait__gen__js__Gen* g, bait__ast__Stmt stmt);
void bait__gen__js__Gen_assign_stmt(bait__gen__js__Gen* g, bait__ast__AssignStmt node);
void bait__gen__js__Gen_assign_right(bait__gen__js__Gen* g, bait__ast__AssignStmt node, bool copy);
void bait__gen__js__Gen_block(bait__gen__js__Gen* g, bait__ast__Block node);
void bait__gen__js__Gen_const_decl(bait__gen__js__Gen* g, bait__ast__ConstDecl node);
void bait__gen__js__Gen_enum_decl(bait__gen__js__Gen* g, bait__ast__EnumDecl node);
void bait__gen__js__Gen_loop_control_stmt(bait__gen__js__Gen* g, bait__ast__LoopControlStmt node);
void bait__gen__js__Gen_write_label(bait__gen__js__Gen* g, string label);
void bait__gen__js__Gen_for_loop(bait__gen__js__Gen* g, bait__ast__ForLoop node);
void bait__gen__js__Gen_for_classic_loop(bait__gen__js__Gen* g, bait__ast__ForClassicLoop node);
void bait__gen__js__Gen_for_in_loop(bait__gen__js__Gen* g, bait__ast__ForInLoop node);
void bait__gen__js__Gen_for_in_map(bait__gen__js__Gen* g, bait__ast__ForInLoop node);
void bait__gen__js__Gen_for_in_body(bait__gen__js__Gen* g, bait__ast__ForInLoop node, bool can_ref);
void bait__gen__js__Gen_static_decl(bait__gen__js__Gen* g, bait__ast__StaticDecl node);
void bait__gen__js__Gen_interface_decl(bait__gen__js__Gen* g, bait__ast__InterfaceDecl node);
void bait__gen__js__Gen_return_stmt(bait__gen__js__Gen* g, bait__ast__ReturnStmt node);
void bait__gen__js__Gen_type_decl(bait__gen__js__Gen* g, bait__ast__TypeDecl node);
void bait__gen__js__Gen_struct_decl(bait__gen__js__Gen* g, bait__ast__StructDecl node);
void bait__gen__js__Gen_struct_init(bait__gen__js__Gen* g, bait__ast__StructInit node);
bait__ast__Type bait__gen__js__Gen_resolve_type(bait__gen__js__Gen g, bait__ast__Type typ);
bool bait__gen__js__Gen_is_value_struct(bait__gen__js__Gen g, bait__ast__Type typ);
bool bait__gen__js__Gen_is_boxed_ref(bait__gen__js__Gen g, bait__ast__Type pointee);
bool bait__gen__js__is_fresh_value(bait__ast__Expr expr);
void bait__gen__js__Gen_expr_value(bait__gen__js__Gen* g, bait__ast__Expr expr, bait__ast__Type typ);
string bait__gen__js__Gen_clone_code(bait__gen__js__Gen g, string val, bait__ast__Type typ, i32 depth);
void bait__gen__js__Gen_clone_method(bait__gen__js__Gen* g, string jsname, Array_bait__ast__StructField fields);
void bait__gen__js__Gen_ref_expr(bait__gen__js__Gen* g, bait__ast__Expr expr, bait__ast__Type pointee);
void bait__gen__js__Gen_box_expr(bait__gen__js__Gen* g, bait__ast__Expr expr);
bait__ast__IndexExpr* v_bait__ast__IndexExpr_from_bait__ast__Expr(bait__ast__Expr x);
void bait__gen__js__Gen_write_deref(bait__gen__js__Gen* g, bait__ast__Type typ, i32 levels);
void bait__gen__c__Gen_assert_stmt(bait__gen__c__Gen* g, bait__ast__AssertStmt node);
void bait__gen__c__Gen_assert_infix(bait__gen__c__Gen* g, bait__ast__AssertStmt node);
bait__ast__Expr bait__gen__c__Gen_assert_tmp(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type typ);
bool bait__gen__c__has_printable_sides(bait__ast__Expr expr);
void bait__gen__c__Gen_assert_side_expr(bait__gen__c__Gen* g, bait__ast__Expr node);
string bait__gen__c__Gen_get_str_fun(bait__gen__c__Gen* g, bait__ast__Type typ);
bool bait__gen__c__Gen_str_needs_indent(bait__gen__c__Gen g, bait__ast__Type typ);
string bait__gen__c__Gen_indent_str(bait__gen__c__Gen g, bait__ast__Type typ, string val);
void bait__gen__c__Gen_generate_str_fun(bait__gen__c__Gen* g, bait__ast__Type ptr_typ);
string bait__gen__c__gen(Array_bait__ast__File files, bait__ast__Table* table, bait__ast__Pool* pool, bait__preference__Prefs pref);
void bait__gen__c__Gen_process_imports(bait__gen__c__Gen* g, Array_bait__ast__Import imports);
string bait__gen__c__Gen_headers(bait__gen__c__Gen g);
void bait__gen__c__Gen_c_main(bait__gen__c__Gen* g);
string bait__gen__c__Gen_get_concrete_name(bait__gen__c__Gen g, string name, Array_bait__ast__Type concrete_types);
void bait__gen__c__Gen_tmp_var(bait__gen__c__Gen* g);
string bait__gen__c__Gen_new_temp_var(bait__gen__c__Gen* g);
void bait__gen__c__Gen_write_indent(bait__gen__c__Gen* g);
void bait__gen__c__Gen_write(bait__gen__c__Gen* g, string s);
void bait__gen__c__Gen_writeln(bait__gen__c__Gen* g, string s);
string bait__gen__c__Gen_cut_before(bait__gen__c__Gen* g, u8 to);
string bait__gen__c__Gen_cut_before_any(bait__gen__c__Gen* g, string chars);
string bait__gen__c__Gen_cut_back_to(bait__gen__c__Gen* g, i32 pos);
void bait__gen__c__Gen_save_stmt_offset(bait__gen__c__Gen* g);
string bait__gen__c__c_name(string n);
bool bait__gen__c__needs_c_name_escape(string n);
string bait__gen__c__c_esc(string n);
bool bait__gen__c__is_fresh_value(bait__ast__Expr expr);
void bait__gen__c__Gen_expr_value(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type typ, bait__ast__Type exp);
bool bait__gen__c__Gen_needs_clone(bait__gen__c__Gen* g, bait__ast__Type typ);
bool bait__gen__c__Gen_is_map_value(bait__gen__c__Gen* g, bait__ast__Type typ);
string bait__gen__c__Gen_clone_code(bait__gen__c__Gen* g, string val, bait__ast__Type typ);
string bait__gen__c__Gen_clone_fun(bait__gen__c__Gen* g, bait__ast__Type typ);
string bait__gen__c__Gen_clone_val_fun(bait__gen__c__Gen* g, bait__ast__Type typ);
void bait__gen__c__Gen_comptime_var(bait__gen__c__Gen* g, bait__ast__ComptimeVar node);
string bait__gen__c__Gen_get_comptime_val(bait__gen__c__Gen* g, enum bait__token__ComptimeVar kind, bait__token__Pos pos);
string bait__gen__c__Gen_comptime_baitexe(bait__gen__c__Gen* g);
string bait__gen__c__Gen_comptime_baitdir(bait__gen__c__Gen* g);
string bait__gen__c__Gen_comptime_baithash(bait__gen__c__Gen* g);
void bait__gen__c__Gen_gen_equality_funs(bait__gen__c__Gen* g);
string bait__gen__c__Gen_equality_fun(bait__gen__c__Gen* g, bait__ast__Type raw_typ);
string bait__gen__c__Gen_eq_check(bait__gen__c__Gen* g, bait__ast__Type typ, string a, string b);
string bait__gen__c__Gen_sum_equality_fun(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__TypeSymbol* sym);
string bait__gen__c__Gen_struct_equality_fun(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__TypeSymbol* sym);
string bait__gen__c__Gen_map_equality_fun(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__TypeSymbol* sym);
void bait__gen__c__Gen_expr(bait__gen__c__Gen* g, bait__ast__Expr expr);
string bait__gen__c__Gen_expr_string(bait__gen__c__Gen* g, bait__ast__Expr expr);
void bait__gen__c__Gen_array_init(bait__gen__c__Gen* g, bait__ast__ArrayInit node);
void bait__gen__c__Gen_map_init(bait__gen__c__Gen* g, bait__ast__MapInit node);
void bait__gen__c__Gen_as_cast(bait__gen__c__Gen* g, bait__ast__AsCast node);
void bait__gen__c__Gen_bool_literal(bait__gen__c__Gen* g, bait__ast__BoolLiteral node);
void bait__gen__c__Gen_char_literal(bait__gen__c__Gen* g, bait__ast__CharLiteral node);
void bait__gen__c__Gen_enum_val(bait__gen__c__Gen* g, bait__ast__EnumVal node);
void bait__gen__c__Gen_float_literal(bait__gen__c__Gen* g, bait__ast__FloatLiteral node);
void bait__gen__c__Gen_hash_expr(bait__gen__c__Gen* g, bait__ast__HashExpr node);
void bait__gen__c__Gen_ident(bait__gen__c__Gen* g, bait__ast__Ident node);
string bait__gen__c__Gen_ident_name(bait__gen__c__Gen g, bait__ast__Ident node);
void bait__gen__c__Gen_index_expr(bait__gen__c__Gen* g, bait__ast__IndexExpr node);
void bait__gen__c__Gen_infix_expr(bait__gen__c__Gen* g, bait__ast__InfixExpr node);
void bait__gen__c__Gen_integer_literal(bait__gen__c__Gen* g, bait__ast__IntegerLiteral node);
void bait__gen__c__Gen_par_expr(bait__gen__c__Gen* g, bait__ast__ParExpr node);
void bait__gen__c__Gen_prefix_expr(bait__gen__c__Gen* g, bait__ast__PrefixExpr node);
bait__ast__StructInit* v_bait__ast__StructInit_from_bait__ast__Expr(bait__ast__Expr x);
void bait__gen__c__Gen_selector_expr(bait__gen__c__Gen* g, bait__ast__SelectorExpr node);
void bait__gen__c__Gen_string_literal(bait__gen__c__Gen* g, bait__ast__StringLiteral node);
string bait__gen__c__c_string_val(string val);
string bait__gen__c__unescape_dollar(string s);
void bait__gen__c__Gen_string_inter_literal(bait__gen__c__Gen* g, bait__ast__StringInterLiteral node);
void bait__gen__c__Gen_struct_init(bait__gen__c__Gen* g, bait__ast__StructInit node);
bool bait__gen__c__Gen_needs_default_init(bait__gen__c__Gen* g, bait__ast__Type typ);
void bait__gen__c__Gen_default_value(bait__gen__c__Gen* g, bait__ast__Type typ);
string bait__gen__c__Gen_map_init_fun(bait__gen__c__Gen* g, bait__ast__Type typ);
string bait__gen__c__Gen_zero_init(bait__gen__c__Gen* g, bait__ast__Type typ);
void bait__gen__c__Gen_type_of(bait__gen__c__Gen* g, bait__ast__TypeOf node);
void bait__gen__c__Gen_expr_to_string(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type typ);
void bait__gen__c__Gen_deref_expr(bait__gen__c__Gen* g, bait__ast__Expr expr, i32 count);
void bait__gen__c__Gen_anon_fun(bait__gen__c__Gen* g, bait__ast__AnonFun node);
void bait__gen__c__Gen_fun_decl(bait__gen__c__Gen* g, bait__ast__FunDecl node);
string bait__gen__c__Gen_fun_decl_name(bait__gen__c__Gen g, bait__ast__FunDecl node);
void bait__gen__c__Gen_fun_params(bait__gen__c__Gen* g, Array_bait__ast__Param params, bool is_method);
void bait__gen__c__Gen_call_expr(bait__gen__c__Gen* g, bait__ast__CallExpr node);
void bait__gen__c__Gen_call_expr_no_or(bait__gen__c__Gen* g, bait__ast__CallExpr node);
void bait__gen__c__Gen_call_args(bait__gen__c__Gen* g, Array_bait__ast__CallArg args);
void bait__gen__c__Gen_ref_arg(bait__gen__c__Gen* g, bait__ast__CallArg a);
bait__ast__AsCast* v_bait__ast__AsCast_from_bait__ast__Expr(bait__ast__Expr x);
void bait__gen__c__Gen_gen_array_method(bait__gen__c__Gen* g, string name, bait__ast__CallExpr node, bait__ast__TypeSymbol* sym, bool cast);
void bait__gen__c__Gen_gen_array_push_many(bait__gen__c__Gen* g, bait__ast__CallExpr node);
void bait__gen__c__Gen_gen_array_insert(bait__gen__c__Gen* g, bait__ast__CallExpr node);
void bait__gen__c__Gen_gen_array_filter(bait__gen__c__Gen* g, bait__ast__CallExpr node);
bait__ast__Type bait__gen__c__Gen_concrete_type(bait__gen__c__Gen* g, bait__ast__Type typ);
bool bait__gen__c__Gen_has_generic(bait__gen__c__Gen g, bait__ast__Type typ);
Array_bait__ast__StructField bait__gen__c__Gen_struct_fields(bait__gen__c__Gen* g, bait__ast__Type typ);
Array_bait__ast__StructField bait__gen__c__Gen_sym_fields(bait__gen__c__Gen g, bait__ast__TypeSymbol* sym);
bool bait__gen__c__Gen_is_c_struct(bait__gen__c__Gen g, bait__ast__TypeSymbol* sym);
void bait__gen__c__Gen_if_match(bait__gen__c__Gen* g, bait__ast__IfMatch node);
bait__ast__Type bait__gen__c__Gen_branch_type(bait__gen__c__Gen g, bait__ast__IfBranch branch);
bool bait__gen__c__is_reserved(string name);
string bait__gen__c__Gen_result_name(bait__gen__c__Gen* g, bait__ast__Type value);
string bait__gen__c__Gen_result_type(bait__gen__c__Gen* g, bait__ast__Type value);
void bait__gen__c__Gen_write_result_types(bait__gen__c__Gen* g);
void bait__gen__c__Gen_return_error(bait__gen__c__Gen* g, string msg);
void bait__gen__c__Gen_return_result(bait__gen__c__Gen* g, bait__ast__ReturnStmt node);
void bait__gen__c__Gen_return_value(bait__gen__c__Gen* g, bait__ast__ReturnStmt node, bait__ast__StructInit init);
void bait__gen__c__Gen_or_block(bait__gen__c__Gen* g, bait__ast__CallExpr node);
void bait__gen__c__Gen_stmts(bait__gen__c__Gen* g, Array_bait__ast__StmtId stmts);
void bait__gen__c__Gen_stmt(bait__gen__c__Gen* g, bait__ast__Stmt stmt);
void bait__gen__c__Gen_assign_stmt(bait__gen__c__Gen* g, bait__ast__AssignStmt node);
void bait__gen__c__Gen_assign_right(bait__gen__c__Gen* g, bait__ast__AssignStmt node, bool copy);
void bait__gen__c__Gen_block(bait__gen__c__Gen* g, bait__ast__Block node);
void bait__gen__c__Gen_const_decl(bait__gen__c__Gen* g, bait__ast__ConstDecl node);
void bait__gen__c__Gen_expr_stmt(bait__gen__c__Gen* g, bait__ast__ExprStmt node);
void bait__gen__c__Gen_write_label(bait__gen__c__Gen* g, string label);
string bait__gen__c__Gen_push_loop_continue_label(bait__gen__c__Gen* g, string label);
void bait__gen__c__Gen_pop_loop_continue_label(bait__gen__c__Gen* g);
string bait__gen__c__Gen_get_loop_continue_label(bait__gen__c__Gen g, string label);
void bait__gen__c__Gen_for_loop(bait__gen__c__Gen* g, bait__ast__ForLoop node);
void bait__gen__c__Gen_for_classic_loop(bait__gen__c__Gen* g, bait__ast__ForClassicLoop node);
void bait__gen__c__Gen_for_in_loop(bait__gen__c__Gen* g, bait__ast__ForInLoop node);
void bait__gen__c__Gen_for_in_body(bait__gen__c__Gen* g, bait__ast__ForInLoop node, bool can_ref);
void bait__gen__c__Gen_for_in_map(bait__gen__c__Gen* g, bait__ast__ForInLoop node);
void bait__gen__c__Gen_loop_control_stmt(bait__gen__c__Gen* g, bait__ast__LoopControlStmt node);
void bait__gen__c__Gen_static_decl(bait__gen__c__Gen* g, bait__ast__StaticDecl node);
bool bait__gen__c__is_c_literal(bait__ast__Expr expr);
void bait__gen__c__Gen_init_global_in_main(bait__gen__c__Gen* g, string full_name, string typ, string val);
void bait__gen__c__Gen_interface_decl(bait__gen__c__Gen g, bait__ast__InterfaceDecl node);
void bait__gen__c__Gen_return_stmt(bait__gen__c__Gen* g, bait__ast__ReturnStmt node);
void bait__gen__c__Gen_write_sum_type(bait__gen__c__Gen* g, bait__ast__TypeSymbol* sym);
string bait__gen__c__Gen_variant_name(bait__gen__c__Gen g, bait__ast__Type variant);
string bait__gen__c__Gen_sum_field(bait__gen__c__Gen g, bait__ast__Type sum, string val, bait__ast__Type variant);
bait__ast__Type bait__gen__c__Gen_unsmartcast_type(bait__gen__c__Gen g, bait__ast__Expr expr, bait__ast__Type typ);
void bait__gen__c__Gen_raw_sum_expr(bait__gen__c__Gen* g, bait__ast__Expr expr);
bool bait__gen__c__Gen_is_variant_of(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__Type sum);
string bait__gen__c__Gen_sum_cast_fun(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__Type sum);
string bait__gen__c__Gen_sum_cast_str(bait__gen__c__Gen* g, string val, bait__ast__Type typ, bait__ast__Type exp);
bool bait__gen__c__Gen_is_ptr_to_value(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__Type exp);
bool bait__gen__c__Gen_is_value_to_ptr(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type typ, bait__ast__Type exp);
void bait__gen__c__Gen_expr_as(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type typ, bait__ast__Type exp);
void bait__gen__c__Gen_sum_variant_ptr(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type sum, bait__ast__Type target);
string bait__gen__c__Gen_sum_checked_fun(bait__gen__c__Gen* g, bait__ast__Type sum, bait__ast__Type variant);
void bait__gen__c__Gen_sum_unwrap(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type sum, bait__ast__Type target);
void bait__gen__c__Gen_sum_is(bait__gen__c__Gen* g, bait__ast__InfixExpr node);
bait__ast__TypeSymbol* bait__gen__c__Gen_concrete_sym(bait__gen__c__Gen* g, bait__ast__Type typ);
string bait__gen__c__Gen_typ(bait__gen__c__Gen* g, bait__ast__Type typ);
string bait__gen__c__fun_type_name(bait__ast__TypeSymbol* sym);
string bait__gen__c__enum_val_name(string enum_name, string val);
void bait__gen__c__Gen_write_types(bait__gen__c__Gen* g);
void bait__gen__c__Gen_write_struct_bodies(bait__gen__c__Gen* g);
void bait__gen__c__Gen_write_struct_body(bait__gen__c__Gen* g, bait__ast__TypeSymbol* sym);
void bait__gen__c__Gen_write_value_struct(bait__gen__c__Gen* g, bait__ast__Type typ);
void bait__gen__c__Gen_type_def(bait__gen__c__Gen* g, bait__ast__TypeSymbol* sym);
void bait__gen__c__Gen_write_enum_types(bait__gen__c__Gen* g, Array_bait__ast__File files);
void bait__gen__c__Gen_write_enum(bait__gen__c__Gen* g, bait__ast__EnumDecl node);
bait__ast__File* bait__transformer__Transformer_gen_test_main(bait__transformer__Transformer* t);
void bait__transformer__Transformer_transform_files(bait__transformer__Transformer* t, Array_bait__ast__File* files);
void bait__transformer__Transformer_stmts(bait__transformer__Transformer* t, Array_bait__ast__StmtId stmts);
void bait__transformer__Transformer_stmt_id(bait__transformer__Transformer* t, bait__ast__StmtId id);
bait__ast__Stmt bait__transformer__Transformer_stmt(bait__transformer__Transformer* t, bait__ast__Stmt* stmt);
bait__ast__Expr bait__transformer__Transformer_expr(bait__transformer__Transformer* t, bait__ast__Expr* expr);
void bait__transformer__Transformer_expr_id(bait__transformer__Transformer* t, bait__ast__ExprId id);
void bait__transformer__Transformer_exprs(bait__transformer__Transformer* t, Array_bait__ast__ExprId ids);
bait__ast__Stmt bait__transformer__Transformer_assert_stmt(bait__transformer__Transformer* t, bait__ast__AssertStmt* node);
bait__ast__Stmt bait__transformer__Transformer_assign_stmt(bait__transformer__Transformer* t, bait__ast__AssignStmt* node);
bait__ast__Stmt bait__transformer__Transformer_split_math_assign(bait__transformer__Transformer* t, bait__ast__AssignStmt* node);
void bait__transformer__Transformer_target_once(bait__transformer__Transformer* t, bait__ast__ExprId id, Array_bait__ast__StmtId* decls);
bait__ast__ExprId bait__transformer__Transformer_container_once(bait__transformer__Transformer* t, bait__ast__ExprId id, bait__ast__Type typ, Array_bait__ast__StmtId* decls);
bait__ast__ExprId bait__transformer__Transformer_bind_once(bait__transformer__Transformer* t, bait__ast__ExprId id, bait__ast__Type typ, Array_bait__ast__StmtId* decls);
bait__ast__Stmt bait__transformer__Transformer_const_decl(bait__transformer__Transformer* t, bait__ast__ConstDecl node);
bait__ast__Stmt v_bait__ast__Void_to_bait__ast__Stmt(bait__ast__Void x);
void bait__transformer__Transformer_for_loop(bait__transformer__Transformer* t, bait__ast__ForLoop* node);
bait__ast__Stmt bait__transformer__Transformer_for_classic_loop(bait__transformer__Transformer* t, bait__ast__ForClassicLoop* node);
bait__ast__StmtId bait__transformer__Transformer_break_unless(bait__transformer__Transformer* t, bait__ast__ExprId cond);
bait__ast__Stmt bait__transformer__Transformer_for_in_loop(bait__transformer__Transformer* t, bait__ast__ForInLoop* node);
bait__ast__Stmt bait__transformer__Transformer_fun_decl(bait__transformer__Transformer* t, bait__ast__FunDecl* node);
void bait__transformer__Transformer_if_match(bait__transformer__Transformer* t, bait__ast__IfMatch* node);
void bait__transformer__Transformer_nest_else_if_with_stmts(bait__transformer__Transformer* t, bait__ast__IfMatch* node);
void bait__transformer__Transformer_match_subject_once(bait__transformer__Transformer* t, bait__ast__IfMatch* node);
bool bait__transformer__Transformer_is_pure(bait__transformer__Transformer t, bait__ast__Expr expr);
Array_bait__ast__ExprId bait__transformer__Transformer_match_subject_ids(bait__transformer__Transformer t, bait__ast__ExprId id);
void bait__transformer__Transformer_return_stmt(bait__transformer__Transformer* t, bait__ast__ReturnStmt* node);
void bait__transformer__Transformer_call_expr(bait__transformer__Transformer* t, bait__ast__CallExpr* node);
void bait__transformer__Transformer_struct_decl(bait__transformer__Transformer* t, bait__ast__StructDecl* node);
bool bait__transformer__Transformer_needs_stmts(bait__transformer__Transformer t, bait__ast__Expr expr);
bait__ast__CallExpr _clone_bait__ast__CallExpr(bait__ast__CallExpr o);
bait__ast__CallExpr* v_bait__ast__CallExpr_from_bait__ast__Expr(bait__ast__Expr x);
bait__ast__ArrayInit* v_bait__ast__ArrayInit_from_bait__ast__Expr(bait__ast__Expr x);
bait__ast__MapInit* v_bait__ast__MapInit_from_bait__ast__Expr(bait__ast__Expr x);
bait__ast__ParExpr* v_bait__ast__ParExpr_from_bait__ast__Expr(bait__ast__Expr x);
bait__ast__PrefixExpr* v_bait__ast__PrefixExpr_from_bait__ast__Expr(bait__ast__Expr x);
bait__ast__StringInterLiteral* v_bait__ast__StringInterLiteral_from_bait__ast__Expr(bait__ast__Expr x);
bool bait__transformer__Transformer_stmt_needs_stmts(bait__transformer__Transformer t, bait__ast__Stmt stmt);
bait__ast__AssignStmt* v_bait__ast__AssignStmt_from_bait__ast__Stmt(bait__ast__Stmt x);
bait__ast__ExprStmt* v_bait__ast__ExprStmt_from_bait__ast__Stmt(bait__ast__Stmt x);
bool bait__transformer__Transformer_any_needs_stmts(bait__transformer__Transformer t, Array_bait__ast__ExprId exprs);
void bait__transformer__Transformer_struct_init(bait__transformer__Transformer* t, bait__ast__StructInit* node);
bait__ast__Expr bait__transformer__Transformer_index_expr(bait__transformer__Transformer* t, bait__ast__IndexExpr node);
bait__ast__RangeExpr* v_bait__ast__RangeExpr_from_bait__ast__Expr(bait__ast__Expr x);
void bait__transformer__Transformer_infix_expr(bait__transformer__Transformer* t, bait__ast__InfixExpr* node);
bait__ast__RangeExpr bait__transformer__Transformer_range_expr_on_left(bait__transformer__Transformer* t, bait__ast__RangeExpr node, bait__ast__ExprId left);
u64 time__perf_now();
void time__Stopwatch_start(time__Stopwatch* w);
void time__Stopwatch_stop(time__Stopwatch* w);
void time__Stopwatch_restart(time__Stopwatch* w);
u64 time__Stopwatch_elapsed(time__Stopwatch* w);
time__Time time__now();
i64 time__Time_minus(time__Time a, time__Time b);
void bait__util__timers__Timers_start(bait__util__timers__Timers* t, string name);
void bait__util__timers__Timers_show(bait__util__timers__Timers* t, string name);
void bait__util__timers__Timers_set_show(bait__util__timers__Timers* t, bool state);
void bait__util__timers__start(string name);
void bait__util__timers__show(string name);
void bait__util__timers__set_show(bool state);
Result_Array_string_ bait__builder__Builder_bait_files_in_dir(bait__builder__Builder b, string dir);
Array_string bait__builder__Builder_get_builtin_files(bait__builder__Builder b);
Result_Array_string_ bait__builder__Builder_collect_user_files(bait__builder__Builder b, string path);
bait__ast__File bait__builder__Builder_parse_file(bait__builder__Builder* b, string path, string pkg);
i32 bait__builder__compile(bait__preference__Prefs prefs);
void _map_init_Array_string(void* p);
i32 bait__builder__Builder_code_gen_js(bait__builder__Builder b);
i32 bait__builder__Builder_code_gen_c(bait__builder__Builder* b);
void bait__builder__Builder_print_infos(bait__builder__Builder b, Array_bait__errors__Message infos);
bool bait__builder__Builder_print_errors_and_warnings(bait__builder__Builder b, bool parser_errs);
string bait__builder__Builder_resolve_import(bait__builder__Builder b, string base_dir, string name);
string bait__builder__get_project_root(string abs_dir);
void bait__builder__order_pkgs(Array_string* ordered, string pkg, map_string_Array_string deps, Array_string* looked);
void bait__builder__ensure_dir_exists(string dir);
i32 bait__builder__run_tests(bait__preference__Prefs prefs);
string bait__util__exe__bait_cmd();
string bait__util__exe__cmd_for_exe(string path);
bool bait__util__tools__is_tool(string name);
i32 bait__util__tools__launch_tool(string name, Array_string args);
string bait__util__tools__find_tool_source(string base);
void bait_main();
string bait__ast__BoolLiteral_str(bait__ast__BoolLiteral it);string bait__token__ComptimeVar_str(enum bait__token__ComptimeVar it);
string bait__ast__Stmt_str(bait__ast__Stmt it);
string bait__ast__AssertStmt_str(bait__ast__AssertStmt it);string bait__ast__AssignStmt_str(bait__ast__AssignStmt it);string bait__ast__Block_str(bait__ast__Block it);string bait__ast__ConstDecl_str(bait__ast__ConstDecl it);string bait__ast__EnumDecl_str(bait__ast__EnumDecl it);string bait__ast__ExprStmt_str(bait__ast__ExprStmt it);string bait__ast__ForLoop_str(bait__ast__ForLoop it);string bait__ast__ForClassicLoop_str(bait__ast__ForClassicLoop it);string bait__ast__ForInLoop_str(bait__ast__ForInLoop it);string bait__ast__FunDecl_str(bait__ast__FunDecl it);string bait__ast__StaticDecl_str(bait__ast__StaticDecl it);string bait__ast__InterfaceDecl_str(bait__ast__InterfaceDecl it);string bait__ast__ReturnStmt_str(bait__ast__ReturnStmt it);string bait__ast__StructDecl_str(bait__ast__StructDecl it);string bait__ast__TypeDecl_str(bait__ast__TypeDecl it);string bait__ast__LoopControlStmt_str(bait__ast__LoopControlStmt it);string bait__ast__IfMatch_str(bait__ast__IfMatch it);string bait__ast__Void_str(bait__ast__Void it);string bait__ast__InvalidStmt_str(bait__ast__InvalidStmt it);string bait__ast__ExprId_str(bait__ast__ExprId it);
string bait__ast__Type_str(bait__ast__Type it);
string Array_bait__ast__StmtId_str(Array_bait__ast__StmtId a);
string Array_bait__ast__EnumField_str(Array_bait__ast__EnumField a);
string bait__ast__StmtId_str(bait__ast__StmtId it);
string bait__ast__Ident_str(bait__ast__Ident it);string Array_bait__ast__Param_str(Array_bait__ast__Param a);
string Array_bait__ast__Attribute_str(Array_bait__ast__Attribute a);
string Array_string_str(Array_string a);
string Array_bait__ast__StructField_str(Array_bait__ast__StructField a);
string Array_bait__ast__IfBranch_str(Array_bait__ast__IfBranch a);
string bait__ast__EnumField_str(bait__ast__EnumField it);string bait__ast__Param_str(bait__ast__Param it);string bait__ast__Attribute_str(bait__ast__Attribute it);string bait__ast__StructField_str(bait__ast__StructField it);string bait__ast__IfBranch_str(bait__ast__IfBranch it);struct string {
	u8* str;
	i32 length;
};
struct Array {
	void* data;
	i32 length;
	i32 cap;
	i32 elem_size;
};
struct Map {
	MapState* s;
};
struct Result {
	bool is_error;
	string msg;
};
struct MapState {
	Array_u32 hashes;
	Array_bool used;
	Array_string keys;
	Array_string order;
	Array vals;
	i32 length;
	i32 cap;
	i32 val_size;
	void* zero;
};
struct bait__preference__Prefs {
	string command;
	string out_name;
	Array_string args;
	Array_string user_args;
	Array_string build_options;
	bool should_run;
	bool is_verbose;
	bool show_timings;
	enum bait__preference__Backend backend;
	enum bait__preference__OperatingSystem os;
	bool is_test;
	bool is_script;
	bool is_library;
	bool keep_exe;
	string cc;
	bool hide_warnings;
	bool warn_is_error;
};
struct bait__ast__File {
	Array_bait__errors__Message infos;
	Array_bait__errors__Message warnings;
	Array_bait__errors__Message errors;
	Array_bait__ast__StmtId generic_funs;
	string path;
	enum bait__ast__Language lang;
	string pkg_name;
	Array_bait__ast__Import imports;
	Array_bait__ast__StmtId stmts;
};
struct bait__token__Pos {
	i32 line;
	i32 col;
};
struct bait__ast__FunDecl {
	bool is_pub;
	enum bait__ast__Language lang;
	string name;
	string key;
	Array_bait__ast__Param params;
	bait__ast__Type return_type;
	bool is_test;
	Array_bait__ast__Attribute attrs;
	bait__token__Pos pos;
	bait__ast__Type typ;
	bool is_method;
	bool noreturn;
	Array_bait__ast__StmtId stmts;
	Array_string generic_names;
};
struct bait__checker__Checker {
	bait__preference__Prefs prefs;
	bait__ast__Table* table;
	bait__ast__Pool* pool;
	bait__context__SemanticContext* sema_ctx;
	bait__context__GenContext* gen_ctx;
	Array_bait__ast__File files;
	bait__ast__File file;
	bait__context__Scope* scope;
	string path;
	string pkg;
	string pkg_alias;
	bool has_main_pkg_files;
	bool has_main_fun;
	bait__ast__FunDecl cur_fun;
	Array_bait__ast__Type cur_concrete_types;
	bool need_generic_resolve;
	Array_string cur_generic_names;
	bait__ast__Type expected_type;
	bool expecting_expr;
	bool is_index;
	bool is_lhs_assign;
	bool is_if_match_expr;
	bool is_sumtype_match;
	bool can_smartcast;
	bool is_or_block;
	bool is_loop;
	bool returns;
	Array_string export_names;
	Array_bait__errors__Message infos;
	Array_bait__errors__Message warnings;
	Array_bait__errors__Message errors;
};
struct bait__lexer__Lexer {
	enum bait__lexer__CommentMode comment_mode;
	string text;
	bool insert_semi;
	string val;
	Array_i32 line_starts;
	i32 cur_line;
	i32 start;
	i32 pos;
	bool is_str_interpol;
	bool is_str_dollar;
	u8 str_quote;
};
struct bait__parser__Parser {
	bait__preference__Prefs pref;
	string path;
	i32 file_uid;
	i32 eofs;
	enum bait__token__Token tok;
	enum bait__token__Token next_tok;
	string val;
	i32 prev_line;
	i32 line;
	i32 col;
	string pkg_name;
	bait__context__Scope* pkg_scope;
	map_string_string import_aliases;
	map_string_bait__ast__Type generic_scope;
	Array_bait__ast__Attribute attributes;
	string expr_pkg;
	bool is_for_init;
	bool is_struct_possible;
	bait__ast__Table* table;
	bait__ast__Pool* pool;
	bait__context__SemanticContext* sema_ctx;
	bait__lexer__Lexer lexer;
	Array_bait__errors__Message infos;
	Array_bait__errors__Message warnings;
};
struct bait__builder__Builder {
	bait__preference__Prefs prefs;
	Array_bait__ast__File parsed_files;
	Array_string parsed_pkgs;
	bait__checker__Checker checker;
	bait__parser__Parser parser;
};
struct bait__context__SemanticContext {
	map_string_ptr_bait__context__Scope scopes;
};
struct bait__context__GenContext {
	bool has_test_begin;
	bool has_test_end;
	Array_string test_fun_names;
};
struct bait__transformer__Transformer {
	bait__preference__Prefs prefs;
	bait__ast__Pool* pool;
	bait__context__GenContext* gen_ctx;
	string path;
	string pkg;
	Array_bait__ast__StmtId default_funs;
	i32 match_subjects;
	i32 for_in_containers;
	i32 for_loop_flags;
	i32 target_vars;
};
struct bait__errors__Message {
	enum bait__errors__Kind kind;
	string path;
	bait__token__Pos pos;
	string title;
	string msg;
};
struct bait__util__timers__Timers {
	map_string_time__Stopwatch watches;
	bool show;
};
struct time__Stopwatch {
	u64 start;
	u64 end;
	u64 elapsed;
};
struct os__CmdRes {
	i32 code;
	string stdout;
	string stderr;
};
struct bait__ast__AssertStmt {
	bait__ast__ExprId expr;
	bait__token__Pos pos;
};
struct bait__ast__AssignStmt {
	bait__ast__Type left_type;
	bait__ast__Type right_type;
	enum bait__token__Token op;
	bait__ast__ExprId left;
	bait__ast__ExprId right;
	bait__token__Pos pos;
};
struct bait__ast__Block {
	Array_bait__ast__StmtId stmts;
	bait__token__Pos pos;
};
struct bait__ast__ConstDecl {
	string name;
	bait__ast__ExprId expr;
	bait__token__Pos pos;
	enum bait__ast__Language lang;
	bait__ast__Type typ;
};
struct bait__ast__EnumDecl {
	enum bait__ast__Language lang;
	string name;
	Array_bait__ast__EnumField fields;
	bait__token__Pos pos;
};
struct bait__ast__ExprStmt {
	bait__ast__ExprId expr;
	bait__ast__Type typ;
};
struct bait__ast__ForLoop {
	string label;
	bait__ast__ExprId cond;
	Array_bait__ast__StmtId stmts;
	bait__token__Pos pos;
};
struct bait__ast__ForClassicLoop {
	string label;
	bait__ast__StmtId init;
	bait__ast__ExprId cond;
	bait__ast__StmtId inc;
	Array_bait__ast__StmtId stmts;
	bait__token__Pos pos;
};
struct bait__ast__Ident {
	string name;
	string pkg;
	bool is_mut;
	bait__ast__Type smartcast_from;
	bait__ast__Type smartcast_to;
	bait__token__Pos pos;
	enum bait__ast__Language lang;
};
struct bait__ast__ForInLoop {
	bait__ast__Type expr_type;
	bait__ast__Type val_type;
	string label;
	bait__ast__ExprId idxvar;
	bait__ast__Ident valvar;
	bait__ast__ExprId expr;
	Array_bait__ast__StmtId stmts;
	bait__token__Pos pos;
};
struct bait__ast__StaticDecl {
	bait__ast__Type typ;
	string name;
	bait__ast__ExprId expr;
	bait__token__Pos pos;
};
struct bait__ast__InterfaceDecl {
	enum bait__ast__Language lang;
	string name;
	bait__ast__Type typ;
	Array_bait__ast__StmtId methods;
	Array_bait__ast__StructField fields;
	bait__token__Pos pos;
};
struct bait__ast__ReturnStmt {
	bait__ast__ExprId expr;
	bait__ast__Type typ;
	bait__token__Pos pos;
};
struct bait__ast__StructDecl {
	enum bait__ast__Language lang;
	string pkg_prefix;
	string name;
	bait__ast__Type typ;
	Array_bait__ast__StructField fields;
	Array_string generic_names;
	bait__token__Pos pos;
};
struct bait__ast__TypeDecl {
	enum bait__ast__Language lang;
	string name;
	bait__ast__Type typ;
	bait__token__Pos pos;
};
struct bait__ast__LoopControlStmt {
	enum bait__token__Token kind;
	string label;
	bait__token__Pos pos;
};
struct bait__ast__IfMatch {
	bait__ast__Type typ;
	bool is_expr;
	i32 ct_eval_branch;
	bool is_comptime;
	bool is_match;
	bool has_else;
	Array_bait__ast__IfBranch branches;
	bait__ast__Type subject_type;
	bait__ast__ExprId subject;
	string subject_var;
	bait__token__Pos pos;
};
struct bait__ast__Void {
};
struct bait__ast__InvalidStmt {
	bait__token__Pos pos;
};
struct bait__ast__AnonFun {
	bait__ast__StmtId decl;
	bait__ast__Type typ;
	bait__token__Pos pos;
};
struct bait__ast__ArrayInit {
	bait__ast__Type typ;
	bait__ast__Type elem_type;
	Array_bait__ast__ExprId exprs;
	Array_bait__ast__Type expr_types;
	bait__ast__ExprId length_expr;
	bait__ast__ExprId cap_expr;
	bait__token__Pos pos;
};
struct bait__ast__AsCast {
	bait__ast__Type expr_type;
	bait__ast__ExprId expr;
	bait__ast__Type target;
	bait__token__Pos pos;
};
struct bait__ast__BlankIdent {
	bait__token__Pos pos;
};
struct bait__ast__BoolLiteral {
	bool val;
	bait__token__Pos pos;
};
struct bait__ast__OrBlock {
	enum bait__ast__OrKind kind;
	Array_bait__ast__StmtId stmts;
	string uid;
};
struct bait__ast__CallExpr {
	enum bait__ast__Language lang;
	string pkg;
	string name;
	bait__ast__Type return_type;
	bait__ast__Type left_type;
	bait__ast__Type elem_type;
	bait__ast__ExprId left;
	Array_bait__ast__Type concrete_types;
	map_string_Array_bait__ast__Type inst_types;
	bool is_field;
	bool noreturn;
	Array_bait__ast__CallArg args;
	bait__ast__OrBlock or_block;
	bool is_method;
	bait__token__Pos pos;
};
struct bait__ast__CharLiteral {
	string val;
	bait__token__Pos pos;
};
struct bait__ast__ComptimeVar {
	enum bait__token__ComptimeVar kind;
	bait__token__Pos pos;
};
struct bait__ast__EnumVal {
	string name;
	bait__ast__Type typ;
	string val;
	bait__token__Pos pos;
};
struct bait__ast__FloatLiteral {
	string val;
	bait__token__Pos pos;
};
struct bait__ast__HashExpr {
	enum bait__ast__Language lang;
	string val;
	bait__token__Pos pos;
};
struct bait__ast__IndexExpr {
	bool is_selector;
	bait__ast__Type left_type;
	bait__ast__Type index_type;
	bait__ast__ExprId left;
	bait__ast__ExprId index;
	bait__token__Pos pos;
};
struct bait__ast__InfixExpr {
	bait__ast__Type left_type;
	bait__ast__Type right_type;
	enum bait__token__Token op;
	bait__ast__ExprId right;
	bait__ast__ExprId left;
	bool is_match;
	bait__token__Pos pos;
};
struct bait__ast__IntegerLiteral {
	bait__ast__Type typ;
	string val;
	bait__token__Pos pos;
};
struct bait__ast__MapInit {
	bait__ast__Type typ;
	bait__ast__Type key_type;
	bait__ast__Type val_type;
	Array_bait__ast__ExprId keys;
	Array_bait__ast__ExprId vals;
	Array_bait__ast__Type val_types;
	bait__token__Pos pos;
};
struct bait__ast__ParExpr {
	bait__ast__ExprId expr;
	bait__token__Pos pos;
};
struct bait__ast__PrefixExpr {
	bait__ast__Type typ;
	enum bait__token__Token op;
	bait__ast__ExprId right;
	bait__token__Pos pos;
};
struct bait__ast__RangeExpr {
	bait__ast__ExprId low;
	bait__ast__ExprId high;
	bait__token__Pos pos;
};
struct bait__ast__SelectorExpr {
	bait__ast__Type expr_type;
	bait__ast__ExprId expr;
	string field_name;
	bait__token__Pos pos;
};
struct bait__ast__StringLiteral {
	enum bait__ast__Language lang;
	string val;
	bait__token__Pos pos;
};
struct bait__ast__StringInterLiteral {
	Array_string vals;
	Array_bait__ast__ExprId exprs;
	Array_bait__ast__Type expr_types;
	bait__token__Pos pos;
};
struct bait__ast__StructInit {
	bait__ast__Type typ;
	bait__token__Pos pos;
	string name;
	Array_bait__ast__StructInitField fields;
	Array_bait__ast__Type concrete_types;
};
struct bait__ast__TmpVar {
};
struct bait__ast__TypeOf {
	bait__ast__Type typ;
	bait__ast__ExprId expr;
	bait__token__Pos pos;
};
struct bait__ast__InvalidExpr {
	bait__token__Pos pos;
};
struct bait__ast__EnumField {
	bait__ast__ExprId expr;
	string name;
	bait__token__Pos pos;
};
struct bait__ast__Param {
	bool is_mut;
	string name;
	bait__ast__Type typ;
	bait__token__Pos pos;
};
struct bait__ast__Attribute {
	string name;
	string value;
	bait__token__Pos pos;
};
struct bait__ast__Pool {
	Array_bait__ast__Expr exprs;
	Array_bait__ast__Stmt stmts;
};
struct bait__ast__StructField {
	string name;
	bait__ast__Type typ;
	bait__ast__ExprId expr;
	bait__ast__Type expr_type;
	bait__token__Pos pos;
	bool is_mut;
	bool is_pub;
	bool is_global;
	Array_bait__ast__Attribute attrs;
};
struct bait__ast__CallArg {
	bait__ast__Type typ;
	bait__ast__Type exp_type;
	bait__ast__ExprId expr;
	bool is_mut;
	bool is_ref_param;
};
struct bait__ast__IfBranch {
	bait__ast__ExprId cond;
	Array_bait__ast__StmtId stmts;
	bait__token__Pos pos;
};
struct bait__ast__StructInitField {
	string name;
	bait__ast__ExprId expr;
	bait__ast__Type typ;
	bait__token__Pos pos;
};
struct bait__ast__Import {
	string name;
	string alias;
	enum bait__ast__Language lang;
	bait__token__Pos pos;
};
struct bait__ast__Table {
	map_string_bait__ast__Type type_idxs;
	Array_ptr_bait__ast__TypeSymbol type_symbols;
	Array_bait__ast__Type needed_equality_funs;
	Array_bait__ast__Type needed_str_funs;
	map_string_Array_Array_bait__ast__Type generic_fun_types;
};
struct bait__ast__FunInfo {
	bool is_alias;
	Array_bait__ast__Type param_types;
	bait__ast__Type return_type;
};
struct bait__ast__SumTypeInfo {
	Array_bait__ast__Type variants;
};
struct bait__ast__TypeSymbol {
	string pkg;
	string mix_name;
	string key;
	enum bait__ast__TypeKind kind;
	Array_bait__ast__FunDecl methods;
	bait__ast__Type parent;
	map_string_bait__ast__FunDecl overloads;
	bool is_pub;
	bait__ast__TypeInfo info;
};
struct bait__ast__GenericInst {
	Array_bait__ast__Type concrete_types;
};
struct bait__ast__StructInfo {
	Array_bait__ast__StructField fields;
	Array_string generic_names;
};
struct bait__ast__ArrayInfo {
	bait__ast__Type elem_type;
};
struct bait__ast__MapInfo {
	bait__ast__Type key_type;
	bait__ast__Type val_type;
};
struct bait__ast__EnumInfo {
	Array_string vals;
};
struct bait__ast__EmptyInfo {
};
struct bait__context__Scope {
	bait__context__Scope* parent;
	map_string_bait__context__ScopeObject objects;
	Array_string redefined_syms;
	bool is_local;
	bool is_closure;
};
struct bait__context__ScopeObject {
	enum bait__context__ObjectKind kind;
	bait__ast__Type typ;
	bait__ast__Type smartcast_from;
	bool is_pub;
	bool is_mut;
	string pkg;
	bait__ast__Expr expr;
	bool noreturn;
	bait__ast__Type return_type;
	Array_bait__ast__Param params;
	Array_bait__ast__Attribute attrs;
	Array_string generic_names;
	string key;
};
struct bait__parser__FFIRes {
	enum bait__ast__Language lang;
	string pkg;
};
struct bait__gen__js__Gen {
	bait__preference__Prefs pref;
	bait__ast__Table* table;
	bait__ast__Pool* pool;
	string path;
	string pkg;
	strings__Builder type_defs_out;
	strings__Builder global_out;
	strings__Builder fun_decls_out;
	strings__Builder out;
	i32 indent;
	bool empty_line;
	Array_i32 stmt_offsets;
	map_string_string foreign_imports;
	Array_bait__ast__Type generated_str_funs;
	i32 tmp_counter;
	map_string_bait__ast__Type cur_concrete_types;
	bait__ast__FunDecl cur_fun;
	bool is_for_loop_head;
	bool is_lhs_assign;
	bool is_array_map_set;
	bool is_for_in_val;
	bool is_for_in_ref;
	Array_string ref_vars;
	string match_cache_name;
	string match_cache_tmp;
	string baitexe;
	string baitdir;
	string baithash;
};
struct bait__gen__c__Gen {
	bait__preference__Prefs pref;
	bait__ast__Table* table;
	bait__ast__Pool* pool;
	string path;
	string pkg;
	strings__Builder main_inits_out;
	strings__Builder result_defs_out;
	strings__Builder type_defs_out;
	strings__Builder sum_impls_out;
	strings__Builder fun_decls_out;
	strings__Builder type_impls_out;
	strings__Builder auto_funs_out;
	strings__Builder globals_out;
	strings__Builder anon_funs_out;
	strings__Builder out;
	i32 indent;
	bool empty_line;
	Array_i32 stmt_offsets;
	Array_string foreign_imports;
	Array_bait__ast__Type generated_eq_funs;
	Array_string generated_map_inits;
	Array_string generated_clone_funs;
	Array_bait__ast__Type generated_str_funs;
	Array_string generated_sum_casts;
	Array_string generated_results;
	Array_string generated_type_defs;
	Array_string generated_struct_bodies;
	i32 tmp_counter;
	Array_string loop_label_names;
	Array_string loop_continue_targets;
	map_string_bait__ast__Type cur_concrete_types;
	bait__ast__FunDecl cur_fun;
	Array_string ref_vars;
	bool is_for_in_val;
	bool is_for_in_ref;
	bool is_lhs_assign;
	bool is_array_map_set;
	bool is_for_loop_head;
	string baitexe;
	string baitdir;
	string baithash;
};
struct time__Time {
	i32 year;
	i32 month;
	i32 day;
	i32 hour;
	i32 minute;
	i32 second;
	i32 millisecond;
	i64 bait_unix;
};
struct Result_Array_string_ {
	bool is_error;
	string msg;
	Array_string data;
};
struct Result_void_ {
	bool is_error;
	string msg;
};
struct Result_bait__ast__Expr_ {
	bool is_error;
	string msg;
	bait__ast__Expr data;
};
struct Result_Array_bait__ast__Expr_ {
	bool is_error;
	string msg;
	Array_bait__ast__Expr data;
};
struct Result_bait__ast__ArrayInit_ {
	bool is_error;
	string msg;
	bait__ast__ArrayInit data;
};
struct Result_bait__ast__AsCast_ {
	bool is_error;
	string msg;
	bait__ast__AsCast data;
};
struct Result_bait__ast__ComptimeVar_ {
	bool is_error;
	string msg;
	bait__ast__ComptimeVar data;
};
struct Result_bait__ast__EnumVal_ {
	bool is_error;
	string msg;
	bait__ast__EnumVal data;
};
struct Result_bait__ast__Ident_ {
	bool is_error;
	string msg;
	bait__ast__Ident data;
};
struct Result_bait__ast__IndexExpr_ {
	bool is_error;
	string msg;
	bait__ast__IndexExpr data;
};
struct Result_bait__ast__InfixExpr_ {
	bool is_error;
	string msg;
	bait__ast__InfixExpr data;
};
struct Result_bait__ast__MapInit_ {
	bool is_error;
	string msg;
	bait__ast__MapInit data;
};
struct Result_bait__ast__ParExpr_ {
	bool is_error;
	string msg;
	bait__ast__ParExpr data;
};
struct Result_bait__ast__PrefixExpr_ {
	bool is_error;
	string msg;
	bait__ast__PrefixExpr data;
};
struct Result_bait__ast__RangeExpr_ {
	bool is_error;
	string msg;
	bait__ast__RangeExpr data;
};
struct Result_bait__ast__TypeOf_ {
	bool is_error;
	string msg;
	bait__ast__TypeOf data;
};
struct Result_bait__ast__Stmt_ {
	bool is_error;
	string msg;
	bait__ast__Stmt data;
};
struct Result_bait__ast__ForClassicLoop_ {
	bool is_error;
	string msg;
	bait__ast__ForClassicLoop data;
};
struct Result_bait__ast__ForInLoop_ {
	bool is_error;
	string msg;
	bait__ast__ForInLoop data;
};
struct Result_bait__ast__FunDecl_ {
	bool is_error;
	string msg;
	bait__ast__FunDecl data;
};
struct Result_bait__ast__AnonFun_ {
	bool is_error;
	string msg;
	bait__ast__AnonFun data;
};
struct Result_Array_bait__ast__Param_ {
	bool is_error;
	string msg;
	Array_bait__ast__Param data;
};
struct Result_bait__ast__CallExpr_ {
	bool is_error;
	string msg;
	bait__ast__CallExpr data;
};
struct Result_Array_bait__ast__CallArg_ {
	bool is_error;
	string msg;
	Array_bait__ast__CallArg data;
};
struct Result_bait__ast__OrBlock_ {
	bool is_error;
	string msg;
	bait__ast__OrBlock data;
};
struct Result_bait__ast__IfMatch_ {
	bool is_error;
	string msg;
	bait__ast__IfMatch data;
};
struct Result_bait__ast__Import_ {
	bool is_error;
	string msg;
	bait__ast__Import data;
};
struct Result_Array_bait__ast__Import_ {
	bool is_error;
	string msg;
	Array_bait__ast__Import data;
};
struct Result_bait__ast__File_ {
	bool is_error;
	string msg;
	bait__ast__File data;
};
struct Result_string_ {
	bool is_error;
	string msg;
	string data;
};
struct Result_Array_bait__ast__StmtId_ {
	bool is_error;
	string msg;
	Array_bait__ast__StmtId data;
};
struct Result_bait__ast__Language_ {
	bool is_error;
	string msg;
	enum bait__ast__Language data;
};
struct Result_bait__parser__FFIRes_ {
	bool is_error;
	string msg;
	bait__parser__FFIRes data;
};
struct Result_bait__ast__AssertStmt_ {
	bool is_error;
	string msg;
	bait__ast__AssertStmt data;
};
struct Result_bait__ast__AssignStmt_ {
	bool is_error;
	string msg;
	bait__ast__AssignStmt data;
};
struct Result_bait__ast__Block_ {
	bool is_error;
	string msg;
	bait__ast__Block data;
};
struct Result_bait__ast__ConstDecl_ {
	bool is_error;
	string msg;
	bait__ast__ConstDecl data;
};
struct Result_bait__ast__LoopControlStmt_ {
	bool is_error;
	string msg;
	bait__ast__LoopControlStmt data;
};
struct Result_bait__ast__ExprStmt_ {
	bool is_error;
	string msg;
	bait__ast__ExprStmt data;
};
struct Result_bait__ast__EnumDecl_ {
	bool is_error;
	string msg;
	bait__ast__EnumDecl data;
};
struct Result_bait__ast__StaticDecl_ {
	bool is_error;
	string msg;
	bait__ast__StaticDecl data;
};
struct Result_bait__ast__InterfaceDecl_ {
	bool is_error;
	string msg;
	bait__ast__InterfaceDecl data;
};
struct Result_bait__ast__ReturnStmt_ {
	bool is_error;
	string msg;
	bait__ast__ReturnStmt data;
};
struct Result_bait__ast__TypeDecl_ {
	bool is_error;
	string msg;
	bait__ast__TypeDecl data;
};
struct Result_bait__ast__StructDecl_ {
	bool is_error;
	string msg;
	bait__ast__StructDecl data;
};
struct Result_bait__ast__StructField_ {
	bool is_error;
	string msg;
	bait__ast__StructField data;
};
struct Result_bait__ast__StructInit_ {
	bool is_error;
	string msg;
	bait__ast__StructInit data;
};
struct Result_bait__ast__StructInitField_ {
	bool is_error;
	string msg;
	bait__ast__StructInitField data;
};
struct Result_bait__ast__Type_ {
	bool is_error;
	string msg;
	bait__ast__Type data;
};
struct Result_Array_bait__ast__Type_ {
	bool is_error;
	string msg;
	Array_bait__ast__Type data;
};
static const u32 hash__fnv1a__prime_32 = (u32)(16777619U);
static const u32 hash__fnv1a__offset_basis_32 = (u32)(2166136261U);
static const u64 hash__fnv1a__prime_64 = (u64)(1099511628211ULL);
static const u64 hash__fnv1a__offset_basis_64 = (u64)(14695981039346656037ULL);
static const i32 builtin__map_min_cap = 8;
static const i32 builtin__map_max_load_num = 7;
static const i32 builtin__map_max_load_den = 10;
static const i8 builtin__MIN_I8 = (i8)(-128);
static const i8 builtin__MAX_I8 = (i8)(127);
static const i16 builtin__MIN_I16 = (i16)(-32768);
static const i16 builtin__MAX_I16 = (i16)(32767);
static const i32 builtin__MIN_I32 = -2147483648;
static const i32 builtin__MAX_I32 = 2147483647;
static const i64 builtin__MIN_I64 = (i64)(-0x8000000000000000LL);
static const i64 builtin__MAX_I64 = (i64)(9223372036854775807LL);
static const u8 builtin__MIN_U8 = (u8)(0);
static const u8 builtin__MAX_U8 = (u8)(255);
static const u16 builtin__MIN_U16 = (u16)(0);
static const u16 builtin__MAX_U16 = (u16)(65535);
static const u32 builtin__MIN_U32 = (u32)(0U);
static const u32 builtin__MAX_U32 = (u32)(4294967295U);
static const u64 builtin__MIN_U64 = (u64)(0ULL);
static const u64 builtin__MAX_U64 = (u64)(18446744073709551615ULL);
#define os__PATH_SEP from_c_string("/")
#define bait__ast__NO_ATTR (bait__ast__Attribute){.name = {0}, .value = {0}, .pos = {0}}
#define bait__ast__NO_EXPR (bait__ast__ExprId)(0)
#define bait__ast__NO_STMT (bait__ast__StmtId)(0)
static const i32 bait__ast__USER_TYPES_SPACE = 18;
#define bait__context__UNKNOWN_OBJECT (bait__context__ScopeObject){.kind = bait__context__ObjectKind__unknown, .typ = 0, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}}
#define bait__util__VERSION from_c_string("0.0.10")
#define bait__util__FULL_VERSION interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__util__VERSION, from_c_string(" "), from_c_string("6b9fa90"), from_c_string(""), }))
#define bait__util__tools__VERBOSE Array_contains_string(os__ARGS, from_c_string("--verbose")) || Array_contains_string(os__ARGS, from_c_string("-v"))
bool Array_bait__ast__Type_eq(Array_bait__ast__Type a, Array_bait__ast__Type b) {
	if (a.length != b.length) {
		return false;
	}
	for (int i = 0; i < a.length; i++) {
		if (*(bait__ast__Type*)Array_get(a, i) != *(bait__ast__Type*)Array_get(b, i)) {
			return false;
		}
	}
	return true;
}

bait__ast__Expr v_bait__ast__InvalidExpr_to_bait__ast__Expr(bait__ast__InvalidExpr x) {
	bait__ast__InvalidExpr* ptr = malloc(sizeof(bait__ast__InvalidExpr));
	memcpy(ptr, &x, sizeof(bait__ast__InvalidExpr));
	return (bait__ast__Expr){ .v_bait__ast__InvalidExpr = ptr, .typ = 191 };
}

bait__ast__Stmt v_bait__ast__InvalidStmt_to_bait__ast__Stmt(bait__ast__InvalidStmt x) {
	bait__ast__InvalidStmt* ptr = malloc(sizeof(bait__ast__InvalidStmt));
	memcpy(ptr, &x, sizeof(bait__ast__InvalidStmt));
	return (bait__ast__Stmt){ .v_bait__ast__InvalidStmt = ptr, .typ = 164 };
}

bait__ast__FunInfo* v_bait__ast__FunInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x) {
	if (__builtin_expect(x.typ != 229, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 239: got = "bait.ast.ArrayInfo"; break;
		case 241: got = "bait.ast.EnumInfo"; break;
		case 229: got = "bait.ast.FunInfo"; break;
		case 237: got = "bait.ast.GenericInst"; break;
		case 240: got = "bait.ast.MapInfo"; break;
		case 238: got = "bait.ast.StructInfo"; break;
		case 230: got = "bait.ast.SumTypeInfo"; break;
		case 242: got = "bait.ast.EmptyInfo"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.FunInfo, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__FunInfo;
}

bait__ast__SumTypeInfo* v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x) {
	if (__builtin_expect(x.typ != 230, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 239: got = "bait.ast.ArrayInfo"; break;
		case 241: got = "bait.ast.EnumInfo"; break;
		case 229: got = "bait.ast.FunInfo"; break;
		case 237: got = "bait.ast.GenericInst"; break;
		case 240: got = "bait.ast.MapInfo"; break;
		case 238: got = "bait.ast.StructInfo"; break;
		case 230: got = "bait.ast.SumTypeInfo"; break;
		case 242: got = "bait.ast.EmptyInfo"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.SumTypeInfo, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__SumTypeInfo;
}

bait__ast__TypeInfo v_bait__ast__GenericInst_to_bait__ast__TypeInfo(bait__ast__GenericInst x) {
	bait__ast__GenericInst* ptr = malloc(sizeof(bait__ast__GenericInst));
	memcpy(ptr, &x, sizeof(bait__ast__GenericInst));
	return (bait__ast__TypeInfo){ .v_bait__ast__GenericInst = ptr, .typ = 237 };
}

bait__ast__StructInfo* v_bait__ast__StructInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x) {
	if (__builtin_expect(x.typ != 238, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 239: got = "bait.ast.ArrayInfo"; break;
		case 241: got = "bait.ast.EnumInfo"; break;
		case 229: got = "bait.ast.FunInfo"; break;
		case 237: got = "bait.ast.GenericInst"; break;
		case 240: got = "bait.ast.MapInfo"; break;
		case 238: got = "bait.ast.StructInfo"; break;
		case 230: got = "bait.ast.SumTypeInfo"; break;
		case 242: got = "bait.ast.EmptyInfo"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.StructInfo, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__StructInfo;
}

bait__ast__GenericInst* v_bait__ast__GenericInst_from_bait__ast__TypeInfo(bait__ast__TypeInfo x) {
	if (__builtin_expect(x.typ != 237, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 239: got = "bait.ast.ArrayInfo"; break;
		case 241: got = "bait.ast.EnumInfo"; break;
		case 229: got = "bait.ast.FunInfo"; break;
		case 237: got = "bait.ast.GenericInst"; break;
		case 240: got = "bait.ast.MapInfo"; break;
		case 238: got = "bait.ast.StructInfo"; break;
		case 230: got = "bait.ast.SumTypeInfo"; break;
		case 242: got = "bait.ast.EmptyInfo"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.GenericInst, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__GenericInst;
}

bait__ast__TypeInfo v_bait__ast__ArrayInfo_to_bait__ast__TypeInfo(bait__ast__ArrayInfo x) {
	bait__ast__ArrayInfo* ptr = malloc(sizeof(bait__ast__ArrayInfo));
	memcpy(ptr, &x, sizeof(bait__ast__ArrayInfo));
	return (bait__ast__TypeInfo){ .v_bait__ast__ArrayInfo = ptr, .typ = 239 };
}

bait__ast__TypeInfo v_bait__ast__MapInfo_to_bait__ast__TypeInfo(bait__ast__MapInfo x) {
	bait__ast__MapInfo* ptr = malloc(sizeof(bait__ast__MapInfo));
	memcpy(ptr, &x, sizeof(bait__ast__MapInfo));
	return (bait__ast__TypeInfo){ .v_bait__ast__MapInfo = ptr, .typ = 240 };
}

bait__ast__TypeInfo v_bait__ast__FunInfo_to_bait__ast__TypeInfo(bait__ast__FunInfo x) {
	bait__ast__FunInfo* ptr = malloc(sizeof(bait__ast__FunInfo));
	memcpy(ptr, &x, sizeof(bait__ast__FunInfo));
	return (bait__ast__TypeInfo){ .v_bait__ast__FunInfo = ptr, .typ = 229 };
}

bait__ast__TypeInfo v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo(bait__ast__EmptyInfo x) {
	bait__ast__EmptyInfo* ptr = malloc(sizeof(bait__ast__EmptyInfo));
	memcpy(ptr, &x, sizeof(bait__ast__EmptyInfo));
	return (bait__ast__TypeInfo){ .v_bait__ast__EmptyInfo = ptr, .typ = 242 };
}

bait__ast__Expr v_bait__ast__Void_to_bait__ast__Expr(bait__ast__Void x) {
	bait__ast__Void* ptr = malloc(sizeof(bait__ast__Void));
	memcpy(ptr, &x, sizeof(bait__ast__Void));
	return (bait__ast__Expr){ .v_bait__ast__Void = ptr, .typ = 163 };
}

bait__ast__Expr v_bait__ast__CallExpr_to_bait__ast__Expr(bait__ast__CallExpr x) {
	bait__ast__CallExpr* ptr = malloc(sizeof(bait__ast__CallExpr));
	memcpy(ptr, &x, sizeof(bait__ast__CallExpr));
	return (bait__ast__Expr){ .v_bait__ast__CallExpr = ptr, .typ = 171 };
}

bait__ast__Expr v_bait__ast__RangeExpr_to_bait__ast__Expr(bait__ast__RangeExpr x) {
	bait__ast__RangeExpr* ptr = malloc(sizeof(bait__ast__RangeExpr));
	memcpy(ptr, &x, sizeof(bait__ast__RangeExpr));
	return (bait__ast__Expr){ .v_bait__ast__RangeExpr = ptr, .typ = 184 };
}

bait__ast__Expr v_bait__ast__IndexExpr_to_bait__ast__Expr(bait__ast__IndexExpr x) {
	bait__ast__IndexExpr* ptr = malloc(sizeof(bait__ast__IndexExpr));
	memcpy(ptr, &x, sizeof(bait__ast__IndexExpr));
	return (bait__ast__Expr){ .v_bait__ast__IndexExpr = ptr, .typ = 178 };
}

bait__ast__Expr v_bait__ast__AsCast_to_bait__ast__Expr(bait__ast__AsCast x) {
	bait__ast__AsCast* ptr = malloc(sizeof(bait__ast__AsCast));
	memcpy(ptr, &x, sizeof(bait__ast__AsCast));
	return (bait__ast__Expr){ .v_bait__ast__AsCast = ptr, .typ = 168 };
}

bait__ast__Expr v_bait__ast__InfixExpr_to_bait__ast__Expr(bait__ast__InfixExpr x) {
	bait__ast__InfixExpr* ptr = malloc(sizeof(bait__ast__InfixExpr));
	memcpy(ptr, &x, sizeof(bait__ast__InfixExpr));
	return (bait__ast__Expr){ .v_bait__ast__InfixExpr = ptr, .typ = 179 };
}

bait__ast__Expr v_bait__ast__CharLiteral_to_bait__ast__Expr(bait__ast__CharLiteral x) {
	bait__ast__CharLiteral* ptr = malloc(sizeof(bait__ast__CharLiteral));
	memcpy(ptr, &x, sizeof(bait__ast__CharLiteral));
	return (bait__ast__Expr){ .v_bait__ast__CharLiteral = ptr, .typ = 172 };
}

bait__ast__Expr v_bait__ast__EnumVal_to_bait__ast__Expr(bait__ast__EnumVal x) {
	bait__ast__EnumVal* ptr = malloc(sizeof(bait__ast__EnumVal));
	memcpy(ptr, &x, sizeof(bait__ast__EnumVal));
	return (bait__ast__Expr){ .v_bait__ast__EnumVal = ptr, .typ = 174 };
}

bait__ast__Expr v_bait__ast__FloatLiteral_to_bait__ast__Expr(bait__ast__FloatLiteral x) {
	bait__ast__FloatLiteral* ptr = malloc(sizeof(bait__ast__FloatLiteral));
	memcpy(ptr, &x, sizeof(bait__ast__FloatLiteral));
	return (bait__ast__Expr){ .v_bait__ast__FloatLiteral = ptr, .typ = 175 };
}

bait__ast__Expr v_bait__ast__IntegerLiteral_to_bait__ast__Expr(bait__ast__IntegerLiteral x) {
	bait__ast__IntegerLiteral* ptr = malloc(sizeof(bait__ast__IntegerLiteral));
	memcpy(ptr, &x, sizeof(bait__ast__IntegerLiteral));
	return (bait__ast__Expr){ .v_bait__ast__IntegerLiteral = ptr, .typ = 180 };
}

bait__ast__Expr v_bait__ast__ArrayInit_to_bait__ast__Expr(bait__ast__ArrayInit x) {
	bait__ast__ArrayInit* ptr = malloc(sizeof(bait__ast__ArrayInit));
	memcpy(ptr, &x, sizeof(bait__ast__ArrayInit));
	return (bait__ast__Expr){ .v_bait__ast__ArrayInit = ptr, .typ = 167 };
}

bait__ast__Expr v_bait__ast__ParExpr_to_bait__ast__Expr(bait__ast__ParExpr x) {
	bait__ast__ParExpr* ptr = malloc(sizeof(bait__ast__ParExpr));
	memcpy(ptr, &x, sizeof(bait__ast__ParExpr));
	return (bait__ast__Expr){ .v_bait__ast__ParExpr = ptr, .typ = 182 };
}

bait__ast__Expr v_bait__ast__AnonFun_to_bait__ast__Expr(bait__ast__AnonFun x) {
	bait__ast__AnonFun* ptr = malloc(sizeof(bait__ast__AnonFun));
	memcpy(ptr, &x, sizeof(bait__ast__AnonFun));
	return (bait__ast__Expr){ .v_bait__ast__AnonFun = ptr, .typ = 166 };
}

bait__ast__Expr v_bait__ast__BoolLiteral_to_bait__ast__Expr(bait__ast__BoolLiteral x) {
	bait__ast__BoolLiteral* ptr = malloc(sizeof(bait__ast__BoolLiteral));
	memcpy(ptr, &x, sizeof(bait__ast__BoolLiteral));
	return (bait__ast__Expr){ .v_bait__ast__BoolLiteral = ptr, .typ = 170 };
}

bait__ast__Expr v_bait__ast__IfMatch_to_bait__ast__Expr(bait__ast__IfMatch x) {
	bait__ast__IfMatch* ptr = malloc(sizeof(bait__ast__IfMatch));
	memcpy(ptr, &x, sizeof(bait__ast__IfMatch));
	return (bait__ast__Expr){ .v_bait__ast__IfMatch = ptr, .typ = 162 };
}

bait__ast__Expr v_bait__ast__Ident_to_bait__ast__Expr(bait__ast__Ident x) {
	bait__ast__Ident* ptr = malloc(sizeof(bait__ast__Ident));
	memcpy(ptr, &x, sizeof(bait__ast__Ident));
	return (bait__ast__Expr){ .v_bait__ast__Ident = ptr, .typ = 177 };
}

bait__ast__Expr v_bait__ast__PrefixExpr_to_bait__ast__Expr(bait__ast__PrefixExpr x) {
	bait__ast__PrefixExpr* ptr = malloc(sizeof(bait__ast__PrefixExpr));
	memcpy(ptr, &x, sizeof(bait__ast__PrefixExpr));
	return (bait__ast__Expr){ .v_bait__ast__PrefixExpr = ptr, .typ = 183 };
}

bait__ast__Expr v_bait__ast__TypeOf_to_bait__ast__Expr(bait__ast__TypeOf x) {
	bait__ast__TypeOf* ptr = malloc(sizeof(bait__ast__TypeOf));
	memcpy(ptr, &x, sizeof(bait__ast__TypeOf));
	return (bait__ast__Expr){ .v_bait__ast__TypeOf = ptr, .typ = 190 };
}

bait__ast__Expr v_bait__ast__ComptimeVar_to_bait__ast__Expr(bait__ast__ComptimeVar x) {
	bait__ast__ComptimeVar* ptr = malloc(sizeof(bait__ast__ComptimeVar));
	memcpy(ptr, &x, sizeof(bait__ast__ComptimeVar));
	return (bait__ast__Expr){ .v_bait__ast__ComptimeVar = ptr, .typ = 173 };
}

bait__ast__Expr v_bait__ast__SelectorExpr_to_bait__ast__Expr(bait__ast__SelectorExpr x) {
	bait__ast__SelectorExpr* ptr = malloc(sizeof(bait__ast__SelectorExpr));
	memcpy(ptr, &x, sizeof(bait__ast__SelectorExpr));
	return (bait__ast__Expr){ .v_bait__ast__SelectorExpr = ptr, .typ = 185 };
}

bait__ast__StringLiteral* v_bait__ast__StringLiteral_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 186, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.StringLiteral, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__StringLiteral;
}

bait__ast__Expr v_bait__ast__HashExpr_to_bait__ast__Expr(bait__ast__HashExpr x) {
	bait__ast__HashExpr* ptr = malloc(sizeof(bait__ast__HashExpr));
	memcpy(ptr, &x, sizeof(bait__ast__HashExpr));
	return (bait__ast__Expr){ .v_bait__ast__HashExpr = ptr, .typ = 176 };
}

bait__ast__Expr v_bait__ast__BlankIdent_to_bait__ast__Expr(bait__ast__BlankIdent x) {
	bait__ast__BlankIdent* ptr = malloc(sizeof(bait__ast__BlankIdent));
	memcpy(ptr, &x, sizeof(bait__ast__BlankIdent));
	return (bait__ast__Expr){ .v_bait__ast__BlankIdent = ptr, .typ = 169 };
}

bait__ast__Expr v_bait__ast__MapInit_to_bait__ast__Expr(bait__ast__MapInit x) {
	bait__ast__MapInit* ptr = malloc(sizeof(bait__ast__MapInit));
	memcpy(ptr, &x, sizeof(bait__ast__MapInit));
	return (bait__ast__Expr){ .v_bait__ast__MapInit = ptr, .typ = 181 };
}

bait__ast__Expr v_bait__ast__StructInit_to_bait__ast__Expr(bait__ast__StructInit x) {
	bait__ast__StructInit* ptr = malloc(sizeof(bait__ast__StructInit));
	memcpy(ptr, &x, sizeof(bait__ast__StructInit));
	return (bait__ast__Expr){ .v_bait__ast__StructInit = ptr, .typ = 188 };
}

bait__ast__Expr v_bait__ast__StringLiteral_to_bait__ast__Expr(bait__ast__StringLiteral x) {
	bait__ast__StringLiteral* ptr = malloc(sizeof(bait__ast__StringLiteral));
	memcpy(ptr, &x, sizeof(bait__ast__StringLiteral));
	return (bait__ast__Expr){ .v_bait__ast__StringLiteral = ptr, .typ = 186 };
}

bait__ast__Expr v_bait__ast__StringInterLiteral_to_bait__ast__Expr(bait__ast__StringInterLiteral x) {
	bait__ast__StringInterLiteral* ptr = malloc(sizeof(bait__ast__StringInterLiteral));
	memcpy(ptr, &x, sizeof(bait__ast__StringInterLiteral));
	return (bait__ast__Expr){ .v_bait__ast__StringInterLiteral = ptr, .typ = 187 };
}

bait__ast__Stmt v_bait__ast__ForClassicLoop_to_bait__ast__Stmt(bait__ast__ForClassicLoop x) {
	bait__ast__ForClassicLoop* ptr = malloc(sizeof(bait__ast__ForClassicLoop));
	memcpy(ptr, &x, sizeof(bait__ast__ForClassicLoop));
	return (bait__ast__Stmt){ .v_bait__ast__ForClassicLoop = ptr, .typ = 153 };
}

bait__ast__Stmt v_bait__ast__ForInLoop_to_bait__ast__Stmt(bait__ast__ForInLoop x) {
	bait__ast__ForInLoop* ptr = malloc(sizeof(bait__ast__ForInLoop));
	memcpy(ptr, &x, sizeof(bait__ast__ForInLoop));
	return (bait__ast__Stmt){ .v_bait__ast__ForInLoop = ptr, .typ = 154 };
}

bait__ast__Stmt v_bait__ast__ForLoop_to_bait__ast__Stmt(bait__ast__ForLoop x) {
	bait__ast__ForLoop* ptr = malloc(sizeof(bait__ast__ForLoop));
	memcpy(ptr, &x, sizeof(bait__ast__ForLoop));
	return (bait__ast__Stmt){ .v_bait__ast__ForLoop = ptr, .typ = 152 };
}

bait__ast__Stmt v_bait__ast__AssignStmt_to_bait__ast__Stmt(bait__ast__AssignStmt x) {
	bait__ast__AssignStmt* ptr = malloc(sizeof(bait__ast__AssignStmt));
	memcpy(ptr, &x, sizeof(bait__ast__AssignStmt));
	return (bait__ast__Stmt){ .v_bait__ast__AssignStmt = ptr, .typ = 147 };
}

bait__ast__Expr v_bait__ast__TmpVar_to_bait__ast__Expr(bait__ast__TmpVar x) {
	bait__ast__TmpVar* ptr = malloc(sizeof(bait__ast__TmpVar));
	memcpy(ptr, &x, sizeof(bait__ast__TmpVar));
	return (bait__ast__Expr){ .v_bait__ast__TmpVar = ptr, .typ = 189 };
}

bait__ast__Stmt v_bait__ast__FunDecl_to_bait__ast__Stmt(bait__ast__FunDecl x) {
	bait__ast__FunDecl* ptr = malloc(sizeof(bait__ast__FunDecl));
	memcpy(ptr, &x, sizeof(bait__ast__FunDecl));
	return (bait__ast__Stmt){ .v_bait__ast__FunDecl = ptr, .typ = 155 };
}

bait__ast__Stmt v_bait__ast__ExprStmt_to_bait__ast__Stmt(bait__ast__ExprStmt x) {
	bait__ast__ExprStmt* ptr = malloc(sizeof(bait__ast__ExprStmt));
	memcpy(ptr, &x, sizeof(bait__ast__ExprStmt));
	return (bait__ast__Stmt){ .v_bait__ast__ExprStmt = ptr, .typ = 151 };
}

bait__ast__Stmt v_bait__ast__ConstDecl_to_bait__ast__Stmt(bait__ast__ConstDecl x) {
	bait__ast__ConstDecl* ptr = malloc(sizeof(bait__ast__ConstDecl));
	memcpy(ptr, &x, sizeof(bait__ast__ConstDecl));
	return (bait__ast__Stmt){ .v_bait__ast__ConstDecl = ptr, .typ = 149 };
}

bait__ast__Stmt v_bait__ast__EnumDecl_to_bait__ast__Stmt(bait__ast__EnumDecl x) {
	bait__ast__EnumDecl* ptr = malloc(sizeof(bait__ast__EnumDecl));
	memcpy(ptr, &x, sizeof(bait__ast__EnumDecl));
	return (bait__ast__Stmt){ .v_bait__ast__EnumDecl = ptr, .typ = 150 };
}

bait__ast__Stmt v_bait__ast__InterfaceDecl_to_bait__ast__Stmt(bait__ast__InterfaceDecl x) {
	bait__ast__InterfaceDecl* ptr = malloc(sizeof(bait__ast__InterfaceDecl));
	memcpy(ptr, &x, sizeof(bait__ast__InterfaceDecl));
	return (bait__ast__Stmt){ .v_bait__ast__InterfaceDecl = ptr, .typ = 157 };
}

bait__ast__Stmt v_bait__ast__StaticDecl_to_bait__ast__Stmt(bait__ast__StaticDecl x) {
	bait__ast__StaticDecl* ptr = malloc(sizeof(bait__ast__StaticDecl));
	memcpy(ptr, &x, sizeof(bait__ast__StaticDecl));
	return (bait__ast__Stmt){ .v_bait__ast__StaticDecl = ptr, .typ = 156 };
}

bait__ast__Stmt v_bait__ast__StructDecl_to_bait__ast__Stmt(bait__ast__StructDecl x) {
	bait__ast__StructDecl* ptr = malloc(sizeof(bait__ast__StructDecl));
	memcpy(ptr, &x, sizeof(bait__ast__StructDecl));
	return (bait__ast__Stmt){ .v_bait__ast__StructDecl = ptr, .typ = 159 };
}

bait__ast__Stmt v_bait__ast__TypeDecl_to_bait__ast__Stmt(bait__ast__TypeDecl x) {
	bait__ast__TypeDecl* ptr = malloc(sizeof(bait__ast__TypeDecl));
	memcpy(ptr, &x, sizeof(bait__ast__TypeDecl));
	return (bait__ast__Stmt){ .v_bait__ast__TypeDecl = ptr, .typ = 160 };
}

bait__ast__Stmt v_bait__ast__Block_to_bait__ast__Stmt(bait__ast__Block x) {
	bait__ast__Block* ptr = malloc(sizeof(bait__ast__Block));
	memcpy(ptr, &x, sizeof(bait__ast__Block));
	return (bait__ast__Stmt){ .v_bait__ast__Block = ptr, .typ = 148 };
}

bait__ast__Stmt v_bait__ast__AssertStmt_to_bait__ast__Stmt(bait__ast__AssertStmt x) {
	bait__ast__AssertStmt* ptr = malloc(sizeof(bait__ast__AssertStmt));
	memcpy(ptr, &x, sizeof(bait__ast__AssertStmt));
	return (bait__ast__Stmt){ .v_bait__ast__AssertStmt = ptr, .typ = 146 };
}

bait__ast__Stmt v_bait__ast__LoopControlStmt_to_bait__ast__Stmt(bait__ast__LoopControlStmt x) {
	bait__ast__LoopControlStmt* ptr = malloc(sizeof(bait__ast__LoopControlStmt));
	memcpy(ptr, &x, sizeof(bait__ast__LoopControlStmt));
	return (bait__ast__Stmt){ .v_bait__ast__LoopControlStmt = ptr, .typ = 161 };
}

bait__ast__Stmt v_bait__ast__IfMatch_to_bait__ast__Stmt(bait__ast__IfMatch x) {
	bait__ast__IfMatch* ptr = malloc(sizeof(bait__ast__IfMatch));
	memcpy(ptr, &x, sizeof(bait__ast__IfMatch));
	return (bait__ast__Stmt){ .v_bait__ast__IfMatch = ptr, .typ = 162 };
}

bait__ast__Stmt v_bait__ast__ReturnStmt_to_bait__ast__Stmt(bait__ast__ReturnStmt x) {
	bait__ast__ReturnStmt* ptr = malloc(sizeof(bait__ast__ReturnStmt));
	memcpy(ptr, &x, sizeof(bait__ast__ReturnStmt));
	return (bait__ast__Stmt){ .v_bait__ast__ReturnStmt = ptr, .typ = 158 };
}

bait__ast__TypeInfo v_bait__ast__EnumInfo_to_bait__ast__TypeInfo(bait__ast__EnumInfo x) {
	bait__ast__EnumInfo* ptr = malloc(sizeof(bait__ast__EnumInfo));
	memcpy(ptr, &x, sizeof(bait__ast__EnumInfo));
	return (bait__ast__TypeInfo){ .v_bait__ast__EnumInfo = ptr, .typ = 241 };
}

bait__ast__TypeInfo v_bait__ast__StructInfo_to_bait__ast__TypeInfo(bait__ast__StructInfo x) {
	bait__ast__StructInfo* ptr = malloc(sizeof(bait__ast__StructInfo));
	memcpy(ptr, &x, sizeof(bait__ast__StructInfo));
	return (bait__ast__TypeInfo){ .v_bait__ast__StructInfo = ptr, .typ = 238 };
}

bait__ast__TypeInfo v_bait__ast__SumTypeInfo_to_bait__ast__TypeInfo(bait__ast__SumTypeInfo x) {
	bait__ast__SumTypeInfo* ptr = malloc(sizeof(bait__ast__SumTypeInfo));
	memcpy(ptr, &x, sizeof(bait__ast__SumTypeInfo));
	return (bait__ast__TypeInfo){ .v_bait__ast__SumTypeInfo = ptr, .typ = 230 };
}

bait__ast__Ident* v_bait__ast__Ident_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 177, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.Ident, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__Ident;
}

bait__ast__SelectorExpr* v_bait__ast__SelectorExpr_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 185, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.SelectorExpr, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__SelectorExpr;
}

bait__ast__ArrayInfo* v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x) {
	if (__builtin_expect(x.typ != 239, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 239: got = "bait.ast.ArrayInfo"; break;
		case 241: got = "bait.ast.EnumInfo"; break;
		case 229: got = "bait.ast.FunInfo"; break;
		case 237: got = "bait.ast.GenericInst"; break;
		case 240: got = "bait.ast.MapInfo"; break;
		case 238: got = "bait.ast.StructInfo"; break;
		case 230: got = "bait.ast.SumTypeInfo"; break;
		case 242: got = "bait.ast.EmptyInfo"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.ArrayInfo, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__ArrayInfo;
}

bait__ast__EnumInfo* v_bait__ast__EnumInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x) {
	if (__builtin_expect(x.typ != 241, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 239: got = "bait.ast.ArrayInfo"; break;
		case 241: got = "bait.ast.EnumInfo"; break;
		case 229: got = "bait.ast.FunInfo"; break;
		case 237: got = "bait.ast.GenericInst"; break;
		case 240: got = "bait.ast.MapInfo"; break;
		case 238: got = "bait.ast.StructInfo"; break;
		case 230: got = "bait.ast.SumTypeInfo"; break;
		case 242: got = "bait.ast.EmptyInfo"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.EnumInfo, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__EnumInfo;
}

bait__ast__MapInfo* v_bait__ast__MapInfo_from_bait__ast__TypeInfo(bait__ast__TypeInfo x) {
	if (__builtin_expect(x.typ != 240, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 239: got = "bait.ast.ArrayInfo"; break;
		case 241: got = "bait.ast.EnumInfo"; break;
		case 229: got = "bait.ast.FunInfo"; break;
		case 237: got = "bait.ast.GenericInst"; break;
		case 240: got = "bait.ast.MapInfo"; break;
		case 238: got = "bait.ast.StructInfo"; break;
		case 230: got = "bait.ast.SumTypeInfo"; break;
		case 242: got = "bait.ast.EmptyInfo"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.MapInfo, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__MapInfo;
}

bait__ast__FunDecl* v_bait__ast__FunDecl_from_bait__ast__Stmt(bait__ast__Stmt x) {
	if (__builtin_expect(x.typ != 155, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 146: got = "bait.ast.AssertStmt"; break;
		case 147: got = "bait.ast.AssignStmt"; break;
		case 148: got = "bait.ast.Block"; break;
		case 149: got = "bait.ast.ConstDecl"; break;
		case 150: got = "bait.ast.EnumDecl"; break;
		case 151: got = "bait.ast.ExprStmt"; break;
		case 152: got = "bait.ast.ForLoop"; break;
		case 153: got = "bait.ast.ForClassicLoop"; break;
		case 154: got = "bait.ast.ForInLoop"; break;
		case 155: got = "bait.ast.FunDecl"; break;
		case 156: got = "bait.ast.StaticDecl"; break;
		case 157: got = "bait.ast.InterfaceDecl"; break;
		case 158: got = "bait.ast.ReturnStmt"; break;
		case 159: got = "bait.ast.StructDecl"; break;
		case 160: got = "bait.ast.TypeDecl"; break;
		case 161: got = "bait.ast.LoopControlStmt"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 163: got = "bait.ast.Void"; break;
		case 164: got = "bait.ast.InvalidStmt"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.FunDecl, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__FunDecl;
}

bait__ast__InfixExpr* v_bait__ast__InfixExpr_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 179, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.InfixExpr, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__InfixExpr;
}

bait__ast__IntegerLiteral* v_bait__ast__IntegerLiteral_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 180, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.IntegerLiteral, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__IntegerLiteral;
}

bait__ast__IndexExpr* v_bait__ast__IndexExpr_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 178, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.IndexExpr, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__IndexExpr;
}

bait__ast__StructInit* v_bait__ast__StructInit_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 188, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.StructInit, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__StructInit;
}

bait__ast__AsCast* v_bait__ast__AsCast_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 168, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.AsCast, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__AsCast;
}

bait__ast__Stmt v_bait__ast__Void_to_bait__ast__Stmt(bait__ast__Void x) {
	bait__ast__Void* ptr = malloc(sizeof(bait__ast__Void));
	memcpy(ptr, &x, sizeof(bait__ast__Void));
	return (bait__ast__Stmt){ .v_bait__ast__Void = ptr, .typ = 163 };
}

bait__ast__CallExpr _clone_bait__ast__CallExpr(bait__ast__CallExpr o) {
	o.inst_types = map_clone(o.inst_types, NULL);
	return o;
}

bait__ast__CallExpr* v_bait__ast__CallExpr_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 171, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.CallExpr, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__CallExpr;
}

bait__ast__ArrayInit* v_bait__ast__ArrayInit_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 167, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.ArrayInit, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__ArrayInit;
}

bait__ast__MapInit* v_bait__ast__MapInit_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 181, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.MapInit, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__MapInit;
}

bait__ast__ParExpr* v_bait__ast__ParExpr_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 182, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.ParExpr, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__ParExpr;
}

bait__ast__PrefixExpr* v_bait__ast__PrefixExpr_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 183, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.PrefixExpr, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__PrefixExpr;
}

bait__ast__StringInterLiteral* v_bait__ast__StringInterLiteral_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 187, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.StringInterLiteral, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__StringInterLiteral;
}

bait__ast__AssignStmt* v_bait__ast__AssignStmt_from_bait__ast__Stmt(bait__ast__Stmt x) {
	if (__builtin_expect(x.typ != 147, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 146: got = "bait.ast.AssertStmt"; break;
		case 147: got = "bait.ast.AssignStmt"; break;
		case 148: got = "bait.ast.Block"; break;
		case 149: got = "bait.ast.ConstDecl"; break;
		case 150: got = "bait.ast.EnumDecl"; break;
		case 151: got = "bait.ast.ExprStmt"; break;
		case 152: got = "bait.ast.ForLoop"; break;
		case 153: got = "bait.ast.ForClassicLoop"; break;
		case 154: got = "bait.ast.ForInLoop"; break;
		case 155: got = "bait.ast.FunDecl"; break;
		case 156: got = "bait.ast.StaticDecl"; break;
		case 157: got = "bait.ast.InterfaceDecl"; break;
		case 158: got = "bait.ast.ReturnStmt"; break;
		case 159: got = "bait.ast.StructDecl"; break;
		case 160: got = "bait.ast.TypeDecl"; break;
		case 161: got = "bait.ast.LoopControlStmt"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 163: got = "bait.ast.Void"; break;
		case 164: got = "bait.ast.InvalidStmt"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.AssignStmt, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__AssignStmt;
}

bait__ast__ExprStmt* v_bait__ast__ExprStmt_from_bait__ast__Stmt(bait__ast__Stmt x) {
	if (__builtin_expect(x.typ != 151, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 146: got = "bait.ast.AssertStmt"; break;
		case 147: got = "bait.ast.AssignStmt"; break;
		case 148: got = "bait.ast.Block"; break;
		case 149: got = "bait.ast.ConstDecl"; break;
		case 150: got = "bait.ast.EnumDecl"; break;
		case 151: got = "bait.ast.ExprStmt"; break;
		case 152: got = "bait.ast.ForLoop"; break;
		case 153: got = "bait.ast.ForClassicLoop"; break;
		case 154: got = "bait.ast.ForInLoop"; break;
		case 155: got = "bait.ast.FunDecl"; break;
		case 156: got = "bait.ast.StaticDecl"; break;
		case 157: got = "bait.ast.InterfaceDecl"; break;
		case 158: got = "bait.ast.ReturnStmt"; break;
		case 159: got = "bait.ast.StructDecl"; break;
		case 160: got = "bait.ast.TypeDecl"; break;
		case 161: got = "bait.ast.LoopControlStmt"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 163: got = "bait.ast.Void"; break;
		case 164: got = "bait.ast.InvalidStmt"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.ExprStmt, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__ExprStmt;
}

bait__ast__RangeExpr* v_bait__ast__RangeExpr_from_bait__ast__Expr(bait__ast__Expr x) {
	if (__builtin_expect(x.typ != 184, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
		case 166: got = "bait.ast.AnonFun"; break;
		case 167: got = "bait.ast.ArrayInit"; break;
		case 168: got = "bait.ast.AsCast"; break;
		case 169: got = "bait.ast.BlankIdent"; break;
		case 170: got = "bait.ast.BoolLiteral"; break;
		case 171: got = "bait.ast.CallExpr"; break;
		case 172: got = "bait.ast.CharLiteral"; break;
		case 173: got = "bait.ast.ComptimeVar"; break;
		case 174: got = "bait.ast.EnumVal"; break;
		case 175: got = "bait.ast.FloatLiteral"; break;
		case 176: got = "bait.ast.HashExpr"; break;
		case 177: got = "bait.ast.Ident"; break;
		case 162: got = "bait.ast.IfMatch"; break;
		case 178: got = "bait.ast.IndexExpr"; break;
		case 179: got = "bait.ast.InfixExpr"; break;
		case 180: got = "bait.ast.IntegerLiteral"; break;
		case 181: got = "bait.ast.MapInit"; break;
		case 182: got = "bait.ast.ParExpr"; break;
		case 183: got = "bait.ast.PrefixExpr"; break;
		case 184: got = "bait.ast.RangeExpr"; break;
		case 185: got = "bait.ast.SelectorExpr"; break;
		case 186: got = "bait.ast.StringLiteral"; break;
		case 187: got = "bait.ast.StringInterLiteral"; break;
		case 188: got = "bait.ast.StructInit"; break;
		case 189: got = "bait.ast.TmpVar"; break;
		case 190: got = "bait.ast.TypeOf"; break;
		case 163: got = "bait.ast.Void"; break;
		case 191: got = "bait.ast.InvalidExpr"; break;
		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected bait.ast.RangeExpr, got %s", got);
		panic(from_c_string(buf));
	}
	return x.v_bait__ast__RangeExpr;
}

string bait__ast__BoolLiteral_str(bait__ast__BoolLiteral it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.BoolLiteral{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  val = "));
	strings__Builder_write(&b, bool_str(it.val));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__token__ComptimeVar_str(enum bait__token__ComptimeVar it) {
	switch (it) {
		case bait__token__ComptimeVar__unknown: return from_c_string("unknown");
		case bait__token__ComptimeVar__pkg: return from_c_string("pkg");
		case bait__token__ComptimeVar__file: return from_c_string("file");
		case bait__token__ComptimeVar__abs_file: return from_c_string("abs_file");
		case bait__token__ComptimeVar__dir: return from_c_string("dir");
		case bait__token__ComptimeVar__line: return from_c_string("line");
		case bait__token__ComptimeVar__file_line: return from_c_string("file_line");
		case bait__token__ComptimeVar__fun_: return from_c_string("fun_");
		case bait__token__ComptimeVar__baitexe: return from_c_string("baitexe");
		case bait__token__ComptimeVar__baitdir: return from_c_string("baitdir");
		case bait__token__ComptimeVar__baithash: return from_c_string("baithash");
	}
	return from_c_string("");
}

string bait__ast__Stmt_str(bait__ast__Stmt it) {
	switch (it.typ) {
		case 146: return bait__ast__AssertStmt_str(*it.v_bait__ast__AssertStmt);
		case 147: return bait__ast__AssignStmt_str(*it.v_bait__ast__AssignStmt);
		case 148: return bait__ast__Block_str(*it.v_bait__ast__Block);
		case 149: return bait__ast__ConstDecl_str(*it.v_bait__ast__ConstDecl);
		case 150: return bait__ast__EnumDecl_str(*it.v_bait__ast__EnumDecl);
		case 151: return bait__ast__ExprStmt_str(*it.v_bait__ast__ExprStmt);
		case 152: return bait__ast__ForLoop_str(*it.v_bait__ast__ForLoop);
		case 153: return bait__ast__ForClassicLoop_str(*it.v_bait__ast__ForClassicLoop);
		case 154: return bait__ast__ForInLoop_str(*it.v_bait__ast__ForInLoop);
		case 155: return bait__ast__FunDecl_str(*it.v_bait__ast__FunDecl);
		case 156: return bait__ast__StaticDecl_str(*it.v_bait__ast__StaticDecl);
		case 157: return bait__ast__InterfaceDecl_str(*it.v_bait__ast__InterfaceDecl);
		case 158: return bait__ast__ReturnStmt_str(*it.v_bait__ast__ReturnStmt);
		case 159: return bait__ast__StructDecl_str(*it.v_bait__ast__StructDecl);
		case 160: return bait__ast__TypeDecl_str(*it.v_bait__ast__TypeDecl);
		case 161: return bait__ast__LoopControlStmt_str(*it.v_bait__ast__LoopControlStmt);
		case 162: return bait__ast__IfMatch_str(*it.v_bait__ast__IfMatch);
		case 163: return bait__ast__Void_str(*it.v_bait__ast__Void);
		case 164: return bait__ast__InvalidStmt_str(*it.v_bait__ast__InvalidStmt);
	}
	return from_c_string("");
}

string bait__ast__AssertStmt_str(bait__ast__AssertStmt it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.AssertStmt{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  expr = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.expr));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__AssignStmt_str(bait__ast__AssignStmt it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.AssignStmt{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  left_type = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.left_type));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  right_type = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.right_type));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  op = "));
	strings__Builder_write(&b, bait__token__Token_str(it.op));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  left = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.left));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  right = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.right));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__Block_str(bait__ast__Block it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.Block{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  stmts = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__StmtId_str(it.stmts), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__ConstDecl_str(bait__ast__ConstDecl it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.ConstDecl{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  expr = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.expr));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  lang = "));
	strings__Builder_write(&b, bait__ast__Language_str(it.lang));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__EnumDecl_str(bait__ast__EnumDecl it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.EnumDecl{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  lang = "));
	strings__Builder_write(&b, bait__ast__Language_str(it.lang));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  fields = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__EnumField_str(it.fields), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__ExprStmt_str(bait__ast__ExprStmt it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.ExprStmt{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  expr = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.expr));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__ForLoop_str(bait__ast__ForLoop it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.ForLoop{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  label = "));
	strings__Builder_write(&b, string_str(it.label));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  cond = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.cond));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  stmts = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__StmtId_str(it.stmts), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__ForClassicLoop_str(bait__ast__ForClassicLoop it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.ForClassicLoop{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  label = "));
	strings__Builder_write(&b, string_str(it.label));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  init = "));
	strings__Builder_write(&b, bait__ast__StmtId_str(it.init));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  cond = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.cond));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  inc = "));
	strings__Builder_write(&b, bait__ast__StmtId_str(it.inc));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  stmts = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__StmtId_str(it.stmts), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__ForInLoop_str(bait__ast__ForInLoop it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.ForInLoop{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  expr_type = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.expr_type));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  val_type = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.val_type));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  label = "));
	strings__Builder_write(&b, string_str(it.label));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  idxvar = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.idxvar));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  valvar = "));
	strings__Builder_write(&b, string_replace(bait__ast__Ident_str(it.valvar), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  expr = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.expr));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  stmts = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__StmtId_str(it.stmts), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__FunDecl_str(bait__ast__FunDecl it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.FunDecl{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_pub = "));
	strings__Builder_write(&b, bool_str(it.is_pub));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  lang = "));
	strings__Builder_write(&b, bait__ast__Language_str(it.lang));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  key = "));
	strings__Builder_write(&b, string_str(it.key));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  params = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__Param_str(it.params), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  return_type = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.return_type));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_test = "));
	strings__Builder_write(&b, bool_str(it.is_test));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  attrs = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__Attribute_str(it.attrs), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_method = "));
	strings__Builder_write(&b, bool_str(it.is_method));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  noreturn = "));
	strings__Builder_write(&b, bool_str(it.noreturn));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  stmts = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__StmtId_str(it.stmts), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  generic_names = "));
	strings__Builder_write(&b, string_replace(Array_string_str(it.generic_names), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__StaticDecl_str(bait__ast__StaticDecl it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.StaticDecl{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  expr = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.expr));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__InterfaceDecl_str(bait__ast__InterfaceDecl it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.InterfaceDecl{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  lang = "));
	strings__Builder_write(&b, bait__ast__Language_str(it.lang));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  methods = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__StmtId_str(it.methods), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  fields = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__StructField_str(it.fields), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__ReturnStmt_str(bait__ast__ReturnStmt it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.ReturnStmt{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  expr = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.expr));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__StructDecl_str(bait__ast__StructDecl it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.StructDecl{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  lang = "));
	strings__Builder_write(&b, bait__ast__Language_str(it.lang));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pkg_prefix = "));
	strings__Builder_write(&b, string_str(it.pkg_prefix));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  fields = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__StructField_str(it.fields), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  generic_names = "));
	strings__Builder_write(&b, string_replace(Array_string_str(it.generic_names), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__TypeDecl_str(bait__ast__TypeDecl it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.TypeDecl{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  lang = "));
	strings__Builder_write(&b, bait__ast__Language_str(it.lang));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__LoopControlStmt_str(bait__ast__LoopControlStmt it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.LoopControlStmt{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  kind = "));
	strings__Builder_write(&b, bait__token__Token_str(it.kind));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  label = "));
	strings__Builder_write(&b, string_str(it.label));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__IfMatch_str(bait__ast__IfMatch it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.IfMatch{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_expr = "));
	strings__Builder_write(&b, bool_str(it.is_expr));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  ct_eval_branch = "));
	strings__Builder_write(&b, i32_str(it.ct_eval_branch));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_comptime = "));
	strings__Builder_write(&b, bool_str(it.is_comptime));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_match = "));
	strings__Builder_write(&b, bool_str(it.is_match));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  has_else = "));
	strings__Builder_write(&b, bool_str(it.has_else));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  branches = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__IfBranch_str(it.branches), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  subject_type = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.subject_type));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  subject = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.subject));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  subject_var = "));
	strings__Builder_write(&b, string_str(it.subject_var));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__Void_str(bait__ast__Void it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.Void{"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__InvalidStmt_str(bait__ast__InvalidStmt it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.InvalidStmt{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__ExprId_str(bait__ast__ExprId it) {
	return i32_str(it);
}

string bait__ast__Type_str(bait__ast__Type it) {
	return i32_str(it);
}

string Array_bait__ast__StmtId_str(Array_bait__ast__StmtId a) {
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, from_c_string("["));
	for (int i = 0; i < a.length; i++) {
		string el = bait__ast__StmtId_str(*(bait__ast__StmtId*)Array_get(a, i));
		strings__Builder_write(&b, el);
		if (i < a.length - 1) {
			strings__Builder_write(&b, from_c_string(", "));
		}
	}
	strings__Builder_write_u8(&b, ']');
	return strings__Builder_str(&b);
}

string Array_bait__ast__EnumField_str(Array_bait__ast__EnumField a) {
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, from_c_string("["));
	for (int i = 0; i < a.length; i++) {
		string el = string_replace(bait__ast__EnumField_str(*(bait__ast__EnumField*)Array_get(a, i)), from_c_string("\n"), from_c_string("\n  "));
		strings__Builder_write(&b, el);
		if (i < a.length - 1) {
			strings__Builder_write(&b, from_c_string(", "));
		}
	}
	strings__Builder_write_u8(&b, ']');
	return strings__Builder_str(&b);
}

string bait__ast__StmtId_str(bait__ast__StmtId it) {
	return i32_str(it);
}

string bait__ast__Ident_str(bait__ast__Ident it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.Ident{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pkg = "));
	strings__Builder_write(&b, string_str(it.pkg));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_mut = "));
	strings__Builder_write(&b, bool_str(it.is_mut));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  smartcast_from = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.smartcast_from));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  smartcast_to = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.smartcast_to));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  lang = "));
	strings__Builder_write(&b, bait__ast__Language_str(it.lang));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string Array_bait__ast__Param_str(Array_bait__ast__Param a) {
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, from_c_string("["));
	for (int i = 0; i < a.length; i++) {
		string el = string_replace(bait__ast__Param_str(*(bait__ast__Param*)Array_get(a, i)), from_c_string("\n"), from_c_string("\n  "));
		strings__Builder_write(&b, el);
		if (i < a.length - 1) {
			strings__Builder_write(&b, from_c_string(", "));
		}
	}
	strings__Builder_write_u8(&b, ']');
	return strings__Builder_str(&b);
}

string Array_bait__ast__Attribute_str(Array_bait__ast__Attribute a) {
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, from_c_string("["));
	for (int i = 0; i < a.length; i++) {
		string el = string_replace(bait__ast__Attribute_str(*(bait__ast__Attribute*)Array_get(a, i)), from_c_string("\n"), from_c_string("\n  "));
		strings__Builder_write(&b, el);
		if (i < a.length - 1) {
			strings__Builder_write(&b, from_c_string(", "));
		}
	}
	strings__Builder_write_u8(&b, ']');
	return strings__Builder_str(&b);
}

string Array_string_str(Array_string a) {
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, from_c_string("["));
	for (int i = 0; i < a.length; i++) {
		string el = string_str(*(string*)Array_get(a, i));
		strings__Builder_write(&b, el);
		if (i < a.length - 1) {
			strings__Builder_write(&b, from_c_string(", "));
		}
	}
	strings__Builder_write_u8(&b, ']');
	return strings__Builder_str(&b);
}

string Array_bait__ast__StructField_str(Array_bait__ast__StructField a) {
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, from_c_string("["));
	for (int i = 0; i < a.length; i++) {
		string el = string_replace(bait__ast__StructField_str(*(bait__ast__StructField*)Array_get(a, i)), from_c_string("\n"), from_c_string("\n  "));
		strings__Builder_write(&b, el);
		if (i < a.length - 1) {
			strings__Builder_write(&b, from_c_string(", "));
		}
	}
	strings__Builder_write_u8(&b, ']');
	return strings__Builder_str(&b);
}

string Array_bait__ast__IfBranch_str(Array_bait__ast__IfBranch a) {
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, from_c_string("["));
	for (int i = 0; i < a.length; i++) {
		string el = string_replace(bait__ast__IfBranch_str(*(bait__ast__IfBranch*)Array_get(a, i)), from_c_string("\n"), from_c_string("\n  "));
		strings__Builder_write(&b, el);
		if (i < a.length - 1) {
			strings__Builder_write(&b, from_c_string(", "));
		}
	}
	strings__Builder_write_u8(&b, ']');
	return strings__Builder_str(&b);
}

string bait__ast__EnumField_str(bait__ast__EnumField it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.EnumField{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  expr = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.expr));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__Param_str(bait__ast__Param it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.Param{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_mut = "));
	strings__Builder_write(&b, bool_str(it.is_mut));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__Attribute_str(bait__ast__Attribute it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.Attribute{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  value = "));
	strings__Builder_write(&b, string_str(it.value));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__StructField_str(bait__ast__StructField it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.StructField{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  name = "));
	strings__Builder_write(&b, string_str(it.name));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  typ = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.typ));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  expr = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.expr));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  expr_type = "));
	strings__Builder_write(&b, bait__ast__Type_str(it.expr_type));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_mut = "));
	strings__Builder_write(&b, bool_str(it.is_mut));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_pub = "));
	strings__Builder_write(&b, bool_str(it.is_pub));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  is_global = "));
	strings__Builder_write(&b, bool_str(it.is_global));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  attrs = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__Attribute_str(it.attrs), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

string bait__ast__IfBranch_str(bait__ast__IfBranch it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("bait.ast.IfBranch{"));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  cond = "));
	strings__Builder_write(&b, bait__ast__ExprId_str(it.cond));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  stmts = "));
	strings__Builder_write(&b, string_replace(Array_bait__ast__StmtId_str(it.stmts), from_c_string("\n"), from_c_string("\n  ")));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  pos = "));
	strings__Builder_write(&b, bait__token__Pos_str(it.pos));
	strings__Builder_write(&b, from_c_string("\n"));
	strings__Builder_write(&b, space);
	strings__Builder_write_u8(&b, '}');
	return strings__Builder_str(&b);
}

Array_string os__ARGS;
string term__color__RESET;
bait__ast__Type bait__ast__PLACEHOLDER_TYPE;
bait__ast__Type bait__ast__ERROR_TYPE;
bait__ast__Type bait__ast__VOID_TYPE;
bait__ast__Type bait__ast__I8_TYPE;
bait__ast__Type bait__ast__I16_TYPE;
bait__ast__Type bait__ast__I32_TYPE;
bait__ast__Type bait__ast__I64_TYPE;
bait__ast__Type bait__ast__U8_TYPE;
bait__ast__Type bait__ast__U16_TYPE;
bait__ast__Type bait__ast__U32_TYPE;
bait__ast__Type bait__ast__U64_TYPE;
bait__ast__Type bait__ast__F32_TYPE;
bait__ast__Type bait__ast__F64_TYPE;
bait__ast__Type bait__ast__BOOL_TYPE;
bait__ast__Type bait__ast__STRING_TYPE;
bait__ast__Type bait__ast__ARRAY_TYPE;
bait__ast__Type bait__ast__MAP_TYPE;
bait__ast__Type bait__ast__ANY_TYPE;
Array_bait__ast__Type bait__ast__BUILTIN_STRUCT_TYPES;
Array_string bait__checker__NON_OVERLOADABLE_OPS;
Array_string bait__checker__MATH_OVERLOADABLE_OPS;
Array_string bait__checker__BASE_OVERLOADABLE_OPS;
map_string_bait__checker__AttrValue bait__checker__FUN_ATTRS;
map_string_bait__checker__AttrValue bait__checker__STRUCT_FIELD_ATTRS;
Array_bait__ast__TypeKind bait__checker__FIELD_ACCESS_KINDS;
Array_string bait__checker__ARRAY_PUSH_METHODS;
Array_string bait__checker__ARRAY_ELEM_ARG_METHODS;
Array_string bait__checker__ARRAY_CONCAT_METHODS;
Array_string bait__checker__ARRAY_RETURN_ARRAY_METHODS;
string bait__gen__js__LB;
Array_string bait__gen__js__ARRAY_PUSH_METHODS;
Array_string bait__gen__js__PRINT_FUNS;
Array_string bait__gen__js__RESERVED_LEN_2;
Array_string bait__gen__js__RESERVED_LEN_3;
Array_string bait__gen__js__RESERVED_LEN_4;
Array_string bait__gen__js__RESERVED_LEN_5;
Array_string bait__gen__js__RESERVED_LEN_6;
Array_string bait__gen__js__RESERVED_LEN_7;
Array_string bait__gen__js__RESERVED_LEN_8;
Array_string bait__gen__js__RESERVED_LEN_9;
Array_string bait__gen__js__RESERVED_LEN_10;
Array_string bait__gen__js__RESERVED_LONGER;
string bait__gen__c__LB;
Array_string bait__gen__c__PRINT_FUNS;
Array_string bait__gen__c__RESERVED_LEN_3;
Array_string bait__gen__c__RESERVED_LEN_4;
Array_string bait__gen__c__RESERVED_LEN_5;
Array_string bait__gen__c__RESERVED_LEN_6;
Array_string bait__gen__c__RESERVED_LEN_7;
Array_string bait__gen__c__RESERVED_LEN_8;
bait__util__timers__Timers bait__util__timers__g_timers;
Array_string bait__util__tools__TOOLS;
void _map_init_Array_Array_bait__ast__Type(void* p) {
	*(Array_Array_bait__ast__Type*)p = new_array(0, 0, sizeof(Array_bait__ast__Type));
}
void _map_init_bait__ast__FunDecl(void* p) {
	*(bait__ast__FunDecl*)p = (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = {0}, .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = 0, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))};
}
void _map_init_bait__context__ScopeObject(void* p) {
	*(bait__context__ScopeObject*)p = (bait__context__ScopeObject){.kind = 0, .typ = 0, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}};
}
void _map_init_Array_bait__ast__Type(void* p) {
	*(Array_bait__ast__Type*)p = new_array(0, 0, sizeof(bait__ast__Type));
}
void _map_init_Array_string(void* p) {
	*(Array_string*)p = new_array(0, 0, sizeof(string));
}

u32 hash__fnv1a__sum32(Array_u8 data) {
	u32 hash = hash__fnv1a__offset_basis_32;
	for (i32 _t0 = 0; _t0 < data.length; _t0++) {
		u8 d = (*(u8*)(Array_get(data, _t0)));
		hash = (u32)(((u32)(hash ^ (u32)(((u32)(d))))) * (u32)(hash__fnv1a__prime_32));
	}
	return hash;
}

u64 hash__fnv1a__sum64(Array_u8 data) {
	u64 hash = hash__fnv1a__offset_basis_64;
	for (i32 _t0 = 0; _t0 < data.length; _t0++) {
		u8 d = (*(u8*)(Array_get(data, _t0)));
		hash = (u64)(((u64)(hash ^ (u64)(((u64)(d))))) * (u64)(hash__fnv1a__prime_64));
	}
	return hash;
}

u32 hash__fnv1a__sum32_string(string data) {
	u32 hash = hash__fnv1a__offset_basis_32;
	for (i32 _t0 = 0; _t0 < data.length; _t0++) {
		u8 d = string_get(data, _t0);
		hash = (u32)(((u32)(hash ^ (u32)(((u32)(d))))) * (u32)(hash__fnv1a__prime_32));
	}
	return hash;
}

u64 hash__fnv1a__sum64_string(string data) {
	u64 hash = hash__fnv1a__offset_basis_64;
	for (i32 _t0 = 0; _t0 < data.length; _t0++) {
		u8 d = string_get(data, _t0);
		hash = (u64)(((u64)(hash ^ (u64)(((u64)(d))))) * (u64)(hash__fnv1a__prime_64));
	}
	return hash;
}


strings__Builder strings__new_builder(i32 initial_size) {
	return (strings__Builder)(new_array(0, initial_size, sizeof(u8)));
}

void strings__Builder_clear(strings__Builder* b) {
	*b = (strings__Builder)(new_array(0, b->cap, sizeof(u8)));
}

void strings__Builder_write(strings__Builder* b, string s) {
	Array_push_many_with_len(b, s.str, s.length);
}

void strings__Builder_write_u8(strings__Builder* b, u8 c) {
	Array_push(b, (u8[]){c});
}

u8 strings__Builder_at(strings__Builder b, i32 i) {
	return (u8)(((u8*)b.data)[i]);
}

string strings__Builder_substr(strings__Builder b, i32 start, i32 end) {
	strings__Builder tmp = strings__new_builder((i32)(end - start));
	for (i32 i = start; i < end; i += 1) {
		strings__Builder_write_u8(&tmp, strings__Builder_at(b, i));
	}
	return strings__Builder_str(&tmp);
}

void strings__Builder_truncate(strings__Builder* b, i32 n) {
	b->length = n;;
}

string strings__Builder_str(strings__Builder* b) {
	Array_ensure_cap(b, (i32)(b->length + 1));
	((char*) b->data)[b->length] = 0;;
	string s = (string){.str = (u8*)(b->data), .length = b->length};
	strings__Builder_clear(b);
	return s;
}


i32 strconv__atoi(string s) {
	i32 i = 0;
	while (i < s.length && strconv__is_space(string_get(s, i))) {
		i += 1;
	}
	bool neg = false;
	if (i < s.length && (string_get(s, i) == '-' || string_get(s, i) == '+')) {
		neg = string_get(s, i) == '-';
		i += 1;
	}
	i64 n = (i64)(0LL);
	while (i < s.length && string_get(s, i) >= '0' && string_get(s, i) <= '9') {
		n = (i64)((i64)((i64)(n * (i64)(10LL)) + (i64)((i64)(((u8)(string_get(s, i) - '0'))))));
		i += 1;
	}
	if (neg) {
		n = -n;
	}
	return (i32)(n);
}

bool strconv__is_space(u8 c) {
	return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\v' || c == '\f';
}


f64 strconv__atof(string s) {
	u8* buf = calloc(1, (i32)(s.length + 1));
	memcpy(buf, s.str, s.length);
	return (f64)(strtod((char*)buf, NULL));
}


bool Array_contains_Array_bait__ast__Type(Array a, Array_bait__ast__Type val) {
	return Array_index_Array_bait__ast__Type(a, val) >= 0;
}

bool Array_contains_bait__ast__Type(Array a, bait__ast__Type val) {
	return Array_index_bait__ast__Type(a, val) >= 0;
}

bool Array_contains_string(Array a, string val) {
	return Array_index_string(a, val) >= 0;
}

bool Array_contains_bait__ast__TypeKind(Array a, enum bait__ast__TypeKind val) {
	return Array_index_bait__ast__TypeKind(a, val) >= 0;
}

Array Array_slice_from(Array a, i32 start) {
	return Array_slice(a, start, a.length);
}

void Array_trim(Array* a, i32 new_len) {
	if (new_len < a->length) {
		a->length = new_len;
	}
}


Array new_array(i32 len, i32 cap, i32 elem_size) {
	i32 real_cap = cap;
	if (cap < len) {
		real_cap = len;
	}
	return (Array){.data = (void*)(calloc(1, (i32)(real_cap * elem_size))), .length = len, .cap = real_cap, .elem_size = elem_size};
}

Array new_array_from_c(i32 len, i32 cap, i32 elem_size, void* carr) {
	Array a = new_array(len, cap, elem_size);
	memcpy(a.data, carr, (i32)(len * elem_size));
	return a;
}

void Array_ensure_cap(Array* a, i32 min) {
	if (min <= a->cap) {
		return ;
	}
	i32 cap = a->cap;
	if (cap == 0) {
		cap = 1;
	}
	while (min > cap) {
		cap *= 2;
	}
	i32 new_size = (i32)(cap * a->elem_size);
	void* new_data = (void*)(calloc(1, new_size));
	memcpy(new_data, a->data, (i32)(a->length * a->elem_size));
	a->data = new_data;
	a->cap = cap;
}

void Array_check_bounds(Array a, i32 i) {
	if (i < 0 || i >= a.length) {
		panic(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("array index out of bounds (0.."), i32_str(a.length), from_c_string("): "), i32_str(i), from_c_string(""), })));
	}
}

void Array_set(Array* a, i32 i, void* val) {
	Array_check_bounds(*a, i);
	memcpy((void*)(a->data + i * a->elem_size), val, a->elem_size);
}

void* Array_get(Array a, i32 i) {
	Array_check_bounds(a, i);
	return (void*)(a.data + i * a.elem_size);
}

void* Array_last(Array a) {
	if (a.length == 0) {
		panic(from_c_string("array is empty"));
	}
	return Array_get(a, (i32)(a.length - 1));
}

void Array_push(Array* a, void* val) {
	Array_ensure_cap(a, (i32)(a->length + 1));
	memmove((void*)(a->data + a->elem_size * (a->length)), val, a->elem_size);
	a->length += 1;
}

void Array_insert(Array* a, i32 i, void* val) {
	if (i < 0 || i > a->length) {
		panic(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("array index out of bounds (0..="), i32_str(a->length), from_c_string("): "), i32_str(i), from_c_string(""), })));
	}
	Array_ensure_cap(a, (i32)(a->length + 1));
	memmove((void*)(a->data + (i + 1) * a->elem_size), (void*)(a->data + i * a->elem_size), (i32)(((i32)(a->length - i)) * a->elem_size));
	memcpy((void*)(a->data + i * a->elem_size), val, a->elem_size);
	a->length += 1;
}

void Array_push_many(Array* a, Array* vals) {
	Array_ensure_cap(a, (i32)(a->length + vals->length));
	memmove((void*)(a->data + a->elem_size * (a->length)), vals->data, (i32)(a->elem_size * vals->length));
	a->length += vals->length;
}

void Array_push_many_with_len(Array* a, void* data, i32 len) {
	Array_ensure_cap(a, (i32)(a->length + len));
	memmove((void*)(a->data + a->elem_size * (a->length)), data, (i32)(a->elem_size * len));
	a->length += len;
}

i32 Array_index_string(Array a, string val) {
	for (i32 i = 0; i < a.length; i += 1) {
		if (string_eq(*((string*)(Array_get(a, i))), val)) {
			return i;
		}
	}
	return -1;
}

i32 Array_index_Array_bait__ast__Type(Array a, Array_bait__ast__Type val) {
	for (i32 i = 0; i < a.length; i += 1) {
		if (Array_bait__ast__Type_eq(*((Array_bait__ast__Type*)(Array_get(a, i))), val)) {
			return i;
		}
	}
	return -1;
}

i32 Array_index_bait__ast__Type(Array a, bait__ast__Type val) {
	for (i32 i = 0; i < a.length; i += 1) {
		if (*((bait__ast__Type*)(Array_get(a, i))) == val) {
			return i;
		}
	}
	return -1;
}

i32 Array_index_bait__ast__TypeKind(Array a, enum bait__ast__TypeKind val) {
	for (i32 i = 0; i < a.length; i += 1) {
		if (*((enum bait__ast__TypeKind*)(Array_get(a, i))) == val) {
			return i;
		}
	}
	return -1;
}

void Array_delete(Array* a, i32 idx) {
	memmove((void*)(a->data + idx * a->elem_size), (void*)(a->data + (idx + 1) * a->elem_size), (i32)(((i32)((i32)(a->length - idx) - 1)) * a->elem_size));
	a->length -= 1;
}

Array Array_slice(Array a, i32 start, i32 end) {
	Array b = new_array((i32)(end - start), (i32)(end - start), a.elem_size);
	memcpy(b.data, (void*)(a.data + start * a.elem_size), (i32)(b.length * b.elem_size));
	return b;
}

Array Array_copy(Array a) {
	Array b = new_array(a.length, a.cap, a.elem_size);
	memcpy(b.data, a.data, (i32)(a.length * a.elem_size));
	return b;
}

Array Array_concat(Array a, Array b) {
	Array c = new_array((i32)(a.length + b.length), (i32)(a.length + b.length), a.elem_size);
	memcpy(c.data, a.data, (i32)(a.length * a.elem_size));
	memcpy((void*)(c.data + a.length * a.elem_size), b.data, (i32)(b.length * b.elem_size));
	return c;
}

Array Array_reverse(Array a) {
	Array b = Array_copy(a);
	Array_reverse_in_place(b);
	return b;
}

void Array_reverse_in_place(Array a) {
	void* tmp = (void*)(malloc(a.elem_size));
	for (i32 i = 0; i < (i32)(a.length / 2); i += 1) {
		i32 j = (i32)((i32)(a.length - 1) - i);
		memcpy(tmp, Array_get(a, i), a.elem_size);
		memcpy(Array_get(a, i), Array_get(a, j), a.elem_size);
		memcpy(Array_get(a, j), tmp, a.elem_size);
	}
	free(tmp);
}

Array Array_filter(Array a, fun__ptr_void__bool fn) {
	return Array_copy(a);
}



string bool_str(bool b) {
	if (b) {
		return from_c_string("true");
	}
	return from_c_string("false");
}


void println(string s) {
	printf(from_c_string("%s\n").str, s.str);
}

void eprintln(string s) {
	fprintf(stderr, from_c_string("%s\n").str, s.str);
}

void print(string s) {
	printf(from_c_string("%s").str, s.str);
}

void eprint(string s) {
	fprintf(stderr, from_c_string("%s").str, s.str);
}

void bait_exit(i32 code) {
	exit(code);
}

void panic(string msg) {
	eprintln(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("Panic: "), msg, from_c_string("\n"), c_backtrace(), from_c_string(""), })));
	bait_exit(1);
}

string c_backtrace() {
	return from_c_string("backtrace");
}

Result error(string msg) {
	return (Result){.is_error = true, .msg = msg};
}


bool u8_is_upper(u8 c) {
	return c >= 'A' && c <= 'Z';
}

bool u8_is_lower(u8 c) {
	return c >= 'a' && c <= 'z';
}

bool u8_is_digit(u8 c) {
	return c >= '0' && c <= '9';
}

bool u8_is_bin_digit(u8 c) {
	return c == '0' || c == '1';
}

bool u8_is_oct_digit(u8 c) {
	return c >= '0' && c <= '7';
}

bool u8_is_hex_digit(u8 c) {
	return u8_is_digit(c) || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}

string Array_u8_to_string(Array_u8 chars) {
	string s = from_c_string("");
	for (i32 _t14 = 0; _t14 < chars.length; _t14++) {
		u8 c = (*(u8*)(Array_get(chars, _t14)));
		s = string_add(s, u8_ascii(c));
	}
	return s;
}


string u8_ascii(u8 c) {
	string s = (string){.str = calloc(1, 2), .length = 1};
	s.str[0] = c;
	s.str[1] = (u8)(0);
	return s;
}



u32 map_hash(string key) {
	u32 hash = hash__fnv1a__sum32_string(key);
	if (hash == (u32)(0U)) {
		return 1U;
	}
	return hash;
}

bool map_key_eq(string a, string b) {
	if (a.length != b.length) {
		return false;
	}
	for (i32 i = 0; i < a.length; i += 1) {
		if (string_get(a, i) != string_get(b, i)) {
			return false;
		}
	}
	return true;
}

i32 map_next_cap(i32 min_cap) {
	i32 cap = builtin__map_min_cap;
	while (cap < min_cap) {
		cap *= 2;
	}
	return cap;
}

Map new_map(i32 val_size, i32 min_cap) {
	i32 _t18;
	if (min_cap > 0) {
		_t18 = map_next_cap(min_cap);
	} else {
		_t18 = 0;
	}
	i32 cap = _t18;
	return (Map){.s = (MapState*)memcpy(malloc(sizeof(MapState)), &(MapState){.hashes = new_array(cap, 0, sizeof(u32)), .used = new_array(cap, 0, sizeof(bool)), .keys = new_array(cap, 0, sizeof(string)), .order = new_array(0, cap, sizeof(string)), .vals = new_array(cap, cap, val_size), .length = 0, .cap = cap, .val_size = val_size, .zero = (void*)(calloc(1, val_size))}, sizeof(MapState))};
}

Map new_map_from_c(i32 len, i32 val_size, string* keys, void* vals) {
	Map m = new_map(val_size, (i32)(len * 2));
	for (i32 i = 0; i < len; i += 1) {
		string key = *((string*)(keys + i));
		void* val = (void*)(vals + i * val_size);
		map_set(&m, key, val);
	}
	return m;
}

MapState* map_state(Map m) {
	if (m.s == (MapState*)(0)) {
		panic(from_c_string("map is not initialized"));
	}
	return m.s;
}

i32 map_len(Map m) {
	if (m.s == (MapState*)(0)) {
		return 0;
	}
	return m.s->length;
}

void map_rehash(MapState* s, i32 new_cap) {
	Array_bool old_used = s->used;
	Array_string old_keys = s->keys;
	Array old_vals = s->vals;
	i32 old_cap = s->cap;
	s->hashes = new_array(new_cap, 0, sizeof(u32));
	s->used = new_array(new_cap, 0, sizeof(bool));
	s->keys = new_array(new_cap, 0, sizeof(string));
	s->vals = new_array(new_cap, new_cap, s->val_size);
	s->cap = new_cap;
	for (i32 i = 0; i < old_cap; i += 1) {
		if ((*(bool*)(Array_get(old_used, i)))) {
			map_insert_slot(s, (*(string*)(Array_get(old_keys, i))), Array_get(old_vals, i));
		}
	}
}

void map_insert_slot(MapState* s, string key, void* val) {
	u32 hash = map_hash(key);
	i32 i = (i32)(((u32)(hash % (u32)(((u32)(s->cap))))));
	while ((*(bool*)(Array_get(s->used, i)))) {
		i += 1;
		if (i == s->cap) {
			i = 0;
		}
	}
	Array_set(&s->used, i, (bool[]){true});
	Array_set(&s->hashes, i, (u32[]){hash});
	Array_set(&s->keys, i, (string[]){key});
	Array_set(&s->vals, i, val);
}

void map_ensure_cap(MapState* s, i32 min_len) {
	if (s->cap == 0) {
		map_rehash(s, builtin__map_min_cap);
		return ;
	}
	if ((i32)(min_len * builtin__map_max_load_den) < (i32)(s->cap * builtin__map_max_load_num)) {
		return ;
	}
	map_rehash(s, (i32)(s->cap * 2));
}

i32 map_find(MapState* s, string key) {
	if (s->cap == 0) {
		return -1;
	}
	u32 hash = map_hash(key);
	i32 i = (i32)(((u32)(hash % (u32)(((u32)(s->cap))))));
	for (i32 step = 0; step < s->cap; step += 1) {
		if (!(*(bool*)(Array_get(s->used, i)))) {
			return -1;
		}
		if ((*(u32*)(Array_get(s->hashes, i))) == (u32)(hash) && map_key_eq((*(string*)(Array_get(s->keys, i))), key)) {
			return i;
		}
		i += 1;
		if (i == s->cap) {
			i = 0;
		}
	}
	return -1;
}

bool map_contains(Map* m, string key) {
	if (m->s == (MapState*)(0)) {
		return false;
	}
	return map_find(m->s, key) >= 0;
}

void map_set(Map* m, string key, void* val) {
	MapState* s = map_state(*m);
	i32 i = map_find(s, key);
	if (i >= 0) {
		Array_set(&s->vals, i, val);
		return ;
	}
	map_ensure_cap(s, (i32)(s->length + 1));
	map_insert_slot(s, key, val);
	Array_push(&s->order, (string[]){key});
	s->length += 1;
}

void* map_get(Map* m, string key) {
	MapState* s = map_state(*m);
	i32 i = map_find(s, key);
	if (i < 0) {
		return s->zero;
	}
	return Array_get(s->vals, i);
}

void* map_get_or_init(Map* m, string key, void* init) {
	MapState* s = map_state(*m);
	i32 i = map_find(s, key);
	if (i < 0) {
		map_set(m, key, s->zero);
		i = map_find(s, key);
		void* val = Array_get(s->vals, i);
		if (init) { ((void (*)(void*))init)(val); };
	}
	return Array_get(s->vals, i);
}

Map map_clone(Map m, void* clone_val) {
	if (m.s == (MapState*)(0)) {
		return m;
	}
	Map res = new_map(m.s->val_size, (i32)(m.s->length * 2));
	for (i32 _t33 = 0; _t33 < m.s->order.length; _t33++) {
		string key = (*(string*)(Array_get(m.s->order, _t33)));
		map_set(&res, key, map_get(&m, key));
		if (clone_val != (void*)(0)) {
			void* val = map_get(&res, key);
			((void (*)(void*))clone_val)(val);;
		}
	}
	return res;
}

Array_string Map_keys(Map m) {
	if (m.s == (MapState*)(0)) {
		return new_array(0, 0, sizeof(string));
	}
	return Array_copy(m.s->order);
}

bool Map_contains(Map m, string key) {
	return map_contains(&m, key);
}

Array_any Map_values(Map m) {
	MapState* s = map_state(m);
	Array res = new_array(s->order.length, s->order.length, s->val_size);
	for (i32 i = 0; i < s->order.length; i++) {
		string key = (*(string*)(Array_get(s->order, i)));
		Array_set(&res, i, map_get(&m, key));
	}
	return (Array_any)(res);
}

void Map_clear(Map* m) {
	if (m->s == (MapState*)(0)) {
		return ;
	}
	MapState* s = m->s;
	s->hashes = new_array(0, 0, sizeof(u32));
	s->used = new_array(0, 0, sizeof(bool));
	s->keys = new_array(0, 0, sizeof(string));
	s->order = new_array(0, 0, sizeof(string));
	s->vals = new_array(0, 0, s->val_size);
	s->length = 0;
	s->cap = 0;
}


string u8_hex(u8 n) {
	return to_hex_padded((u64)(n), 2);
}

string u16_hex(u16 n) {
	return to_hex((u64)(n), 4);
}

string u32_hex(u32 n) {
	return to_hex((u64)(n), 8);
}

string u64_hex(u64 n) {
	return to_hex((u64)(n), 16);
}

string i8_hex(i8 n) {
	return u8_hex(((u8)(n)));
}

string i16_hex(i16 n) {
	return u16_hex(((u16)(n)));
}

string i32_hex(i32 n) {
	return u32_hex(((u32)(n)));
}

string i64_hex(i64 n) {
	return u64_hex(((u64)(n)));
}

string to_hex(u64 num, u8 len) {
	u64 n = num;
	Array_u8 buf = new_array((i32)(len), 0, sizeof(u8));
	i32 i = (i32)(((u8)(len - 1)));
	while (i >= 0) {
		u8 d = (u8)(((u64)(n & (u64)(0xFULL))));
		u8 _t37;
		if (d < 10) {
			_t37 = (u8)(d + '0');
		} else {
			_t37 = (u8)(d + 87);
		}
		u8 d2 = _t37;
		Array_set(&buf, i, (u8[]){d2});
		n = (u64)(n >> (u64)(4ULL));
		if (n == (u64)(0ULL)) {
			break;
		}
		i -= 1;
	}
	return Array_u8_to_string(Array_slice(buf, i, buf.length));
}

string to_hex_padded(u64 num, u8 len) {
	u64 n = num;
	Array_u8 buf = new_array((i32)(len), 0, sizeof(u8));
	for (i32 i = (i32)(((u8)(len - 1))); i >= 0; i -= 1) {
		u8 d = (u8)(((u64)(n & (u64)(0xFULL))));
		u8 _t39;
		if (d < 10) {
			_t39 = (u8)(d + '0');
		} else {
			_t39 = (u8)(d + 87);
		}
		u8 d2 = _t39;
		Array_set(&buf, i, (u8[]){d2});
		n = (u64)(n >> (u64)(4ULL));
	}
	return Array_u8_to_string(buf);
}


string i8_str(i8 n) {
	return i64_str(((i64)(n)));
}

string i16_str(i16 n) {
	return i64_str(((i64)(n)));
}

string i32_str(i32 n) {
	return i64_str(((i64)(n)));
}

string i64_str(i64 n) {
	i32 length = snprintf((u8*)(NULL), 0, from_c_string("%d").str, n);
	u8* buf = malloc((i32)(length + 1));
	{
		(void)(snprintf(buf, (i32)(length + 1), from_c_string("%d").str, n));
	}
	return from_c_string(buf);
}

string u8_str(u8 n) {
	return u64_str(((u64)(n)));
}

string u16_str(u16 n) {
	return u64_str(((u64)(n)));
}

string u32_str(u32 n) {
	return u64_str(((u64)(n)));
}

string u64_str(u64 n) {
	i32 length = snprintf((u8*)(NULL), 0, from_c_string("%llu").str, n);
	u8* buf = malloc((i32)(length + 1));
	{
		(void)(snprintf(buf, (i32)(length + 1), from_c_string("%llu").str, n));
	}
	return from_c_string(buf);
}

string f32_str(f32 n) {
	i32 length = snprintf((u8*)(NULL), 0, from_c_string("%.9g").str, (f64)(n));
	u8* buf = malloc((i32)(length + 1));
	{
		(void)(snprintf(buf, (i32)(length + 1), from_c_string("%.9g").str, (f64)(n)));
	}
	return from_c_string(buf);
}

string f64_str(f64 n) {
	i32 length = snprintf((u8*)(NULL), 0, from_c_string("%.17g").str, n);
	u8* buf = malloc((i32)(length + 1));
	{
		(void)(snprintf(buf, (i32)(length + 1), from_c_string("%.17g").str, n));
	}
	return from_c_string(buf);
}


string string_str(string s) {
	return s;
}

i32 string_index(string s, string search) {
	return string_index_after(s, search, 0);
}

bool string_contains(string s, string pattern) {
	return string_index(s, pattern) != -1;
}

string string_all_before(string s, string search) {
	i32 idx = string_index(s, search);
	if (idx == -1) {
		return s;
	}
	return string_substr(s, 0, idx);
}

string string_all_before_last(string s, string search) {
	i32 idx = string_index_last(s, search);
	if (idx == -1) {
		return s;
	}
	return string_substr(s, 0, idx);
}

string string_all_after(string s, string search) {
	i32 idx = string_index(s, search);
	if (idx == -1) {
		return s;
	}
	return string_substr(s, (i32)(idx + search.length), s.length);
}

string string_all_after_last(string s, string search) {
	i32 idx = string_index_last(s, search);
	if (idx == -1) {
		return s;
	}
	return string_substr(s, (i32)(idx + search.length), s.length);
}

Array_string string_split(string s, string delim) {
	Array_string res = new_array(0, 0, sizeof(string));
	i32 i = 0;
	if (delim.length == 0) {
		for (i32 _t44 = 0; _t44 < s.length; _t44++) {
			u8 c = string_get(s, _t44);
			Array_push(&res, (string[]){u8_ascii(c)});
		}
		return res;
	}
	i32 start = 0;
	while (i < s.length) {
		bool is_delim = (i32)(i + delim.length) <= s.length && string_eq(string_substr(s, i, (i32)(i + delim.length)), delim);
		if (is_delim) {
			Array_push(&res, (string[]){string_substr(s, start, i)});
			start = (i32)(i + delim.length);
			i = start;
		} else {
			i += 1;
		}
	}
	Array_push(&res, (string[]){string_substr(s, start, s.length)});
	return res;
}

Array_string string_split_lines(string s) {
	string normalized = string_replace(s, from_c_string("\r\n"), from_c_string("\n"));
	Array_string res = string_split(normalized, from_c_string("\n"));
	if (res.length > 0 && (*(string*)(Array_get(res, (i32)(res.length - 1)))).length == 0) {
		return Array_slice(res, 0, (i32)(res.length - 1));
	}
	return res;
}

string string_trim_space(string s) {
	return string_trim_right(string_trim_left(s, from_c_string(" \t\n\r")), from_c_string(" \t\n\r"));
}

string string_trim_left(string s, string cutset) {
	i32 pos = 0;
	while (pos < s.length) {
		bool found = false;
		for (i32 _t46 = 0; _t46 < cutset.length; _t46++) {
			u8 c = string_get(cutset, _t46);
			if (string_get(s, pos) == c) {
				found = true;
				break;
			}
		}
		if (!found) {
			break;
		}
		pos += 1;
	}
	return string_substr(s, pos, s.length);
}

string string_trim_right(string s, string cutset) {
	i32 pos = (i32)(s.length - 1);
	while (pos >= 0) {
		bool found = false;
		for (i32 _t48 = 0; _t48 < cutset.length; _t48++) {
			u8 c = string_get(cutset, _t48);
			if (string_get(s, pos) == c) {
				found = true;
				break;
			}
		}
		if (!found) {
			break;
		}
		pos -= 1;
	}
	return string_substr(s, 0, (i32)(pos + 1));
}

bool string_is_upper(string s) {
	if (s.length == 0) {
		return false;
	}
	bool has_upper = false;
	for (i32 _t51 = 0; _t51 < s.length; _t51++) {
		u8 c = string_get(s, _t51);
		if (u8_is_lower(c)) {
			return false;
		}
		if (u8_is_upper(c)) {
			has_upper = true;
		}
	}
	return has_upper;
}

bool string_is_capital(string s) {
	if (s.length == 0 || !u8_is_upper(string_get(s, 0))) {
		return false;
	}
	for (i32 i = 1; i < s.length; i += 1) {
		if (u8_is_upper(string_get(s, i))) {
			return false;
		}
	}
	return true;
}


u8 string_get(string s, i32 i) {
	if (i < 0 || i >= s.length) {
		return 0;
	}
	return s.str[i];
}

string string_replace(string s, string val, string with) {
	Array_i32 idxs = new_array(0, 0, sizeof(i32));
	i32 idx = 0;
	while (true) {
		idx = string_index_after(s, val, idx);
		if (idx == -1) {
			break;
		}
		Array_push(&idxs, (i32[]){idx});
		idx += val.length;
	}
	if (idxs.length == 0) {
		return s;
	}
	i32 new_len = (i32)(s.length + (i32)(idxs.length * ((i32)(with.length - val.length))));
	u8* buf = calloc(1, (i32)(new_len + 1));
	i32 bi = 0;
	i32 si = 0;
	for (i32 _t58 = 0; _t58 < idxs.length; _t58++) {
		i32 pos = (*(i32*)(Array_get(idxs, _t58)));
		while (si < pos) {
			buf[bi] = s.str[si];
			bi += 1;
			si += 1;
		}
		si += val.length;
		for (i32 w = 0; w < with.length; w += 1) {
			buf[bi] = with.str[w];
			bi += 1;
		}
	}
	while (si < s.length) {
		buf[bi] = s.str[si];
		bi += 1;
		si += 1;
	}
	buf[new_len] = (u8)(0);
	return (string){.str = buf, .length = new_len};
}

string string_substr(string s, i32 start, i32 end) {
	i32 length = (i32)(end - start);
	string res = (string){.str = calloc(1, (i32)(length + 1)), .length = length};
	memcpy(res.str, s.str + start, length);
	res.str[length] = (u8)(0);
	return res;
}

i32 string_index_after(string s, string search, i32 pos) {
	if (search.length == 0) {
		return -1;
	}
	return string_index_kmp(s, search, pos);
	return -1;
}

i32 string_index_last(string s, string search) {
	if (search.length == 0 || search.length > s.length) {
		return -1;
	}
	for (i32 i = (i32)(s.length - search.length); i >= 0; i -= 1) {
		i32 j = 0;
		while (j < search.length && string_get(s, (i32)(i + j)) == string_get(search, j)) {
			j += 1;
		}
		if (j == search.length) {
			return i;
		}
	}
	return -1;
}

Array_i32 string_kmp_prefix_table(string pattern) {
	Array_i32 prefix = new_array(pattern.length, 0, sizeof(i32));
	i32 j = 0;
	for (i32 i = 1; i < pattern.length; i += 1) {
		u8 c = string_get(pattern, i);
		while (j > 0 && string_get(pattern, j) != c) {
			j = (*(i32*)(Array_get(prefix, (i32)(j - 1))));
		}
		if (string_get(pattern, j) == c) {
			j += 1;
		}
		Array_set(&prefix, i, (i32[]){j});
	}
	return prefix;
}

i32 string_index_kmp(string s, string search, i32 pos) {
	if (search.length > s.length) {
		return -1;
	}
	Array_i32 prefix = string_kmp_prefix_table(search);
	i32 j = 0;
	for (i32 i = pos; i < s.length; i += 1) {
		u8 c = string_get(s, i);
		while (j > 0 && string_get(search, j) != c) {
			j = (*(i32*)(Array_get(prefix, (i32)(j - 1))));
		}
		if (string_get(search, j) == c) {
			j += 1;
		}
		if (j == search.length) {
			return (i32)((i32)(i - search.length) + 1);
		}
	}
	return -1;
}

bool string_starts_with(string s, string prefix) {
	for (i32 i = 0; i < prefix.length; i += 1) {
		if (string_get(s, i) != string_get(prefix, i)) {
			return false;
		}
	}
	return true;
}

bool string_ends_with(string s, string suffix) {
	i32 offset = (i32)(s.length - suffix.length);
	for (i32 i = 0; i < suffix.length; i += 1) {
		if (string_get(s, (i32)(offset + i)) != string_get(suffix, i)) {
			return false;
		}
	}
	return true;
}

string string_repeat(string s, i32 count) {
	if (count == 0) {
		return from_c_string("");
	}
	if (count == 1) {
		return s;
	}
	u8* buf = calloc(1, (i32)((i32)(s.length * count) + 1));
	for (i32 i = 0; i < count; i += 1) {
		memcpy(buf + i * s.length, s.str, s.length);
	}
	i32 new_len = (i32)(s.length * count);
	buf[new_len] = (u8)(0);
	return (string){.str = buf, .length = new_len};
}

i32 string_toI32(string s) {
	return strconv__atoi(s);
}

f64 string_toF64(string s) {
	return strconv__atof(s);
}

Array_u8 string_bytes(string s) {
	if (s.length == 0) {
		return new_array(0, 0, sizeof(u8));
	}
	Array_u8 buf = new_array(s.length, 0, sizeof(u8));
	memcpy(buf.data, s.str, s.length);
	return buf;
}

string string_add(string a, string b) {
	i32 new_len = (i32)(a.length + b.length);
	string res = (string){.str = calloc(1, (i32)(new_len + 1)), .length = new_len};
	for (i32 i = 0; i < a.length; i += 1) {
		res.str[i] = a.str[i];
	}
	for (i32 i = 0; i < b.length; i += 1) {
		res.str[(i32)(a.length + i)] = b.str[i];
	}
	res.str[new_len] = (u8)(0);
	return res;
}

bool string_eq(string a, string b) {
	if (a.length != b.length) {
		return false;
	}
	for (i32 i = 0; i < a.length; i += 1) {
		if (a.str[i] != b.str[i]) {
			return false;
		}
	}
	return true;
}

string Array_string_join(Array_string arr, string sep) {
	if (arr.length == 0) {
		return from_c_string("");
	}
	if (arr.length == 1) {
		return (*(string*)(Array_get(arr, 0)));
	}
	i32 new_len = 0;
	for (i32 _t74 = 0; _t74 < arr.length; _t74++) {
		string s = (*(string*)(Array_get(arr, _t74)));
		new_len += s.length;
	}
	new_len += (i32)(sep.length * ((i32)(arr.length - 1)));
	u8* buf = calloc(1, (i32)(new_len + 1));
	i32 pos = 0;
	for (i32 i = 0; i < arr.length; i++) {
		string s = (*(string*)(Array_get(arr, i)));
		if (i > 0 && sep.length > 0) {
			memcpy((void*)(buf + pos), sep.str, sep.length);
			pos += sep.length;
		}
		if (s.length > 0) {
			memcpy((void*)(buf + pos), s.str, s.length);
			pos += s.length;
		}
	}
	buf[new_len] = (u8)(0);
	return (string){.str = buf, .length = new_len};
}

string from_c_string(u8* cs) {
	return (string){.str = cs, .length = strlen(cs)};
}

string interpolate(Array_string strs) {
	strings__Builder b = strings__new_builder(100);
	for (i32 _t76 = 0; _t76 < strs.length; _t76++) {
		string s = (*(string*)(Array_get(strs, _t76)));
		strings__Builder_write(&b, s);
	}
	return strings__Builder_str(&b);
}



Array_string os__walk_ext(string basedir, string ext) {
	Array_string ext_files = new_array(0, 0, sizeof(string));
	Array_string all_files = os__ls(basedir);
	for (i32 _t76 = 0; _t76 < all_files.length; _t76++) {
		string file = (*(string*)(Array_get(all_files, _t76)));
		string fpath = os__join_path(basedir, new_array_from_c(1, 1, sizeof(string), (string[1]){file, }));
		if (os__is_dir(fpath)) {
			Array_string tmp = os__walk_ext(fpath, ext);
			Array_push_many(&ext_files, &tmp);
		} else if (string_ends_with(fpath, ext)) {
			Array_push(&ext_files, (string[]){fpath});
		}
	}
	return ext_files;
}

string os__dir(string path) {
	string other_sep = from_c_string("\\");
	if (!string_eq(os__PATH_SEP, from_c_string("/"))) {
		other_sep = from_c_string("/");
	}
	string p = string_replace(path, other_sep, os__PATH_SEP);
	i32 pos = string_index_last(p, os__PATH_SEP);
	if (pos == -1) {
		return from_c_string(".");
	}
	if (pos == 0 && string_eq(os__PATH_SEP, from_c_string("/"))) {
		return from_c_string("/");
	}
	return string_trim_right(string_substr(path, 0, pos), os__PATH_SEP);
}

bool os__is_root(string path) {
	if (string_eq(os__platform(), from_c_string("windows"))) {
		return path.length == 2 && string_get(path, 1) == ':';
	}
	return string_eq(path, from_c_string("/"));
}

bool os__exists_dir(string path) {
	return os__exists(path) && os__is_dir(path);
}

Array_string os__read_lines(string path) {
	string text = os__read_file(path);
	return string_split_lines(text);
}


Array_string os__init_os_args(i32 argc, u8** argv) {
	Array_string a = new_array(argc, 0, sizeof(string));
	for (i32 i = 0; i < argc; i += 1) {
		Array_set(&a, i, (string[]){from_c_string(argv[i])});
	}
	return a;
}

Array_string os__user_args() {
	return Array_slice(os__ARGS, 1, os__ARGS.length);
}

Array_string os__ls(string d) {
	Array_string res = new_array(0, 0, sizeof(string));
	struct dirent **entries;
	int n = scandir(d.str, &entries, NULL, alphasort);
	for (int i = 0; i < n; i++) {
		if (strcmp(entries[i]->d_name, ".") != 0 && strcmp(entries[i]->d_name, "..") != 0) {
			Array_push(&res, (string[]){from_c_string(strdup(entries[i]->d_name))});
		}
		free(entries[i]);
	}
	if (n >= 0) {
		free(entries);
	};
	return res;
}

string os__file_name(string path) {
	return string_all_after_last(path, os__PATH_SEP);
}

bool os__exists(string path) {
	return access(path.str, 0) != -1;
}

bool os__is_dir(string path) {
	struct stat path_stat;
    if (stat(path.str, &path_stat) != 0) {
        return false;
    }
    return S_ISDIR(path_stat.st_mode);;
	return false;
}

Array_u8 os__read_bytes(string path) {
	return os__read_bytes_with_cap(path, 0);
}

Array_u8 os__read_bytes_with_cap(string path, i32 extra_cap) {
	FILE* fp = fopen(path.str, from_c_string("rb").str);
	if (fp == (FILE*)(0)) {
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot open file "), path, from_c_string(""), })));
	}
	i64 size = (i64)(-1LL);
	if (fseek(fp, 0LL, SEEK_END) == 0) {
		size = ftell(fp);
	}
	if (size < (i64)(0LL) || fseek(fp, 0LL, SEEK_SET) != 0) {
		{
			(void)(fclose(fp));
		}
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot read file "), path, from_c_string(""), })));
	}
	i32 len = (i32)(size);
	Array_u8 res = new_array(len, (i32)(len + extra_cap), sizeof(u8));
	i32 nr_read = fread(res.data, 1, len, fp);
	bool is_err = ferror(fp) != 0;
	{
		(void)(fclose(fp));
	}
	if (is_err) {
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot read file "), path, from_c_string(""), })));
	}
	if (nr_read < len) {
		Array_trim(&res, nr_read);
	}
	return res;
}

string os__read_file(string path) {
	Array_u8 bytes = os__read_bytes_with_cap(path, 1);
	return (string){.str = (u8*)(bytes.data), .length = bytes.length};
}

void os__write_file(string path, string text) {
	FILE* fp;
	fp = fopen(path.str, "w");
	fwrite(text.str, 1, text.length, fp);
	fclose(fp);;
}

string os__join_path(string base, Array_string dirs) {
	strings__Builder sb = strings__new_builder((i32)(base.length + (i32)(dirs.length * 50)));
	strings__Builder_write(&sb, base);
	for (i32 _t86 = 0; _t86 < dirs.length; _t86++) {
		string d = (*(string*)(Array_get(dirs, _t86)));
		strings__Builder_write(&sb, os__PATH_SEP);
		strings__Builder_write(&sb, d);
	}
	return strings__Builder_str(&sb);
}

string os__platform() {
	string p = os__user_os();
	if (string_eq(p, from_c_string("win32"))) {
		return from_c_string("windows");
	}
	return p;
}

string os__user_os() {
	string res = from_c_string("");
	const char* name = "unknown";
	#if defined(_WIN32)
	name = "win32";
	#elif defined(__APPLE__)
	name = "darwin";
	#elif defined(__linux__)
	name = "linux";
	#elif defined(__FreeBSD__)
	name = "freebsd";
	#elif defined(__OpenBSD__)
	name = "openbsd";
	#endif
	res = from_c_string((u8*)name);
	return res;
}

string os__arch() {
	string res = from_c_string("");
	const char* name = "unknown";
	#if defined(__x86_64__) || defined(_M_X64)
	name = "x64";
	#elif defined(__aarch64__) || defined(_M_ARM64)
	name = "arm64";
	#elif defined(__i386__) || defined(_M_IX86)
	name = "ia32";
	#elif defined(__arm__) || defined(_M_ARM)
	name = "arm";
	#elif defined(__riscv) && __riscv_xlen == 64
	name = "riscv64";
	#endif
	res = from_c_string((u8*)name);
	return res;
}

os__CmdRes os__exec(string cmd) {
	Array_i32 out_fds = new_array(2, 0, sizeof(i32));
	Array_i32 err_fds = new_array(2, 0, sizeof(i32));
	if (pipe((i32*)(out_fds.data)) != 0) {
		return os__exec_error(cmd);
	}
	if (pipe((i32*)(err_fds.data)) != 0) {
		os__close_fds(out_fds);
		return os__exec_error(cmd);
	}
	i32 pid = fork();
	if (pid == 0) {
		{
			(void)(dup2((*(i32*)(Array_get(out_fds, 1))), 1));
		}
		{
			(void)(dup2((*(i32*)(Array_get(err_fds, 1))), 2));
		}
		os__close_fds(out_fds);
		os__close_fds(err_fds);
		{
			(void)(execl(from_c_string("/bin/sh").str, from_c_string("sh").str, from_c_string("-c").str, cmd.str, (void*)(0)));
		}
		_exit(127);
	}
	{
		(void)(close((*(i32*)(Array_get(out_fds, 1)))));
	}
	{
		(void)(close((*(i32*)(Array_get(err_fds, 1)))));
	}
	if (pid < 0) {
		{
			(void)(close((*(i32*)(Array_get(out_fds, 0)))));
		}
		{
			(void)(close((*(i32*)(Array_get(err_fds, 0)))));
		}
		return os__exec_error(cmd);
	}
	Array_i32 fds = new_array_from_c(2, 2, sizeof(i32), (i32[2]){(*(i32*)(Array_get(out_fds, 0))), (*(i32*)(Array_get(err_fds, 0))), });
	Array_strings__Builder outputs = new_array_from_c(2, 2, sizeof(strings__Builder), (strings__Builder[2]){strings__new_builder(4096), strings__new_builder(1024), });
	Array_bool ready = new_array(2, 0, sizeof(bool));
	Array_u8 buf = new_array(4096, 0, sizeof(u8));
	while ((*(i32*)(Array_get(fds, 0))) >= 0 || (*(i32*)(Array_get(fds, 1))) >= 0) {
		if (os__poll_readable(fds, &ready) < 0) {
			if (errno == EINTR) {
				continue;
			}
			break;
		}
		for (i32 i = 0; i < 2; i += 1) {
			if ((*(i32*)(Array_get(fds, i))) < 0 || !(*(bool*)(Array_get(ready, i)))) {
				continue;
			}
			i32 n = read((*(i32*)(Array_get(fds, i))), buf.data, buf.length);
			if (n > 0) {
				Array_push_many_with_len(&(*(strings__Builder*)(Array_get(outputs, i))), (u8*)(buf.data), n);
			} else if (n == 0 || errno != EINTR) {
				{
					(void)(close((*(i32*)(Array_get(fds, i)))));
				}
				Array_set(&fds, i, (i32[]){-1});
			}
		}
	}
	for (i32 _t95 = 0; _t95 < fds.length; _t95++) {
		i32 fd = (*(i32*)(Array_get(fds, _t95)));
		if (fd >= 0) {
			{
				(void)(close(fd));
			}
		}
	}
	return (os__CmdRes){.code = os__wait_exit_code(pid), .stdout = strings__Builder_str(&(*(strings__Builder*)(Array_get(outputs, 0)))), .stderr = strings__Builder_str(&(*(strings__Builder*)(Array_get(outputs, 1))))};
}

i32 os__poll_readable(Array_i32 fds, Array_bool* ready) {
	Array_C__pollfd pfds = new_array(fds.length, 0, sizeof(struct pollfd));
	for (i32 i = 0; i < fds.length; i++) {
		i32 fd = (*(i32*)(Array_get(fds, i)));
		Array_set(&pfds, i, (struct pollfd[]){(struct pollfd){.fd = fd, .events = POLLIN, .revents = 0}});
	}
	i32 res = poll((struct pollfd*)(pfds.data), pfds.length, -1);
	for (i32 i = 0; i < pfds.length; i++) {
		struct pollfd pfd = (*(struct pollfd*)(Array_get(pfds, i)));
		Array_set(&(*ready), i, (bool[]){pfd.revents != 0});
	}
	return res;
}

i32 os__wait_exit_code(i32 pid) {
	i32 status = 0;
	while (waitpid(pid, &status, 0) < 0) {
		if (errno != EINTR) {
			return -1;
		}
	}
	return os__wait_status_code(status);
}

i32 os__wait_status_code(i32 status) {
	if (WIFEXITED(status)) {
		return WEXITSTATUS(status);
	}
	if (WIFSIGNALED(status)) {
		return (i32)(128 + WTERMSIG(status));
	}
	return -1;
}

void os__close_fds(Array_i32 fds) {
	for (i32 _t99 = 0; _t99 < fds.length; _t99++) {
		i32 fd = (*(i32*)(Array_get(fds, _t99)));
		{
			(void)(close(fd));
		}
	}
}

os__CmdRes os__exec_error(string cmd) {
	return (os__CmdRes){.code = -1, .stdout = {0}, .stderr = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot execute command: "), cmd, from_c_string(""), }))};
}

i32 os__system(string cmd) {
	return os__wait_status_code(system(cmd.str));
}

string os__getenv(string key) {
	string out = from_c_string("");
		u8* res = getenv(key.str);
		if (res != (u8*)(0)) {
			out = from_c_string(res);
		}
	return out;
}

void os__setenv(string key, string value) {
		{
			(void)(setenv(key.str, value.str, 1));
		}
}

string os__tmp_dir() {
		string tmp = os__getenv(from_c_string("TMPDIR"));
		if (!string_eq(tmp, from_c_string(""))) {
			return tmp;
		}
	return from_c_string("/tmp");
}

string os__input(string prompt) {
	print(prompt);
	fflush(stdout);
	char buf[1024];
	ssize_t n = read(0, buf, sizeof(buf));
	if (n < 0) {
		n = 0;
	};
	string res = from_c_string("");
	res = from_c_string(strndup(buf, n));;
	return res;
}

string os__getwd() {
	string res = from_c_string("");
	char buf[4096];
	if (getcwd(buf, sizeof(buf)) != NULL) {
		res = from_c_string(strdup(buf));
	};
	return res;
}

void os__chdir(string d) {
	if (chdir(d.str) != 0) {
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot change directory to "), d, from_c_string(""), })));
	}
}

string os__home_dir() {
	return os__getenv(from_c_string("HOME"));
}

string os__abs_path(string path) {
	string full = path;
	if (!string_starts_with(path, from_c_string("/"))) {
		string wd = os__getwd();
		full = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), wd, from_c_string("/"), path, from_c_string(""), }));
	}
	Array_string parts = new_array(0, 0, sizeof(string));
	{
		Array_string _fi1 = string_split(full, from_c_string("/"));
		for (i32 _t103 = 0; _t103 < _fi1.length; _t103++) {
			string seg = (*(string*)(Array_get(_fi1, _t103)));
			if (string_eq(seg, from_c_string("")) || string_eq(seg, from_c_string("."))) {
				continue;
			}
			if (string_eq(seg, from_c_string(".."))) {
				if (parts.length > 0) {
					Array_trim(&parts, (i32)(parts.length - 1));
				}
				continue;
			}
			Array_push(&parts, (string[]){seg});
		}
	}
	return string_add(from_c_string("/"), Array_string_join(parts, from_c_string("/")));
}

string os__executable() {
	string res = from_c_string("");
	char buf[4096];
	#if defined(__APPLE__)
	extern int _NSGetExecutablePath(char* buf, uint32_t* size);
	uint32_t size = sizeof(buf);
	if (_NSGetExecutablePath(buf, &size) == 0) {
		char real[4096];
		if (realpath(buf, real) != NULL) {
			res = from_c_string(strdup(real));
		}
	}
	#else
	ssize_t n = readlink("/proc/self/exe", buf, sizeof(buf) - 1);
	if (n > 0) {
		buf[n] = 0;
		res = from_c_string(strdup(buf));
	}
	#endif
	(void)buf;
	if (res.length == 0) {
		return os__abs_path((*(string*)(Array_get(os__ARGS, 0))));
	}
	return res;
}

string os__resource_abs_path(string path) {
	return os__join_path(os__dir(os__executable()), new_array_from_c(1, 1, sizeof(string), (string[1]){path, }));
}

i64 os__file_mod_time(string path) {
	i64 res = (i64)(0LL);
	struct stat st;
	if (lstat(path.str, &st) == 0) {
	#if defined(__APPLE__)
		res = (i64)st.st_mtimespec.tv_sec * 1000 + st.st_mtimespec.tv_nsec / 1000000;
	#else
		res = (i64)st.st_mtim.tv_sec * 1000 + st.st_mtim.tv_nsec / 1000000;
	#endif
	};
	return res;
}

bool os__is_link(string path) {
	struct stat st;
	if (lstat(path.str, &st) != 0) {
		return false;
	}
	return S_ISLNK(st.st_mode);;
	return false;
}

void os__symlink(string src, string dest) {
	if (symlink(src.str, dest.str) != 0) {
		panic(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("cannot create symlink "), dest, from_c_string(" -> "), src, from_c_string(""), })));
	}
}

void os__mkdir(string d) {
	if (os__exists(d)) {
		return ;
	}
	if (mkdir(d.str, 511) != 0) {
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot create directory "), d, from_c_string(""), })));
	}
}

void os__mkdir_all(string d) {
	if (os__exists(d)) {
		return ;
	}
	string parent = os__dir(d);
	if (!string_eq(parent, d)) {
		os__mkdir_all(parent);
	}
	os__mkdir(d);
}

void os__rm(string path) {
	if (unlink(path.str) != 0) {
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot remove "), path, from_c_string(""), })));
	}
}

void os__rmdir(string d) {
	if (rmdir(d.str) != 0) {
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot remove directory "), d, from_c_string(""), })));
	}
}

void os__rmdir_all(string d) {
	Array_string entries = os__ls(d);
	for (i32 _t114 = 0; _t114 < entries.length; _t114++) {
		string name = (*(string*)(Array_get(entries, _t114)));
		string path = os__join_path(d, new_array_from_c(1, 1, sizeof(string), (string[1]){name, }));
		if (os__is_dir(path) && !os__is_link(path)) {
			os__rmdir_all(path);
		} else {
			os__rm(path);
		}
	}
	os__rmdir(d);
}

void os__copy_file(string src, string dest) {
	bool ok = false;
	FILE* in = fopen(src.str, "rb");
	FILE* out = NULL;
	struct stat st;
	if (in != NULL && fstat(fileno(in), &st) == 0) {
		out = fopen(dest.str, "wb");
	}
	if (out != NULL) {
		char buf[65536];
		size_t n;
		ok = true;
		while ((n = fread(buf, 1, sizeof(buf), in)) > 0) {
			if (fwrite(buf, 1, n, out) != n) {
				ok = false;
				break;
			}
		}
		if (ferror(in)) {
			ok = false;
		}
		fclose(out);
		chmod(dest.str, st.st_mode & 07777);
	}
	if (in != NULL) {
		fclose(in);
	};
	if (!ok) {
		panic(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("cannot copy "), src, from_c_string(" to "), dest, from_c_string(""), })));
	}
}

void os__cp(string src, string dest) {
	if (os__is_link(src)) {
		string target = from_c_string("");
		char buf[4096];
		ssize_t n = readlink(src.str, buf, sizeof(buf) - 1);
		if (n >= 0) {
			buf[n] = 0;
			target = from_c_string(strdup(buf));
		};
		os__symlink(target, dest);
		return ;
	}
	if (!os__is_dir(src)) {
		os__copy_file(src, dest);
		return ;
	}
	os__mkdir_all(dest);
	Array_string entries = os__ls(src);
	for (i32 _t118 = 0; _t118 < entries.length; _t118++) {
		string name = (*(string*)(Array_get(entries, _t118)));
		os__cp(os__join_path(src, new_array_from_c(1, 1, sizeof(string), (string[1]){name, })), os__join_path(dest, new_array_from_c(1, 1, sizeof(string), (string[1]){name, })));
	}
}


enum bait__token__ComptimeVar bait__token__comptime_var_from_string(string name) {
	enum bait__token__ComptimeVar _t119;
	if (string_eq(name, from_c_string("PKG"))) {
		_t119 = bait__token__ComptimeVar__pkg;
	} else if (string_eq(name, from_c_string("FILE"))) {
		_t119 = bait__token__ComptimeVar__file;
	} else if (string_eq(name, from_c_string("ABS_FILE"))) {
		_t119 = bait__token__ComptimeVar__abs_file;
	} else if (string_eq(name, from_c_string("DIR"))) {
		_t119 = bait__token__ComptimeVar__dir;
	} else if (string_eq(name, from_c_string("LINE"))) {
		_t119 = bait__token__ComptimeVar__line;
	} else if (string_eq(name, from_c_string("FILE_LINE"))) {
		_t119 = bait__token__ComptimeVar__file_line;
	} else if (string_eq(name, from_c_string("FUN"))) {
		_t119 = bait__token__ComptimeVar__fun_;
	} else if (string_eq(name, from_c_string("BAITEXE"))) {
		_t119 = bait__token__ComptimeVar__baitexe;
	} else if (string_eq(name, from_c_string("BAITDIR"))) {
		_t119 = bait__token__ComptimeVar__baitdir;
	} else if (string_eq(name, from_c_string("BAITHASH"))) {
		_t119 = bait__token__ComptimeVar__baithash;
	} else {
		_t119 = bait__token__ComptimeVar__unknown;
	}
	return _t119;
}


string bait__token__Pos_str(bait__token__Pos p) {
	return interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("{ line = "), i32_str(p.line), from_c_string(", col = "), i32_str(p.col), from_c_string(" }"), }));
}


enum bait__token__Precedence bait__token__Token_precedence(enum bait__token__Token t) {
	enum bait__token__Precedence _t120;
	if (t == bait__token__Token__lsqr) {
		_t120 = bait__token__Precedence__index;
	} else if (t == bait__token__Token__dot) {
		_t120 = bait__token__Precedence__select;
	} else if (t == bait__token__Token__key_not) {
		_t120 = bait__token__Precedence__prefix;
	} else if (t == bait__token__Token__mul || t == bait__token__Token__div || t == bait__token__Token__mod || t == bait__token__Token__amp || t == bait__token__Token__lshift || t == bait__token__Token__rshift) {
		_t120 = bait__token__Precedence__product;
	} else if (t == bait__token__Token__plus || t == bait__token__Token__minus || t == bait__token__Token__pipe || t == bait__token__Token__caret) {
		_t120 = bait__token__Precedence__sum;
	} else if (t == bait__token__Token__eq || t == bait__token__Token__ne || t == bait__token__Token__lt || t == bait__token__Token__gt || t == bait__token__Token__le || t == bait__token__Token__ge) {
		_t120 = bait__token__Precedence__compare;
	} else if (t == bait__token__Token__key_as || t == bait__token__Token__key_is) {
		_t120 = bait__token__Precedence__as_is;
	} else if (t == bait__token__Token__key_and || t == bait__token__Token__key_or) {
		_t120 = bait__token__Precedence__cond;
	} else if (t == bait__token__Token__dotdot) {
		_t120 = bait__token__Precedence__range;
	} else {
		_t120 = bait__token__Precedence__lowest;
	}
	return _t120;
}


enum bait__token__Token bait__token__kind_from_string(string name) {
	enum bait__token__Token _t121;
	if (string_eq(name, from_c_string("and"))) {
		_t121 = bait__token__Token__key_and;
	} else if (string_eq(name, from_c_string("as"))) {
		_t121 = bait__token__Token__key_as;
	} else if (string_eq(name, from_c_string("assert"))) {
		_t121 = bait__token__Token__key_assert;
	} else if (string_eq(name, from_c_string("break"))) {
		_t121 = bait__token__Token__key_break;
	} else if (string_eq(name, from_c_string("const"))) {
		_t121 = bait__token__Token__key_const;
	} else if (string_eq(name, from_c_string("continue"))) {
		_t121 = bait__token__Token__key_continue;
	} else if (string_eq(name, from_c_string("else"))) {
		_t121 = bait__token__Token__key_else;
	} else if (string_eq(name, from_c_string("enum"))) {
		_t121 = bait__token__Token__key_enum;
	} else if (string_eq(name, from_c_string("false"))) {
		_t121 = bait__token__Token__key_false;
	} else if (string_eq(name, from_c_string("for"))) {
		_t121 = bait__token__Token__key_for;
	} else if (string_eq(name, from_c_string("fun"))) {
		_t121 = bait__token__Token__key_fun;
	} else if (string_eq(name, from_c_string("global"))) {
		_t121 = bait__token__Token__key_global;
	} else if (string_eq(name, from_c_string("if"))) {
		_t121 = bait__token__Token__key_if;
	} else if (string_eq(name, from_c_string("import"))) {
		_t121 = bait__token__Token__key_import;
	} else if (string_eq(name, from_c_string("in"))) {
		_t121 = bait__token__Token__key_in;
	} else if (string_eq(name, from_c_string("interface"))) {
		_t121 = bait__token__Token__key_interface;
	} else if (string_eq(name, from_c_string("is"))) {
		_t121 = bait__token__Token__key_is;
	} else if (string_eq(name, from_c_string("match"))) {
		_t121 = bait__token__Token__key_match;
	} else if (string_eq(name, from_c_string("mut"))) {
		_t121 = bait__token__Token__key_mut;
	} else if (string_eq(name, from_c_string("not"))) {
		_t121 = bait__token__Token__key_not;
	} else if (string_eq(name, from_c_string("or"))) {
		_t121 = bait__token__Token__key_or;
	} else if (string_eq(name, from_c_string("package"))) {
		_t121 = bait__token__Token__key_package;
	} else if (string_eq(name, from_c_string("pub"))) {
		_t121 = bait__token__Token__key_pub;
	} else if (string_eq(name, from_c_string("return"))) {
		_t121 = bait__token__Token__key_return;
	} else if (string_eq(name, from_c_string("static"))) {
		_t121 = bait__token__Token__key_static;
	} else if (string_eq(name, from_c_string("struct"))) {
		_t121 = bait__token__Token__key_struct;
	} else if (string_eq(name, from_c_string("true"))) {
		_t121 = bait__token__Token__key_true;
	} else if (string_eq(name, from_c_string("type"))) {
		_t121 = bait__token__Token__key_type;
	} else if (string_eq(name, from_c_string("typeof"))) {
		_t121 = bait__token__Token__key_typeof;
	} else {
		_t121 = bait__token__Token__name;
	}
	return _t121;
}

bool bait__token__Token_has_val(enum bait__token__Token tok) {
	return tok < bait__token__Token___last_with_val;
}

bool bait__token__Token_is_compare(enum bait__token__Token kind) {
	return (kind >= bait__token__Token__eq && kind <= bait__token__Token__ge) || kind == bait__token__Token__key_is;
}

bool bait__token__Token_is_infix(enum bait__token__Token kind) {
	return bait__token__Token_is_compare(kind) || bait__token__Token_is_math(kind) || kind == bait__token__Token__key_and || kind == bait__token__Token__key_or || bait__token__Token_is_bitwise(kind);
}

bool bait__token__Token_is_math(enum bait__token__Token tok) {
	return tok >= bait__token__Token__plus && tok <= bait__token__Token__mod;
}

bool bait__token__Token_is_bitwise(enum bait__token__Token tok) {
	return tok >= bait__token__Token__amp && tok <= bait__token__Token__rshift;
}

bool bait__token__Token_is_assign(enum bait__token__Token kind) {
	return kind == bait__token__Token__decl_assign || kind == bait__token__Token__assign || bait__token__Token_is_math_assign(kind);
}

bool bait__token__Token_is_math_assign(enum bait__token__Token tok) {
	return tok >= bait__token__Token__plus_assign && tok <= bait__token__Token__mod_assign;
}

enum bait__token__Token bait__token__Token_math_from_assign(enum bait__token__Token tok) {
	enum bait__token__Token _t122;
	if (tok == bait__token__Token__plus_assign) {
		_t122 = bait__token__Token__plus;
	} else if (tok == bait__token__Token__minus_assign) {
		_t122 = bait__token__Token__minus;
	} else if (tok == bait__token__Token__mul_assign) {
		_t122 = bait__token__Token__mul;
	} else if (tok == bait__token__Token__div_assign) {
		_t122 = bait__token__Token__div;
	} else if (tok == bait__token__Token__mod_assign) {
		_t122 = bait__token__Token__mod;
	} else {
		panic(from_c_string("invalid math assign token"));
	}
	return _t122;
}

string bait__token__Token_js_repr(enum bait__token__Token kind) {
	string _t123;
	if (kind == bait__token__Token__key_break) {
		_t123 = from_c_string("break");
	} else if (kind == bait__token__Token__key_continue) {
		_t123 = from_c_string("continue");
	} else if (kind == bait__token__Token__key_is) {
		_t123 = from_c_string("instanceof");
	} else if (kind == bait__token__Token__mul) {
		_t123 = from_c_string("*");
	} else if (kind == bait__token__Token__div) {
		_t123 = from_c_string("/");
	} else if (kind == bait__token__Token__mod) {
		_t123 = from_c_string("%");
	} else if (kind == bait__token__Token__plus) {
		_t123 = from_c_string("+");
	} else if (kind == bait__token__Token__minus) {
		_t123 = from_c_string("-");
	} else if (kind == bait__token__Token__mul_assign) {
		_t123 = from_c_string("*=");
	} else if (kind == bait__token__Token__div_assign) {
		_t123 = from_c_string("/=");
	} else if (kind == bait__token__Token__mod_assign) {
		_t123 = from_c_string("%=");
	} else if (kind == bait__token__Token__plus_assign) {
		_t123 = from_c_string("+=");
	} else if (kind == bait__token__Token__minus_assign) {
		_t123 = from_c_string("-=");
	} else if (kind == bait__token__Token__decl_assign || kind == bait__token__Token__assign) {
		_t123 = from_c_string("=");
	} else if (kind == bait__token__Token__eq) {
		_t123 = from_c_string("==");
	} else if (kind == bait__token__Token__ne) {
		_t123 = from_c_string("!=");
	} else if (kind == bait__token__Token__lt) {
		_t123 = from_c_string("<");
	} else if (kind == bait__token__Token__gt) {
		_t123 = from_c_string(">");
	} else if (kind == bait__token__Token__le) {
		_t123 = from_c_string("<=");
	} else if (kind == bait__token__Token__ge) {
		_t123 = from_c_string(">=");
	} else if (kind == bait__token__Token__tilde) {
		_t123 = from_c_string("~");
	} else if (kind == bait__token__Token__amp) {
		_t123 = from_c_string("&");
	} else if (kind == bait__token__Token__pipe) {
		_t123 = from_c_string("|");
	} else if (kind == bait__token__Token__caret) {
		_t123 = from_c_string("^");
	} else if (kind == bait__token__Token__lshift) {
		_t123 = from_c_string("<<");
	} else if (kind == bait__token__Token__rshift) {
		_t123 = from_c_string(">>");
	} else if (kind == bait__token__Token__key_and) {
		_t123 = from_c_string("&&");
	} else if (kind == bait__token__Token__key_not) {
		_t123 = from_c_string("!");
	} else if (kind == bait__token__Token__key_or) {
		_t123 = from_c_string("||");
	} else {
		_t123 = from_c_string("");
	}
	return _t123;
}

string bait__token__Token_c_repr(enum bait__token__Token kind) {
	string _t124;
	if (kind == bait__token__Token__amp) {
		_t124 = from_c_string("&");
	} else {
		_t124 = bait__token__Token_js_repr(kind);
	}
	return _t124;
}

string bait__token__Token_str(enum bait__token__Token kind) {
	string _t125;
	if (kind == bait__token__Token__error) {
		_t125 = from_c_string("error");
	} else if (kind == bait__token__Token__eof) {
		_t125 = from_c_string("eof");
	} else if (kind == bait__token__Token__attr) {
		_t125 = from_c_string("attr");
	} else if (kind == bait__token__Token__comment) {
		_t125 = from_c_string("comment");
	} else if (kind == bait__token__Token__name) {
		_t125 = from_c_string("name");
	} else if (kind == bait__token__Token__string) {
		_t125 = from_c_string("string");
	} else if (kind == bait__token__Token__char) {
		_t125 = from_c_string("char");
	} else if (kind == bait__token__Token__float) {
		_t125 = from_c_string("float");
	} else if (kind == bait__token__Token__integer) {
		_t125 = from_c_string("integer");
	} else if (kind == bait__token__Token___last_with_val) {
		_t125 = from_c_string("_last_with_val");
	} else if (kind == bait__token__Token__dot) {
		_t125 = from_c_string("dot");
	} else if (kind == bait__token__Token__dotdot) {
		_t125 = from_c_string("dotdot");
	} else if (kind == bait__token__Token__colon) {
		_t125 = from_c_string("colon");
	} else if (kind == bait__token__Token__comma) {
		_t125 = from_c_string("comma");
	} else if (kind == bait__token__Token__semicolon) {
		_t125 = from_c_string("semicolon");
	} else if (kind == bait__token__Token__plus) {
		_t125 = from_c_string("plus");
	} else if (kind == bait__token__Token__minus) {
		_t125 = from_c_string("minus");
	} else if (kind == bait__token__Token__mul) {
		_t125 = from_c_string("mul");
	} else if (kind == bait__token__Token__div) {
		_t125 = from_c_string("div");
	} else if (kind == bait__token__Token__mod) {
		_t125 = from_c_string("mod");
	} else if (kind == bait__token__Token__assign) {
		_t125 = from_c_string("assign");
	} else if (kind == bait__token__Token__decl_assign) {
		_t125 = from_c_string("decl_assign");
	} else if (kind == bait__token__Token__plus_assign) {
		_t125 = from_c_string("plus_assign");
	} else if (kind == bait__token__Token__minus_assign) {
		_t125 = from_c_string("minus_assign");
	} else if (kind == bait__token__Token__mul_assign) {
		_t125 = from_c_string("mul_assign");
	} else if (kind == bait__token__Token__div_assign) {
		_t125 = from_c_string("div_assign");
	} else if (kind == bait__token__Token__mod_assign) {
		_t125 = from_c_string("mod_assign");
	} else if (kind == bait__token__Token__eq) {
		_t125 = from_c_string("eq");
	} else if (kind == bait__token__Token__ne) {
		_t125 = from_c_string("ne");
	} else if (kind == bait__token__Token__lt) {
		_t125 = from_c_string("lt");
	} else if (kind == bait__token__Token__gt) {
		_t125 = from_c_string("gt");
	} else if (kind == bait__token__Token__le) {
		_t125 = from_c_string("le");
	} else if (kind == bait__token__Token__ge) {
		_t125 = from_c_string("ge");
	} else if (kind == bait__token__Token__lpar) {
		_t125 = from_c_string("lpar");
	} else if (kind == bait__token__Token__rpar) {
		_t125 = from_c_string("rpar");
	} else if (kind == bait__token__Token__lsqr) {
		_t125 = from_c_string("lsqr");
	} else if (kind == bait__token__Token__rsqr) {
		_t125 = from_c_string("rsqr");
	} else if (kind == bait__token__Token__lcur) {
		_t125 = from_c_string("lcur");
	} else if (kind == bait__token__Token__rcur) {
		_t125 = from_c_string("rcur");
	} else if (kind == bait__token__Token__excl) {
		_t125 = from_c_string("excl");
	} else if (kind == bait__token__Token__tilde) {
		_t125 = from_c_string("tilde");
	} else if (kind == bait__token__Token__amp) {
		_t125 = from_c_string("amp");
	} else if (kind == bait__token__Token__pipe) {
		_t125 = from_c_string("pipe");
	} else if (kind == bait__token__Token__caret) {
		_t125 = from_c_string("caret");
	} else if (kind == bait__token__Token__lshift) {
		_t125 = from_c_string("lshift");
	} else if (kind == bait__token__Token__rshift) {
		_t125 = from_c_string("rshift");
	} else if (kind == bait__token__Token__dollar) {
		_t125 = from_c_string("dollar");
	} else if (kind == bait__token__Token__str_dollar) {
		_t125 = from_c_string("str_dollar");
	} else if (kind == bait__token__Token__hash) {
		_t125 = from_c_string("hash");
	} else if (kind == bait__token__Token__key_and) {
		_t125 = from_c_string("key_and");
	} else if (kind == bait__token__Token__key_as) {
		_t125 = from_c_string("key_as");
	} else if (kind == bait__token__Token__key_assert) {
		_t125 = from_c_string("key_assert");
	} else if (kind == bait__token__Token__key_break) {
		_t125 = from_c_string("key_break");
	} else if (kind == bait__token__Token__key_const) {
		_t125 = from_c_string("key_const");
	} else if (kind == bait__token__Token__key_continue) {
		_t125 = from_c_string("key_continue");
	} else if (kind == bait__token__Token__key_else) {
		_t125 = from_c_string("key_else");
	} else if (kind == bait__token__Token__key_enum) {
		_t125 = from_c_string("key_enum");
	} else if (kind == bait__token__Token__key_false) {
		_t125 = from_c_string("key_false");
	} else if (kind == bait__token__Token__key_for) {
		_t125 = from_c_string("key_for");
	} else if (kind == bait__token__Token__key_fun) {
		_t125 = from_c_string("key_fun");
	} else if (kind == bait__token__Token__key_global) {
		_t125 = from_c_string("key_global");
	} else if (kind == bait__token__Token__key_if) {
		_t125 = from_c_string("key_if");
	} else if (kind == bait__token__Token__key_import) {
		_t125 = from_c_string("key_import");
	} else if (kind == bait__token__Token__key_in) {
		_t125 = from_c_string("key_in");
	} else if (kind == bait__token__Token__key_interface) {
		_t125 = from_c_string("key_interface");
	} else if (kind == bait__token__Token__key_is) {
		_t125 = from_c_string("key_is");
	} else if (kind == bait__token__Token__key_match) {
		_t125 = from_c_string("key_match");
	} else if (kind == bait__token__Token__key_mut) {
		_t125 = from_c_string("key_mut");
	} else if (kind == bait__token__Token__key_not) {
		_t125 = from_c_string("key_not");
	} else if (kind == bait__token__Token__key_or) {
		_t125 = from_c_string("key_or");
	} else if (kind == bait__token__Token__key_package) {
		_t125 = from_c_string("key_package");
	} else if (kind == bait__token__Token__key_pub) {
		_t125 = from_c_string("key_pub");
	} else if (kind == bait__token__Token__key_return) {
		_t125 = from_c_string("key_return");
	} else if (kind == bait__token__Token__key_static) {
		_t125 = from_c_string("key_static");
	} else if (kind == bait__token__Token__key_struct) {
		_t125 = from_c_string("key_struct");
	} else if (kind == bait__token__Token__key_true) {
		_t125 = from_c_string("key_true");
	} else if (kind == bait__token__Token__key_type) {
		_t125 = from_c_string("key_type");
	} else if (kind == bait__token__Token__key_typeof) {
		_t125 = from_c_string("key_typeof");
	}
	return _t125;
}


string term__color__esc(i32 code) {
	return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\x1b["), i32_str(code), from_c_string("m"), }));
}

string term__color__format(enum term__color__AnsiCode code, string text) {
	return string_add(string_add(term__color__esc((i32)(code)), text), term__color__RESET);
}

string term__color__bold(string text) {
	return term__color__format(term__color__AnsiCode__bold, text);
}

string term__color__dim(string text) {
	return term__color__format(term__color__AnsiCode__dim, text);
}

string term__color__italic(string text) {
	return term__color__format(term__color__AnsiCode__italic, text);
}

string term__color__underline(string text) {
	return term__color__format(term__color__AnsiCode__underline, text);
}

string term__color__blink_slow(string text) {
	return term__color__format(term__color__AnsiCode__blink_slow, text);
}

string term__color__blink_rapid(string text) {
	return term__color__format(term__color__AnsiCode__blink_rapid, text);
}

string term__color__invert(string text) {
	return term__color__format(term__color__AnsiCode__invert, text);
}

string term__color__hide(string text) {
	return term__color__format(term__color__AnsiCode__hide, text);
}

string term__color__strike(string text) {
	return term__color__format(term__color__AnsiCode__strike, text);
}

string term__color__overline(string text) {
	return term__color__format(term__color__AnsiCode__overline, text);
}

string term__color__black(string text) {
	return term__color__format(term__color__AnsiCode__black, text);
}

string term__color__red(string text) {
	return term__color__format(term__color__AnsiCode__red, text);
}

string term__color__green(string text) {
	return term__color__format(term__color__AnsiCode__green, text);
}

string term__color__yellow(string text) {
	return term__color__format(term__color__AnsiCode__yellow, text);
}

string term__color__blue(string text) {
	return term__color__format(term__color__AnsiCode__blue, text);
}

string term__color__magenta(string text) {
	return term__color__format(term__color__AnsiCode__magenta, text);
}

string term__color__cyan(string text) {
	return term__color__format(term__color__AnsiCode__cyan, text);
}

string term__color__white(string text) {
	return term__color__format(term__color__AnsiCode__white, text);
}

string term__color__bg_black(string text) {
	return term__color__format(term__color__AnsiCode__bg_black, text);
}

string term__color__bg_red(string text) {
	return term__color__format(term__color__AnsiCode__bg_red, text);
}

string term__color__bg_green(string text) {
	return term__color__format(term__color__AnsiCode__bg_green, text);
}

string term__color__bg_yellow(string text) {
	return term__color__format(term__color__AnsiCode__bg_yellow, text);
}

string term__color__bg_blue(string text) {
	return term__color__format(term__color__AnsiCode__bg_blue, text);
}

string term__color__bg_magenta(string text) {
	return term__color__format(term__color__AnsiCode__bg_magenta, text);
}

string term__color__bg_cyan(string text) {
	return term__color__format(term__color__AnsiCode__bg_cyan, text);
}

string term__color__bg_white(string text) {
	return term__color__format(term__color__AnsiCode__bg_white, text);
}

string term__color__bright_black(string text) {
	return term__color__format(term__color__AnsiCode__bright_black, text);
}

string term__color__bright_red(string text) {
	return term__color__format(term__color__AnsiCode__bright_red, text);
}

string term__color__bright_green(string text) {
	return term__color__format(term__color__AnsiCode__bright_green, text);
}

string term__color__bright_yellow(string text) {
	return term__color__format(term__color__AnsiCode__bright_yellow, text);
}

string term__color__bright_blue(string text) {
	return term__color__format(term__color__AnsiCode__bright_blue, text);
}

string term__color__bright_magenta(string text) {
	return term__color__format(term__color__AnsiCode__bright_magenta, text);
}

string term__color__bright_cyan(string text) {
	return term__color__format(term__color__AnsiCode__bright_cyan, text);
}

string term__color__bright_white(string text) {
	return term__color__format(term__color__AnsiCode__bright_white, text);
}

string term__color__bg_bright_black(string text) {
	return term__color__format(term__color__AnsiCode__bg_bright_black, text);
}

string term__color__bg_bright_red(string text) {
	return term__color__format(term__color__AnsiCode__bg_bright_red, text);
}

string term__color__bg_bright_green(string text) {
	return term__color__format(term__color__AnsiCode__bg_bright_green, text);
}

string term__color__bg_bright_yellow(string text) {
	return term__color__format(term__color__AnsiCode__bg_bright_yellow, text);
}

string term__color__bg_bright_blue(string text) {
	return term__color__format(term__color__AnsiCode__bg_bright_blue, text);
}

string term__color__bg_bright_magenta(string text) {
	return term__color__format(term__color__AnsiCode__bg_bright_magenta, text);
}

string term__color__bg_bright_cyan(string text) {
	return term__color__format(term__color__AnsiCode__bg_bright_cyan, text);
}

string term__color__bg_bright_white(string text) {
	return term__color__format(term__color__AnsiCode__bg_bright_white, text);
}


void bait__errors__Message_print(bait__errors__Message msg) {
	if (msg.path.length == 0) {
		bait__errors__generic_error(msg.msg);
		return ;
	}
	bait__errors__message(msg.kind, msg.title, msg.path, msg.pos, msg.msg);
}

void Array_bait__errors__Message_print(Array_bait__errors__Message msgs) {
	for (i32 _t126 = 0; _t126 < msgs.length; _t126++) {
		bait__errors__Message msg = (*(bait__errors__Message*)(Array_get(msgs, _t126)));
		bait__errors__Message_print(msg);
	}
}

void Array_bait__errors__Message_print_and_exit(Array_bait__errors__Message msgs) {
	Array_bait__errors__Message_print(msgs);
	if (msgs.length > 0) {
		bait_exit(1);
	}
}

void bait__errors__info(string title, string path, bait__token__Pos pos, string msg) {
	bait__errors__message(bait__errors__Kind__info, title, path, pos, msg);
}

void bait__errors__warn(string path, bait__token__Pos pos, string msg) {
	bait__errors__message(bait__errors__Kind__warning, from_c_string("warning"), path, pos, msg);
}

void bait__errors__err(string path, bait__token__Pos pos, string msg) {
	bait__errors__message(bait__errors__Kind__error, from_c_string("error"), path, pos, msg);
}

void bait__errors__generic_error(string msg) {
	string title = bait__errors__format_title(bait__errors__Kind__error, from_c_string("error"));
	eprintln(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), title, from_c_string(": "), msg, from_c_string(""), })));
}

void bait__errors__message(enum bait__errors__Kind kind, string title, string path, bait__token__Pos pos, string msg) {
	string file_line = bait__errors__bold(interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), path, from_c_string(":"), i32_str(pos.line), from_c_string(":"), i32_str(pos.col), from_c_string(""), })));
	eprintln(interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), file_line, from_c_string(" "), bait__errors__format_title(kind, title), from_c_string(": "), msg, from_c_string(""), })));
}

string bait__errors__bold(string s) {
	if (string_eq(os__getenv(from_c_string("BAITCOLOR")), from_c_string("0"))) {
		return s;
	}
	return term__color__bold(s);
}

string bait__errors__format_title(enum bait__errors__Kind k, string title) {
	if (string_eq(os__getenv(from_c_string("BAITCOLOR")), from_c_string("0"))) {
		return title;
	}
	string _t130;
	if (k == bait__errors__Kind__info) {
		_t130 = term__color__magenta(title);
	} else if (k == bait__errors__Kind__warning) {
		_t130 = term__color__yellow(title);
	} else if (k == bait__errors__Kind__error) {
		_t130 = term__color__red(title);
	}
	return _t130;
}


bait__preference__Prefs bait__preference__parse_args(Array_string args) {
	bait__preference__Prefs p = (bait__preference__Prefs){.command = {0}, .out_name = {0}, .args = new_array(0, 0, sizeof(string)), .user_args = new_array(0, 0, sizeof(string)), .build_options = new_array(0, 0, sizeof(string)), .should_run = 0, .is_verbose = 0, .show_timings = 0, .backend = bait__preference__Backend__js, .os = bait__preference__os_from_string(os__platform()), .is_test = 0, .is_script = 0, .is_library = 0, .keep_exe = 0, .cc = from_c_string("cc"), .hide_warnings = 0, .warn_is_error = 0};
	if (args.length == 0) {
		p.command = from_c_string("help");
		return p;
	}
	bool after_double_dash = false;
	for (i32 i = 0; i < args.length; i += 1) {
		string arg = (*(string*)(Array_get(args, i)));
		if (string_eq(arg, from_c_string("-b")) || string_eq(arg, from_c_string("--backend"))) {
			i += 1;
			p.backend = bait__preference__backend_from_string((*(string*)(Array_get(args, i))));
			Array_push(&p.build_options, (string[]){arg});
			Array_push(&p.build_options, (string[]){(*(string*)(Array_get(args, i)))});
		} else if (string_eq(arg, from_c_string("-os")) || string_eq(arg, from_c_string("--os"))) {
			i += 1;
			p.os = bait__preference__os_from_string((*(string*)(Array_get(args, i))));
			Array_push(&p.build_options, (string[]){arg});
			Array_push(&p.build_options, (string[]){(*(string*)(Array_get(args, i)))});
		} else if (string_eq(arg, from_c_string("-o")) || string_eq(arg, from_c_string("--out"))) {
			i += 1;
			p.out_name = (*(string*)(Array_get(args, i)));
			Array_push(&p.build_options, (string[]){arg});
			Array_push(&p.build_options, (string[]){p.out_name});
		} else if (string_eq(arg, from_c_string("-cc")) || string_eq(arg, from_c_string("--cc"))) {
			i += 1;
			p.cc = (*(string*)(Array_get(args, i)));
			Array_push(&p.build_options, (string[]){arg});
			Array_push(&p.build_options, (string[]){(*(string*)(Array_get(args, i)))});
		} else if (string_eq(arg, from_c_string("-v")) || string_eq(arg, from_c_string("--verbose"))) {
			p.is_verbose = true;
			Array_push(&p.build_options, (string[]){arg});
		} else if (string_eq(arg, from_c_string("-k")) || string_eq(arg, from_c_string("--keep"))) {
			p.keep_exe = true;
		} else if (string_eq(arg, from_c_string("--library"))) {
			p.is_library = true;
		} else if (string_eq(arg, from_c_string("-w"))) {
			p.hide_warnings = true;
			Array_push(&p.build_options, (string[]){arg});
		} else if (string_eq(arg, from_c_string("-W"))) {
			p.warn_is_error = true;
			Array_push(&p.build_options, (string[]){arg});
		} else if (string_eq(arg, from_c_string("--nocolor"))) {
			os__setenv(from_c_string("BAITCOLOR"), from_c_string("0"));
		} else if (string_eq(arg, from_c_string("--script"))) {
			p.is_script = true;
		} else if (string_eq(arg, from_c_string("--timings"))) {
			p.show_timings = true;
		} else if (string_eq(arg, from_c_string("--"))) {
			after_double_dash = true;
		} else {
			if (p.command.length == 0) {
				p.command = arg;
			} else if (after_double_dash) {
				Array_push(&p.user_args, (string[]){arg});
			} else {
				Array_push(&p.args, (string[]){arg});
			}
		}
	}
	Array_push_many(&p.build_options, &p.args);
	if (p.hide_warnings && p.warn_is_error) {
		bait__errors__generic_error(from_c_string("Cannot use -w and -W together."));
		bait_exit(1);
	}
	if (string_eq(p.command, from_c_string("build"))) {
		p.command = (*(string*)(Array_get(p.args, 0)));
	}
	if (string_eq(p.command, from_c_string("run"))) {
		p.command = (*(string*)(Array_get(p.args, 0)));
		p.should_run = true;
	}
	if (string_eq(p.command, from_c_string("test"))) {
		p.should_run = true;
		p.keep_exe = true;
		p.is_test = true;
		p.is_script = false;
	}
	if (p.out_name.length == 0) {
		string ext = from_c_string("");
		if (p.backend == bait__preference__Backend__js) {
			ext = from_c_string(".js");
		}
		if (string_ends_with(p.command, from_c_string(".bt"))) {
			string base = string_substr(p.command, 0, (i32)(p.command.length - 3));
			{
				Array_string _fi2 = new_array_from_c(2, 2, sizeof(string), (string[2]){from_c_string(".c"), from_c_string(".js"), });
				for (i32 _t140 = 0; _t140 < _fi2.length; _t140++) {
					string suffix = (*(string*)(Array_get(_fi2, _t140)));
					if (string_ends_with(base, suffix)) {
						base = string_substr(base, 0, (i32)(base.length - suffix.length));
					}
				}
			}
			p.out_name = string_add(base, ext);
		} else {
			p.out_name = string_add(string_all_after_last(os__abs_path(p.command), os__PATH_SEP), ext);
		}
	}
	return p;
}

enum bait__preference__Backend bait__preference__backend_from_string(string s) {
	enum bait__preference__Backend _t142;
	if (string_eq(s, from_c_string("js"))) {
		_t142 = bait__preference__Backend__js;
	} else if (string_eq(s, from_c_string("c"))) {
		_t142 = bait__preference__Backend__c;
	} else {
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("Invalid backend: "), s, from_c_string(""), })));
	}
	return _t142;
}

enum bait__preference__OperatingSystem bait__preference__os_from_string(string s) {
	enum bait__preference__OperatingSystem _t143;
	if (string_eq(s, from_c_string("linux"))) {
		_t143 = bait__preference__OperatingSystem__linux;
	} else if (string_eq(s, from_c_string("win")) || string_eq(s, from_c_string("windows"))) {
		_t143 = bait__preference__OperatingSystem__windows;
	} else {
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("Invalid OS: "), s, from_c_string(""), })));
	}
	return _t143;
}


bool bait__preference__Prefs_should_compile_file(bait__preference__Prefs prefs, string file) {
	if (!string_ends_with(file, from_c_string(".bt"))) {
		return false;
	}
	if (string_contains(file, from_c_string("_test."))) {
		return false;
	}
	return bait__preference__Prefs_matches_backend(prefs, file);
}

bool bait__preference__Prefs_matches_backend(bait__preference__Prefs prefs, string file) {
	if (prefs.backend == bait__preference__Backend__js && string_ends_with(file, from_c_string(".c.bt"))) {
		return false;
	}
	if (prefs.backend == bait__preference__Backend__c && string_ends_with(file, from_c_string(".js.bt"))) {
		return false;
	}
	return true;
}


bool bait__ast__Param_is_ref(bait__ast__Param p) {
	return p.is_mut && bait__ast__Type_get_nr_amp(p.typ) == 0;
}

bool bait__ast__is_lvalue(bait__ast__Pool* p, bait__ast__Expr e) {
	if ((e.typ == 182)) {
		return bait__ast__is_lvalue(p, bait__ast__Pool_expr(*p, (*e.v_bait__ast__ParExpr).expr));
	}
	if ((e.typ == 183)) {
		return (*e.v_bait__ast__PrefixExpr).op == bait__token__Token__mul;
	}
	return (e.typ == 177) || (e.typ == 185) || (e.typ == 178);
}

bool bait__ast__FunDecl_is_main(bait__ast__FunDecl fn) {
	return !fn.is_method && string_eq(fn.name, from_c_string("main"));
}

string bait__ast__inst_key(Array_bait__ast__Type concrete) {
	string key = from_c_string("");
	for (i32 _t149 = 0; _t149 < concrete.length; _t149++) {
		bait__ast__Type t = (*(bait__ast__Type*)(Array_get(concrete, _t149)));
		key = string_add(key, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), i32_str(bait__ast__Type_idx(t)), from_c_string("_"), })));
	}
	return key;
}

void bait__ast__CallExpr_register_inst_types(bait__ast__CallExpr* node, string key, Array_bait__ast__Type conc) {
	Array_bait__ast__Type copy = new_array(0, 0, sizeof(bait__ast__Type));
	for (i32 _t149 = 0; _t149 < conc.length; _t149++) {
		bait__ast__Type t = (*(bait__ast__Type*)(Array_get(conc, _t149)));
		Array_push(&copy, (bait__ast__Type[]){t});
	}
	map_set((Map*)&node->inst_types, key, (Array_bait__ast__Type[]){copy});
}

bool bait__ast__CallExpr_is_expr_call(bait__ast__CallExpr node) {
	return !node.is_method && node.left != bait__ast__NO_EXPR;
}

string bait__ast__CallExpr_full_name(bait__ast__CallExpr node) {
	if (node.pkg.length == 0) {
		return node.name;
	}
	return string_add(string_add(node.pkg, from_c_string(".")), node.name);
}

string bait__ast__Ident_full_name(bait__ast__Ident node) {
	if (node.pkg.length == 0) {
		return node.name;
	}
	return string_add(string_add(node.pkg, from_c_string(".")), node.name);
}


bool Array_bait__ast__Attribute_has(Array_bait__ast__Attribute attrs, string name) {
	return Array_bait__ast__Attribute_find_attr(attrs, name).name.length > 0;
}

bait__ast__Attribute Array_bait__ast__Attribute_find_attr(Array_bait__ast__Attribute attrs, string name) {
	for (i32 _t151 = 0; _t151 < attrs.length; _t151++) {
		bait__ast__Attribute attr = (*(bait__ast__Attribute*)(Array_get(attrs, _t151)));
		if (string_eq(attr.name, name)) {
			return attr;
		}
	}
	return bait__ast__NO_ATTR;
}


string bait__ast__Language_prepend_to(enum bait__ast__Language l, string s) {
	string _t153;
	if (l == bait__ast__Language__bait) {
		_t153 = s;
	} else if (l == bait__ast__Language__c) {
		_t153 = string_add(from_c_string("C."), s);
	} else if (l == bait__ast__Language__js) {
		_t153 = string_add(from_c_string("JS."), s);
	}
	return _t153;
}

enum bait__ast__Language bait__ast__prefix_to_lang(string p) {
	enum bait__ast__Language _t154;
	if (string_eq(p, from_c_string("C"))) {
		_t154 = bait__ast__Language__c;
	} else if (string_eq(p, from_c_string("JS"))) {
		_t154 = bait__ast__Language__js;
	} else {
		_t154 = bait__ast__Language__bait;
	}
	return _t154;
}

enum bait__ast__Language bait__ast__path_to_lang(string p) {
	if (string_ends_with(p, from_c_string(".js.bt"))) {
		return bait__ast__Language__js;
	}
	if (string_ends_with(p, from_c_string(".c.bt"))) {
		return bait__ast__Language__c;
	}
	return bait__ast__Language__bait;
}

string bait__ast__Language_str(enum bait__ast__Language l) {
	string _t157;
	if (l == bait__ast__Language__bait) {
		_t157 = from_c_string("bait");
	} else if (l == bait__ast__Language__c) {
		_t157 = from_c_string("C");
	} else if (l == bait__ast__Language__js) {
		_t157 = from_c_string("JS");
	}
	return _t157;
}

string bait__ast__Language_ext(enum bait__ast__Language l) {
	string _t158;
	if (l == bait__ast__Language__bait) {
		_t158 = from_c_string("bt");
	} else if (l == bait__ast__Language__c) {
		_t158 = from_c_string("c");
	} else if (l == bait__ast__Language__js) {
		_t158 = from_c_string("js");
	}
	return _t158;
}


bait__ast__Pool* bait__ast__new_pool() {
	bait__ast__Pool* p = (bait__ast__Pool*)memcpy(malloc(sizeof(bait__ast__Pool)), &(bait__ast__Pool){.exprs = new_array(0, 0, sizeof(bait__ast__Expr)), .stmts = new_array(0, 0, sizeof(bait__ast__Stmt))}, sizeof(bait__ast__Pool));
	Array_push(&p->exprs, (bait__ast__Expr[]){v_bait__ast__InvalidExpr_to_bait__ast__Expr((bait__ast__InvalidExpr){.pos = {0}})});
	Array_push(&p->stmts, (bait__ast__Stmt[]){v_bait__ast__InvalidStmt_to_bait__ast__Stmt((bait__ast__InvalidStmt){.pos = {0}})});
	return p;
}

bait__ast__ExprId bait__ast__Pool_add_expr(bait__ast__Pool* p, bait__ast__Expr e) {
	Array_push(&p->exprs, (bait__ast__Expr[]){e});
	return (bait__ast__ExprId)(((i32)(p->exprs.length - 1)));
}

bait__ast__StmtId bait__ast__Pool_add_stmt(bait__ast__Pool* p, bait__ast__Stmt s) {
	Array_push(&p->stmts, (bait__ast__Stmt[]){s});
	return (bait__ast__StmtId)(((i32)(p->stmts.length - 1)));
}

bait__ast__Expr bait__ast__Pool_expr(bait__ast__Pool p, bait__ast__ExprId id) {
	return (*(bait__ast__Expr*)(Array_get(p.exprs, (i32)(id))));
}

bait__ast__Stmt bait__ast__Pool_stmt(bait__ast__Pool p, bait__ast__StmtId id) {
	return (*(bait__ast__Stmt*)(Array_get(p.stmts, (i32)(id))));
}

void bait__ast__Pool_set_expr(bait__ast__Pool* p, bait__ast__ExprId id, bait__ast__Expr e) {
	Array_set(&p->exprs, (i32)(id), (bait__ast__Expr[]){e});
}

void bait__ast__Pool_set_stmt(bait__ast__Pool* p, bait__ast__StmtId id, bait__ast__Stmt s) {
	Array_set(&p->stmts, (i32)(id), (bait__ast__Stmt[]){s});
}


bait__token__Pos bait__ast__Expr_pos(bait__ast__Expr e) {
	bait__token__Pos _t159;
	if ((e.typ == 166)) {
		_t159 = (*e.v_bait__ast__AnonFun).pos;
	} else if ((e.typ == 167)) {
		_t159 = (*e.v_bait__ast__ArrayInit).pos;
	} else if ((e.typ == 168)) {
		_t159 = (*e.v_bait__ast__AsCast).pos;
	} else if ((e.typ == 169)) {
		_t159 = (*e.v_bait__ast__BlankIdent).pos;
	} else if ((e.typ == 170)) {
		_t159 = (*e.v_bait__ast__BoolLiteral).pos;
	} else if ((e.typ == 171)) {
		_t159 = (*e.v_bait__ast__CallExpr).pos;
	} else if ((e.typ == 172)) {
		_t159 = (*e.v_bait__ast__CharLiteral).pos;
	} else if ((e.typ == 173)) {
		_t159 = (*e.v_bait__ast__ComptimeVar).pos;
	} else if ((e.typ == 174)) {
		_t159 = (*e.v_bait__ast__EnumVal).pos;
	} else if ((e.typ == 175)) {
		_t159 = (*e.v_bait__ast__FloatLiteral).pos;
	} else if ((e.typ == 176)) {
		_t159 = (*e.v_bait__ast__HashExpr).pos;
	} else if ((e.typ == 177)) {
		_t159 = (*e.v_bait__ast__Ident).pos;
	} else if ((e.typ == 162)) {
		_t159 = (*e.v_bait__ast__IfMatch).pos;
	} else if ((e.typ == 178)) {
		_t159 = (*e.v_bait__ast__IndexExpr).pos;
	} else if ((e.typ == 179)) {
		_t159 = (*e.v_bait__ast__InfixExpr).pos;
	} else if ((e.typ == 180)) {
		_t159 = (*e.v_bait__ast__IntegerLiteral).pos;
	} else if ((e.typ == 181)) {
		_t159 = (*e.v_bait__ast__MapInit).pos;
	} else if ((e.typ == 182)) {
		_t159 = (*e.v_bait__ast__ParExpr).pos;
	} else if ((e.typ == 183)) {
		_t159 = (*e.v_bait__ast__PrefixExpr).pos;
	} else if ((e.typ == 184)) {
		_t159 = (*e.v_bait__ast__RangeExpr).pos;
	} else if ((e.typ == 185)) {
		_t159 = (*e.v_bait__ast__SelectorExpr).pos;
	} else if ((e.typ == 186)) {
		_t159 = (*e.v_bait__ast__StringLiteral).pos;
	} else if ((e.typ == 187)) {
		_t159 = (*e.v_bait__ast__StringInterLiteral).pos;
	} else if ((e.typ == 188)) {
		_t159 = (*e.v_bait__ast__StructInit).pos;
	} else if ((e.typ == 190)) {
		_t159 = (*e.v_bait__ast__TypeOf).pos;
	} else if ((e.typ == 191)) {
		_t159 = (*e.v_bait__ast__InvalidExpr).pos;
	} else {
		_t159 = (bait__token__Pos){.line = 0, .col = 0};
	}
	return _t159;
}

bait__token__Pos bait__ast__Stmt_pos(bait__ast__Stmt s, bait__ast__Pool* pool) {
	bait__token__Pos _t160;
	if ((s.typ == 146)) {
		_t160 = (*s.v_bait__ast__AssertStmt).pos;
	} else if ((s.typ == 147)) {
		_t160 = (*s.v_bait__ast__AssignStmt).pos;
	} else if ((s.typ == 148)) {
		_t160 = (*s.v_bait__ast__Block).pos;
	} else if ((s.typ == 149)) {
		_t160 = (*s.v_bait__ast__ConstDecl).pos;
	} else if ((s.typ == 150)) {
		_t160 = (*s.v_bait__ast__EnumDecl).pos;
	} else if ((s.typ == 151)) {
		_t160 = bait__ast__Expr_pos(bait__ast__Pool_expr(*pool, (*s.v_bait__ast__ExprStmt).expr));
	} else if ((s.typ == 152)) {
		_t160 = (*s.v_bait__ast__ForLoop).pos;
	} else if ((s.typ == 153)) {
		_t160 = (*s.v_bait__ast__ForClassicLoop).pos;
	} else if ((s.typ == 154)) {
		_t160 = (*s.v_bait__ast__ForInLoop).pos;
	} else if ((s.typ == 155)) {
		_t160 = (*s.v_bait__ast__FunDecl).pos;
	} else if ((s.typ == 156)) {
		_t160 = (*s.v_bait__ast__StaticDecl).pos;
	} else if ((s.typ == 157)) {
		_t160 = (*s.v_bait__ast__InterfaceDecl).pos;
	} else if ((s.typ == 158)) {
		_t160 = (*s.v_bait__ast__ReturnStmt).pos;
	} else if ((s.typ == 159)) {
		_t160 = (*s.v_bait__ast__StructDecl).pos;
	} else if ((s.typ == 160)) {
		_t160 = (*s.v_bait__ast__TypeDecl).pos;
	} else if ((s.typ == 161)) {
		_t160 = (*s.v_bait__ast__LoopControlStmt).pos;
	} else if ((s.typ == 162)) {
		_t160 = (*s.v_bait__ast__IfMatch).pos;
	} else if ((s.typ == 164)) {
		_t160 = (*s.v_bait__ast__InvalidStmt).pos;
	} else {
		_t160 = (bait__token__Pos){.line = 0, .col = 0};
	}
	return _t160;
}


string bait__ast__Expr_repr(bait__ast__Expr e, bait__ast__Pool* p) {
	string _t161;
	if ((e.typ == 166)) {
		_t161 = from_c_string("anon_fun");
	} else if ((e.typ == 167)) {
		_t161 = from_c_string("[]XX");
	} else if ((e.typ == 168)) {
		_t161 = string_add(bait__ast__Expr_repr(bait__ast__Pool_expr(*p, (*e.v_bait__ast__AsCast).expr), p), from_c_string(" as XX"));
	} else if ((e.typ == 169)) {
		_t161 = from_c_string("_");
	} else if ((e.typ == 170)) {
		_t161 = bait__ast__BoolLiteral_str((*e.v_bait__ast__BoolLiteral));
	} else if ((e.typ == 171)) {
		string _t162;
		if (bait__ast__CallExpr_is_expr_call((*e.v_bait__ast__CallExpr))) {
			_t162 = string_add(bait__ast__Expr_repr(bait__ast__Pool_expr(*p, (*e.v_bait__ast__CallExpr).left), p), from_c_string("()"));
		} else {
			_t162 = string_add(bait__ast__CallExpr_full_name((*e.v_bait__ast__CallExpr)), from_c_string("()"));
		}
		_t161 = _t162;
	} else if ((e.typ == 172)) {
		_t161 = (*e.v_bait__ast__CharLiteral).val;
	} else if ((e.typ == 173)) {
		_t161 = bait__token__ComptimeVar_str((*e.v_bait__ast__ComptimeVar).kind);
	} else if ((e.typ == 174)) {
		_t161 = (*e.v_bait__ast__EnumVal).val;
	} else if ((e.typ == 175)) {
		_t161 = (*e.v_bait__ast__FloatLiteral).val;
	} else if ((e.typ == 176)) {
		_t161 = from_c_string("#XX");
	} else if ((e.typ == 177)) {
		_t161 = bait__ast__Ident_full_name((*e.v_bait__ast__Ident));
	} else if ((e.typ == 162)) {
		_t161 = from_c_string("if/match");
	} else if ((e.typ == 178)) {
		_t161 = string_add(string_add(string_add(bait__ast__Expr_repr(bait__ast__Pool_expr(*p, (*e.v_bait__ast__IndexExpr).left), p), from_c_string("[")), bait__ast__Expr_repr(bait__ast__Pool_expr(*p, (*e.v_bait__ast__IndexExpr).index), p)), from_c_string("]"));
	} else if ((e.typ == 179)) {
		_t161 = string_add(string_add(string_add(string_add(bait__ast__Expr_repr(bait__ast__Pool_expr(*p, (*e.v_bait__ast__InfixExpr).left), p), from_c_string(" ")), bait__token__Token_js_repr((*e.v_bait__ast__InfixExpr).op)), from_c_string(" ")), bait__ast__Expr_repr(bait__ast__Pool_expr(*p, (*e.v_bait__ast__InfixExpr).right), p));
	} else if ((e.typ == 180)) {
		_t161 = (*e.v_bait__ast__IntegerLiteral).val;
	} else if ((e.typ == 181)) {
		_t161 = from_c_string("map[xx]yy");
	} else if ((e.typ == 182)) {
		_t161 = string_add(string_add(from_c_string("("), bait__ast__Expr_repr(bait__ast__Pool_expr(*p, (*e.v_bait__ast__ParExpr).expr), p)), from_c_string(")"));
	} else if ((e.typ == 183)) {
		_t161 = string_add(bait__token__Token_js_repr((*e.v_bait__ast__PrefixExpr).op), bait__ast__Expr_repr(bait__ast__Pool_expr(*p, (*e.v_bait__ast__PrefixExpr).right), p));
	} else if ((e.typ == 184)) {
		_t161 = from_c_string("range");
	} else if ((e.typ == 185)) {
		_t161 = string_add(string_add(bait__ast__Expr_repr(bait__ast__Pool_expr(*p, (*e.v_bait__ast__SelectorExpr).expr), p), from_c_string(".")), (*e.v_bait__ast__SelectorExpr).field_name);
	} else if ((e.typ == 186)) {
		_t161 = (*e.v_bait__ast__StringLiteral).val;
	} else if ((e.typ == 187)) {
		_t161 = from_c_string("string interpolation");
	} else if ((e.typ == 188)) {
		_t161 = string_add((*e.v_bait__ast__StructInit).name, from_c_string("{..}"));
	} else if ((e.typ == 189)) {
		_t161 = from_c_string("TmpVar");
	} else if ((e.typ == 190)) {
		_t161 = string_add(from_c_string("typeof "), bait__ast__Expr_repr(bait__ast__Pool_expr(*p, (*e.v_bait__ast__TypeOf).expr), p));
	} else if ((e.typ == 163)) {
		_t161 = from_c_string("void");
	} else if ((e.typ == 191)) {
		_t161 = from_c_string("InvalidExpr");
	}
	return _t161;
}


string bait__ast__Table_fun_decl_signature(bait__ast__Table t, bait__ast__FunDecl node) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(t, node.typ);
	bait__ast__FunInfo info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(sym->info));
	return bait__ast__Table_fun_signature(t, info.param_types, info.return_type);
}

string bait__ast__Table_fun_signature(bait__ast__Table t, Array_bait__ast__Type params, bait__ast__Type return_type) {
	return bait__ast__Table_signature_with(t, params, return_type, false);
}

string bait__ast__Table_fun_key(bait__ast__Table t, Array_bait__ast__Type params, bait__ast__Type return_type) {
	return bait__ast__Table_signature_with(t, params, return_type, true);
}

string bait__ast__Table_signature_with(bait__ast__Table t, Array_bait__ast__Type params, bait__ast__Type return_type, bool by_key) {
	Array_string param_strs = new_array(params.length, 0, sizeof(string));
	for (i32 i = 0; i < params.length; i++) {
		bait__ast__Type p = (*(bait__ast__Type*)(Array_get(params, i)));
		string _t163;
		if (by_key) {
			_t163 = bait__ast__Table_type_key(t, p);
		} else {
			_t163 = bait__ast__Table_type_name(t, p);
		}
		Array_set(&param_strs, i, (string[]){_t163});
	}
	string _t164;
	if (by_key) {
		_t164 = bait__ast__Table_type_key(t, return_type);
	} else {
		_t164 = bait__ast__Table_type_name(t, return_type);
	}
	string ret = _t164;
	return string_add(string_add(string_add(from_c_string("fun ("), Array_string_join(param_strs, from_c_string(", "))), from_c_string(") ")), ret);
}

string bait__ast__Table_type_decl_signature(bait__ast__Table t, bait__ast__TypeDecl node) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(t, node.typ);
	if (sym->kind == bait__ast__TypeKind__alias_type) {
		return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("type "), bait__ast__Table_type_name(t, sym->parent), from_c_string(""), }));
	}
	if (sym->kind == bait__ast__TypeKind__sum_type) {
		bait__ast__SumTypeInfo info = (*v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(sym->info));
		Array_string var_strs = new_array(info.variants.length, 0, sizeof(string));
		for (i32 i = 0; i < info.variants.length; i++) {
			bait__ast__Type var = (*(bait__ast__Type*)(Array_get(info.variants, i)));
			Array_set(&var_strs, i, (string[]){bait__ast__Table_type_name(t, var)});
		}
		return string_add(from_c_string("type "), Array_string_join(var_strs, from_c_string(" | ")));
	}
	if (sym->kind == bait__ast__TypeKind__fun_) {
		bait__ast__FunInfo info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(sym->info));
		return string_add(from_c_string("type "), bait__ast__Table_fun_signature(t, info.param_types, info.return_type));
	}
	return from_c_string("type");
}


bait__ast__Table* bait__ast__new_table() {
	bait__ast__Table* t = (bait__ast__Table*)memcpy(malloc(sizeof(bait__ast__Table)), &(bait__ast__Table){.type_idxs = new_map(sizeof(bait__ast__Type), 0), .type_symbols = new_array(0, 0, sizeof(bait__ast__TypeSymbol*)), .needed_equality_funs = new_array(0, 0, sizeof(bait__ast__Type)), .needed_str_funs = new_array(0, 0, sizeof(bait__ast__Type)), .generic_fun_types = new_map(sizeof(Array_Array_bait__ast__Type), 0)}, sizeof(bait__ast__Table));
	bait__ast__Table_register_builtins(t);
	return t;
}

bait__ast__Type bait__ast__Table_get_idx(bait__ast__Table t, string name) {
	return (*(bait__ast__Type*)(map_get_or_init(&t.type_idxs, name, NULL)));
}

bait__ast__TypeSymbol* bait__ast__Table_get_sym(bait__ast__Table t, bait__ast__Type typ) {
	return (*(bait__ast__TypeSymbol**)(Array_get(t.type_symbols, bait__ast__Type_idx(typ))));
}

bool bait__ast__Table_type_exists(bait__ast__Table t, string name) {
	bait__ast__Type idx = bait__ast__Table_get_idx(t, name);
	if ((i32)(idx) == 0) {
		return false;
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(t, idx);
	return sym->kind != bait__ast__TypeKind__placeholder;
}

bool bait__ast__Table_type_idx_exists(bait__ast__Table t, string name) {
	return Map_contains(t.type_idxs, name);
}

bait__ast__Type bait__ast__Table_unwrap_result(bait__ast__Table t, bait__ast__Type typ) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(t, typ);
	bait__ast__Type _t169;
	if (sym->kind == bait__ast__TypeKind__result) {
		_t169 = sym->parent;
	} else {
		_t169 = typ;
	}
	return _t169;
}

bait__ast__TypeSymbol* bait__ast__Table_get_final_sym(bait__ast__Table t, bait__ast__TypeSymbol* sym) {
	bait__ast__TypeSymbol* s = sym;
	for (i32 i = 0; s->kind == bait__ast__TypeKind__alias_type && i < t.type_symbols.length; i += 1) {
		s = bait__ast__Table_get_sym(t, s->parent);
	}
	if (s->kind == bait__ast__TypeKind__alias_type) {
		return sym;
	}
	return s;
}

bait__ast__TypeSymbol* bait__ast__Table_unwrap_generic(bait__ast__Table t, bait__ast__TypeSymbol* sym) {
	if (sym->kind == bait__ast__TypeKind__generic_inst) {
		return bait__ast__Table_get_sym(t, sym->parent);
	}
	return sym;
}

string bait__ast__Table_generic_inst_name(bait__ast__Table t, bait__ast__Type base, Array_bait__ast__Type concrete) {
	Array_string names = new_array(0, 0, sizeof(string));
	for (i32 _t171 = 0; _t171 < concrete.length; _t171++) {
		bait__ast__Type typ = (*(bait__ast__Type*)(Array_get(concrete, _t171)));
		Array_push(&names, (string[]){bait__ast__Table_type_name(t, typ)});
	}
	return string_add(string_add(string_add(bait__ast__Table_get_sym(t, base)->mix_name, from_c_string("[")), Array_string_join(names, from_c_string(","))), from_c_string("]"));
}

string bait__ast__Table_generic_inst_key(bait__ast__Table t, bait__ast__Type base, Array_bait__ast__Type concrete) {
	Array_string keys = new_array(0, 0, sizeof(string));
	for (i32 _t171 = 0; _t171 < concrete.length; _t171++) {
		bait__ast__Type typ = (*(bait__ast__Type*)(Array_get(concrete, _t171)));
		Array_push(&keys, (string[]){bait__ast__Table_type_key(t, typ)});
	}
	return string_add(string_add(string_add(bait__ast__TypeSymbol_lookup_key(*bait__ast__Table_get_sym(t, base)), from_c_string("[")), Array_string_join(keys, from_c_string(","))), from_c_string("]"));
}

bait__ast__Type bait__ast__Table_find_or_register_generic_inst(bait__ast__Table* t, bait__ast__Type base, Array_bait__ast__Type concrete) {
	string key = bait__ast__Table_generic_inst_key(*t, base, concrete);
	bait__ast__Type idx = bait__ast__Table_get_idx(*t, key);
	if (idx > (bait__ast__Type)(0)) {
		return idx;
	}
	Array_bait__ast__Type conc = new_array(0, 0, sizeof(bait__ast__Type));
	for (i32 _t172 = 0; _t172 < concrete.length; _t172++) {
		bait__ast__Type typ = (*(bait__ast__Type*)(Array_get(concrete, _t172)));
		Array_push(&conc, (bait__ast__Type[]){typ});
	}
	return bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = bait__ast__Table_get_sym(*t, base)->pkg, .mix_name = bait__ast__Table_generic_inst_name(*t, base, concrete), .key = key, .kind = bait__ast__TypeKind__generic_inst, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = base, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__GenericInst_to_bait__ast__TypeInfo((bait__ast__GenericInst){.concrete_types = conc})}, sizeof(bait__ast__TypeSymbol)));
}

Array_bait__ast__StructField bait__ast__Table_generic_inst_fields(bait__ast__Table t, bait__ast__TypeSymbol* sym) {
	bait__ast__StructInfo info = (*v_bait__ast__StructInfo_from_bait__ast__TypeInfo(bait__ast__Table_get_sym(t, sym->parent)->info));
	bait__ast__GenericInst inst = (*v_bait__ast__GenericInst_from_bait__ast__TypeInfo(sym->info));
	Array_bait__ast__StructField fields = new_array(0, 0, sizeof(bait__ast__StructField));
	for (i32 _t172 = 0; _t172 < info.fields.length; _t172++) {
		bait__ast__StructField f = (*(bait__ast__StructField*)(Array_get(info.fields, _t172)));
		bait__ast__Type typ = f.typ;
		bait__ast__TypeSymbol* fsym = bait__ast__Table_get_sym(t, f.typ);
		i32 gi = Array_index_string(info.generic_names, fsym->mix_name);
		if (fsym->kind == bait__ast__TypeKind__generic && gi >= 0) {
			bait__ast__Type conc = (*(bait__ast__Type*)(Array_get(inst.concrete_types, gi)));
			typ = bait__ast__Type_set_nr_amp(conc, (i32)(bait__ast__Type_get_nr_amp(conc) + bait__ast__Type_get_nr_amp(f.typ)));
		}
		Array_push(&fields, (bait__ast__StructField[]){(bait__ast__StructField){.name = f.name, .typ = typ, .expr = f.expr, .expr_type = f.expr_type, .pos = f.pos, .is_mut = f.is_mut, .is_pub = f.is_pub, .is_global = f.is_global, .attrs = f.attrs}});
	}
	return fields;
}

bool bait__ast__Table_register_concrete(bait__ast__Table* t, string key, Array_bait__ast__Type concrete) {
	if (Array_contains_Array_bait__ast__Type((*(Array_Array_bait__ast__Type*)(map_get_or_init(&t->generic_fun_types, key, _map_init_Array_Array_bait__ast__Type))), concrete)) {
		return false;
	}
	Array_bait__ast__Type copy = new_array(0, 0, sizeof(bait__ast__Type));
	for (i32 _t174 = 0; _t174 < concrete.length; _t174++) {
		bait__ast__Type typ = (*(bait__ast__Type*)(Array_get(concrete, _t174)));
		Array_push(&copy, (bait__ast__Type[]){typ});
	}
	Array_push(&(*(Array_Array_bait__ast__Type*)(map_get_or_init(&t->generic_fun_types, key, _map_init_Array_Array_bait__ast__Type))), (Array_bait__ast__Type[]){copy});
	return true;
}

string bait__ast__Table_type_name(bait__ast__Table t, bait__ast__Type typ) {
	string amps = string_repeat(from_c_string("&"), bait__ast__Type_get_nr_amp(typ));
	return string_add(amps, bait__ast__Table_get_sym(t, typ)->mix_name);
}

string bait__ast__Table_type_key(bait__ast__Table t, bait__ast__Type typ) {
	string amps = string_repeat(from_c_string("&"), bait__ast__Type_get_nr_amp(typ));
	return string_add(amps, bait__ast__TypeSymbol_lookup_key(*bait__ast__Table_get_sym(t, typ)));
}

bait__ast__Type bait__ast__Table_register_sym(bait__ast__Table* t, bait__ast__TypeSymbol* sym) {
	string key = bait__ast__TypeSymbol_lookup_key(*sym);
	bait__ast__Type idx = bait__ast__Table_get_idx(*t, key);
	if (idx > (bait__ast__Type)(0)) {
		bait__ast__TypeSymbol* cur_sym = bait__ast__Table_get_sym(*t, idx);
		if (cur_sym->kind == bait__ast__TypeKind__placeholder) {
			bait__ast__TypeSymbol* new_sym = sym;
			new_sym->methods = cur_sym->methods;
			Array_set(&t->type_symbols, (i32)(idx), (bait__ast__TypeSymbol*[]){new_sym});
			return idx;
		}
		if (cur_sym->kind == bait__ast__TypeKind__result) {
			return idx;
		}
		if (idx < bait__ast__USER_TYPES_SPACE) {
			bait__ast__TypeSymbol* new_sym = sym;
			new_sym->is_pub = true;
			new_sym->kind = cur_sym->kind;
			new_sym->methods = cur_sym->methods;
			Array_set(&t->type_symbols, (i32)(idx), (bait__ast__TypeSymbol*[]){new_sym});
			return idx;
		}
	}
	bait__ast__Type new_idx = (bait__ast__Type)(t->type_symbols.length);
	Array_push(&t->type_symbols, (bait__ast__TypeSymbol*[]){sym});
	map_set((Map*)&t->type_idxs, key, (bait__ast__Type[]){new_idx});
	return new_idx;
}

bait__ast__Type bait__ast__Table_find_or_register_array(bait__ast__Table* t, bait__ast__Type elem_type) {
	bait__ast__TypeSymbol* elem_sym = bait__ast__Table_get_sym(*t, elem_type);
	string key = string_add(from_c_string("[]"), bait__ast__Table_type_key(*t, elem_type));
	bait__ast__Type idx = bait__ast__Table_get_idx(*t, key);
	if (idx > (bait__ast__Type)(0)) {
		return idx;
	}
	return bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = elem_sym->pkg, .mix_name = string_add(from_c_string("[]"), bait__ast__Table_type_name(*t, elem_type)), .key = key, .kind = bait__ast__TypeKind__array, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = bait__ast__ARRAY_TYPE, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__ArrayInfo_to_bait__ast__TypeInfo((bait__ast__ArrayInfo){.elem_type = elem_type})}, sizeof(bait__ast__TypeSymbol)));
}

bait__ast__Type bait__ast__Table_find_or_register_map(bait__ast__Table* t, bait__ast__Type key_type, bait__ast__Type val_type) {
	string key = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("map["), bait__ast__Table_type_key(*t, key_type), from_c_string("]"), bait__ast__Table_type_key(*t, val_type), from_c_string(""), }));
	bait__ast__Type idx = bait__ast__Table_get_idx(*t, key);
	if (idx > (bait__ast__Type)(0)) {
		return idx;
	}
	return bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("map["), bait__ast__Table_type_name(*t, key_type), from_c_string("]"), bait__ast__Table_type_name(*t, val_type), from_c_string(""), })), .key = key, .kind = bait__ast__TypeKind__map, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = bait__ast__MAP_TYPE, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__MapInfo_to_bait__ast__TypeInfo((bait__ast__MapInfo){.key_type = key_type, .val_type = val_type})}, sizeof(bait__ast__TypeSymbol)));
}

bait__ast__Type bait__ast__Table_find_or_register_fun(bait__ast__Table* t, Array_bait__ast__Type param_types, bait__ast__Type return_type, bool alias) {
	string key = bait__ast__Table_fun_key(*t, param_types, return_type);
	bait__ast__Type idx = bait__ast__Table_get_idx(*t, key);
	if (idx > (bait__ast__Type)(0)) {
		return idx;
	}
	return bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = bait__ast__Table_fun_signature(*t, param_types, return_type), .key = key, .kind = bait__ast__TypeKind__fun_, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__FunInfo_to_bait__ast__TypeInfo((bait__ast__FunInfo){.is_alias = alias, .param_types = param_types, .return_type = return_type})}, sizeof(bait__ast__TypeSymbol)));
}

bait__ast__Type bait__ast__Table_register_generic(bait__ast__Table* t, string name) {
	string key = string_add(name, from_c_string("#"));
	bait__ast__Type idx = bait__ast__Table_get_idx(*t, key);
	if (idx > (bait__ast__Type)(0)) {
		return idx;
	}
	return bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = name, .key = key, .kind = bait__ast__TypeKind__generic, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = true, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol)));
}

bait__ast__Type bait__ast__Table_find_type_or_add_placeholder(bait__ast__Table* t, string name, string pkg) {
	bait__ast__Type idx = bait__ast__Table_get_idx(*t, name);
	if (idx > (bait__ast__Type)(0)) {
		return idx;
	}
	return bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = pkg, .mix_name = name, .key = {0}, .kind = bait__ast__TypeKind__placeholder, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol)));
}

bait__ast__FunDecl bait__ast__Table_get_method(bait__ast__Table t, bait__ast__TypeSymbol* sym, string name) {
	bait__ast__TypeSymbol* s = sym;
	while (true) {
		for (i32 _t183 = 0; _t183 < s->methods.length; _t183++) {
			bait__ast__FunDecl m = (*(bait__ast__FunDecl*)(Array_get(s->methods, _t183)));
			if (string_eq(m.name, name)) {
				return m;
			}
		}
		if (s->parent == bait__ast__PLACEHOLDER_TYPE) {
			break;
		}
		s = bait__ast__Table_get_sym(t, s->parent);
	}
	return (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = {0}, .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = 0, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))};
}

bait__ast__FunDecl bait__ast__Table_get_overload(bait__ast__Table t, bait__ast__TypeSymbol* sym, string op) {
	bait__ast__TypeSymbol* s = sym;
	while (true) {
		if (Map_contains(s->overloads, op)) {
			return (*(bait__ast__FunDecl*)(map_get_or_init(&s->overloads, op, _map_init_bait__ast__FunDecl)));
		}
		if (s->parent == bait__ast__PLACEHOLDER_TYPE) {
			break;
		}
		s = bait__ast__Table_get_sym(t, s->parent);
	}
	return (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = {0}, .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = 0, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))};
}


Array_bait__ast__Param bait__ast__FunInfo_to_params(bait__ast__FunInfo info) {
	Array_bait__ast__Param p = new_array(0, 0, sizeof(bait__ast__Param));
	for (i32 _t187 = 0; _t187 < info.param_types.length; _t187++) {
		bait__ast__Type typ = (*(bait__ast__Type*)(Array_get(info.param_types, _t187)));
		Array_push(&p, (bait__ast__Param[]){(bait__ast__Param){.is_mut = 0, .name = {0}, .typ = typ, .pos = {0}}});
	}
	return p;
}


bait__ast__Type bait__ast__new_type(i32 t) {
	return (bait__ast__Type)(t);
}

i32 bait__ast__Type_idx(bait__ast__Type t) {
	return (i32)((t & 0xffff));
}

bait__ast__Type bait__ast__Type_set_nr_amp(bait__ast__Type t, i32 n) {
	return bait__ast__new_type((i32)((t & 0xff00ffff | (i32)(n << 16))));
}

i32 bait__ast__Type_get_nr_amp(bait__ast__Type t) {
	return (i32)((t >> 16 & 0xff));
}

bool bait__ast__Type_is_int(bait__ast__Type t) {
	return t >= bait__ast__I8_TYPE && t <= bait__ast__U64_TYPE;
}

bool bait__ast__Type_is_signed_int(bait__ast__Type t) {
	return t >= bait__ast__I8_TYPE && t <= bait__ast__I64_TYPE;
}

bool bait__ast__Type_is_unsigned_int(bait__ast__Type t) {
	return t >= bait__ast__U8_TYPE && t <= bait__ast__U64_TYPE;
}

string bait__ast__TypeSymbol_lookup_key(bait__ast__TypeSymbol sym) {
	if (sym.key.length > 0) {
		return sym.key;
	}
	return sym.mix_name;
}

string bait__ast__TypeSymbol_full_name(bait__ast__TypeSymbol sym) {
	return sym.mix_name;
}

bait__ast__StructField bait__ast__TypeSymbol_find_field(bait__ast__TypeSymbol sym, string name, bait__ast__Table t) {
	if (sym.kind == bait__ast__TypeKind__generic_inst) {
		return bait__ast__TypeSymbol_find_field(*bait__ast__Table_get_sym(t, sym.parent), name, t);
	}
	if ((sym.info.typ == 238)) {
		{
			Array_bait__ast__StructField _fi3 = ((*v_bait__ast__StructInfo_from_bait__ast__TypeInfo(sym.info))).fields;
			for (i32 _t190 = 0; _t190 < _fi3.length; _t190++) {
				bait__ast__StructField f = (*(bait__ast__StructField*)(Array_get(_fi3, _t190)));
				if (string_eq(f.name, name)) {
					return f;
				}
			}
		}
	}
	if (Array_contains_bait__ast__Type(bait__ast__BUILTIN_STRUCT_TYPES, sym.parent)) {
		bait__ast__TypeSymbol* parent_sym = bait__ast__Table_get_sym(t, sym.parent);
		return bait__ast__TypeSymbol_find_field(*parent_sym, name, t);
	}
	return (bait__ast__StructField){.name = {0}, .typ = bait__ast__ERROR_TYPE, .expr = 0, .expr_type = 0, .pos = {0}, .is_mut = 0, .is_pub = 0, .is_global = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute))};
}

bool bait__ast__TypeSymbol_has_method(bait__ast__TypeSymbol sym, string name) {
	for (i32 _t192 = 0; _t192 < sym.methods.length; _t192++) {
		bait__ast__FunDecl m = (*(bait__ast__FunDecl*)(Array_get(sym.methods, _t192)));
		if (string_eq(m.name, name)) {
			return true;
		}
	}
	return false;
}

void bait__ast__Table_register_builtins(bait__ast__Table* t) {
	{
		(void)(bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = from_c_string("_"), .key = {0}, .kind = 0, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))));
	}
	{
		(void)(bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = from_c_string("_err"), .key = {0}, .kind = 0, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))));
	}
	{
		(void)(bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = from_c_string("void"), .key = {0}, .kind = 0, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))));
	}
	{
		(void)(bait__ast__Table_register_num(t, from_c_string("i8")));
	}
	{
		(void)(bait__ast__Table_register_num(t, from_c_string("i16")));
	}
	{
		(void)(bait__ast__Table_register_num(t, from_c_string("i32")));
	}
	{
		(void)(bait__ast__Table_register_num(t, from_c_string("i64")));
	}
	{
		(void)(bait__ast__Table_register_num(t, from_c_string("u8")));
	}
	{
		(void)(bait__ast__Table_register_num(t, from_c_string("u16")));
	}
	{
		(void)(bait__ast__Table_register_num(t, from_c_string("u32")));
	}
	{
		(void)(bait__ast__Table_register_num(t, from_c_string("u64")));
	}
	{
		(void)(bait__ast__Table_register_num(t, from_c_string("f32")));
	}
	{
		(void)(bait__ast__Table_register_num(t, from_c_string("f64")));
	}
	{
		(void)(bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = from_c_string("bool"), .key = {0}, .kind = 0, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))));
	}
	{
		(void)(bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = from_c_string("string"), .key = {0}, .kind = bait__ast__TypeKind__string, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))));
	}
	{
		(void)(bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = from_c_string("Array"), .key = {0}, .kind = bait__ast__TypeKind__array, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))));
	}
	{
		(void)(bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = from_c_string("Map"), .key = {0}, .kind = bait__ast__TypeKind__map, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))));
	}
	{
		(void)(bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = from_c_string("any"), .key = {0}, .kind = 0, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))));
	}
}

void bait__ast__Table_register_num(bait__ast__Table* t, string name) {
	{
		(void)(bait__ast__Table_register_sym(t, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = name, .key = {0}, .kind = bait__ast__TypeKind__number, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = true, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))));
	}
}



void bait__context__Scope_register(bait__context__Scope* s, string name, bait__context__ScopeObject obj) {
	map_set((Map*)&s->objects, name, (bait__context__ScopeObject[]){obj});
}

void bait__context__Scope_register_unique(bait__context__Scope* s, string name, bait__context__ScopeObject obj) {
	if (bait__context__Scope_is_known(*s, name)) {
		Array_push(&s->redefined_syms, (string[]){name});
		return ;
	}
	map_set((Map*)&s->objects, name, (bait__context__ScopeObject[]){obj});
}

bait__context__ScopeObject bait__context__Scope_get(bait__context__Scope s, string name) {
	if (Map_contains(s.objects, name)) {
		return (*(bait__context__ScopeObject*)(map_get_or_init(&s.objects, name, _map_init_bait__context__ScopeObject)));
	}
	return bait__context__UNKNOWN_OBJECT;
}

bait__context__ScopeObject bait__context__Scope_get_parent(bait__context__Scope s, string name) {
	if (Map_contains(s.objects, name)) {
		return (*(bait__context__ScopeObject*)(map_get_or_init(&s.objects, name, _map_init_bait__context__ScopeObject)));
	}
	if (s.parent != (bait__context__Scope*)(0)) {
		return bait__context__Scope_get_parent(*s.parent, name);
	}
	return bait__context__UNKNOWN_OBJECT;
}

void bait__context__Scope_update_parent(bait__context__Scope* s, string name, bait__context__ScopeObject obj) {
	if (Map_contains(s->objects, name)) {
		map_set((Map*)&s->objects, name, (bait__context__ScopeObject[]){obj});
		return ;
	}
	if (s->parent != (bait__context__Scope*)(0)) {
		bait__context__Scope_update_parent(s->parent, name, obj);
	}
}

bool bait__context__Scope_is_captured(bait__context__Scope s, string name) {
	bait__context__Scope* cur = &s;
	bool crossed_closure = false;
	while (cur->is_local) {
		if (Map_contains(cur->objects, name)) {
			return crossed_closure;
		}
		crossed_closure = crossed_closure || cur->is_closure;
		cur = cur->parent;
	}
	return false;
}

void bait__context__Scope_update_type(bait__context__Scope* s, string name, bait__ast__Type typ) {
	bait__context__Scope_smartcast(s, name, typ, (bait__ast__Type)(0));
}

void bait__context__Scope_smartcast(bait__context__Scope* s, string name, bait__ast__Type typ, bait__ast__Type from) {
	bait__context__ScopeObject obj = bait__context__Scope_get_parent(*s, name);
	bait__ast__Type _t201;
	if (obj.smartcast_from != (bait__ast__Type)(0)) {
		_t201 = obj.smartcast_from;
	} else {
		_t201 = from;
	}
	map_set((Map*)&s->objects, name, (bait__context__ScopeObject[]){(bait__context__ScopeObject){.kind = obj.kind, .typ = typ, .smartcast_from = _t201, .is_pub = obj.is_pub, .is_mut = obj.is_mut, .pkg = obj.pkg, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}}});
}

bool bait__context__Scope_is_known(bait__context__Scope s, string name) {
	bait__context__ScopeObject obj = bait__context__Scope_get_parent(s, name);
	return obj.kind != bait__context__ObjectKind__unknown;
}

Result_void_ bait__context__Scope_expect_unknown(bait__context__Scope s, string name) {
	bait__context__ScopeObject obj = bait__context__Scope_get_parent(s, name);
	if (obj.kind == bait__context__ObjectKind__unknown) {
		return (Result_void_){ .is_error = false };
	}
	if (obj.kind == bait__context__ObjectKind__package_) {
		return (Result_void_){ .is_error = true, .msg = (error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot shadow import `"), name, from_c_string("`"), })))).msg };
	}
	return (Result_void_){ .is_error = true, .msg = (error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("redefinition of `"), name, from_c_string("`"), })))).msg };
}

Array_string bait__context__Scope_get_unique_redefinitions(bait__context__Scope s) {
	Array_string unique_redefs = new_array(0, 0, sizeof(string));
	for (i32 _t203 = 0; _t203 < s.redefined_syms.length; _t203++) {
		string name = (*(string*)(Array_get(s.redefined_syms, _t203)));
		if (!Array_contains_string(unique_redefs, name)) {
			Array_push(&unique_redefs, (string[]){name});
		}
	}
	return unique_redefs;
}


bait__context__Scope* bait__context__SemanticContext_obtain_root_scope(bait__context__SemanticContext* ctx, string pkg) {
	return bait__context__SemanticContext_obtain_scope(ctx, pkg, (bait__context__Scope*)(0));
}

bait__context__Scope* bait__context__SemanticContext_obtain_pkg_scope(bait__context__SemanticContext* ctx, string pkg_name) {
	bait__context__Scope* builtin_scope = bait__context__SemanticContext_obtain_root_scope(ctx, from_c_string("builtin"));
	bait__context__Scope* pkg_scope = bait__context__SemanticContext_obtain_scope(ctx, pkg_name, builtin_scope);
	return pkg_scope;
}

bait__context__Scope* bait__context__SemanticContext_obtain_scope(bait__context__SemanticContext* ctx, string pkg, bait__context__Scope* parent) {
	if (Map_contains(ctx->scopes, pkg)) {
		return (*(bait__context__Scope**)(map_get_or_init(&ctx->scopes, pkg, NULL)));
	}
	bait__context__Scope* s = (bait__context__Scope*)memcpy(malloc(sizeof(bait__context__Scope)), &(bait__context__Scope){.parent = parent, .objects = new_map(sizeof(bait__context__ScopeObject), 0), .redefined_syms = new_array(0, 0, sizeof(string)), .is_local = 0, .is_closure = 0}, sizeof(bait__context__Scope));
	map_set((Map*)&ctx->scopes, pkg, (bait__context__Scope*[]){s});
	return s;
}


i32 bait__lexer__char_len(string text, i32 pos) {
	u8 c = string_get(text, pos);
	if (c >= 0xf0) {
		return 4;
	}
	if (c >= 0xe0) {
		return 3;
	}
	if (c >= 0xc0) {
		return 2;
	}
	return 1;
}


enum bait__token__Token bait__lexer__Lexer_comment_or_next(bait__lexer__Lexer* l) {
	if (l->comment_mode == bait__lexer__CommentMode__discard) {
		bait__lexer__Lexer_skip_comments(l);
		return bait__lexer__Lexer_next(l);
	}
	i32 start = (i32)(l->pos + 1);
	bait__lexer__Lexer_skip_line(l);
	l->val = string_trim_right(string_substr(l->text, start, (i32)(l->pos - 1)), from_c_string("\r"));
	return bait__token__Token__comment;
}

void bait__lexer__Lexer_skip_comments(bait__lexer__Lexer* l) {
	while (true) {
		bait__lexer__Lexer_skip_line(l);
		bait__lexer__Lexer_skip_whitespace(l);
		if (string_get(l->text, l->pos) != '/' || string_get(l->text, (i32)(l->pos + 1)) != '/') {
			break;
		}
	}
}

void bait__lexer__Lexer_skip_line(bait__lexer__Lexer* l) {
	while (l->pos < l->text.length && string_get(l->text, l->pos) != '\n') {
		l->pos += 1;
	}
	l->pos += 1;
	bait__lexer__Lexer_inc_line(l);
}


void bait__lexer__Lexer_init(bait__lexer__Lexer* l, string text, enum bait__lexer__CommentMode comment_mode) {
	l->comment_mode = comment_mode;
	l->text = text;
	l->line_starts = new_array_from_c(1, 1, sizeof(i32), (i32[1]){-1, });
	l->cur_line = 0;
	l->pos = 0;
}

i32 bait__lexer__Lexer_offset(bait__lexer__Lexer l) {
	return l.pos;
}

string bait__lexer__Lexer_val(bait__lexer__Lexer l) {
	return l.val;
}

i32 bait__lexer__Lexer_line(bait__lexer__Lexer l) {
	return (i32)(l.cur_line + 1);
}

i32 bait__lexer__Lexer_col(bait__lexer__Lexer l) {
	return (i32)(l.start - (*(i32*)(Array_get(l.line_starts, l.cur_line))));
}

bait__token__Pos bait__lexer__Lexer_pos(bait__lexer__Lexer l) {
	return (bait__token__Pos){.line = bait__lexer__Lexer_line(l), .col = bait__lexer__Lexer_col(l)};
}

enum bait__token__Token bait__lexer__Lexer_next(bait__lexer__Lexer* l) {
	bait__lexer__Lexer_skip_whitespace(l);
	l->start = l->pos;
	if (l->pos == l->text.length) {
		return bait__token__Token__eof;
	}
	u8 c = string_get(l->text, l->pos);
	l->pos += 1;
	l->insert_semi = false;
	if (bait__lexer__is_name_start_char(c)) {
		return bait__lexer__Lexer_name_or_key(l);
	}
	if (u8_is_digit(c)) {
		return bait__lexer__Lexer_number(l);
	}
	if (c == '\'' || c == '"') {
		return bait__lexer__Lexer_string_val(l, c);
	}
	if (l->is_str_interpol && c == '}') {
		l->is_str_interpol = false;
		return bait__lexer__Lexer_string_val(l, l->str_quote);
	}
	if (c == '`') {
		return bait__lexer__Lexer_char_val(l);
	}
	if (c == '#') {
		l->pos += 1;
		bait__lexer__Lexer_name_val(l);
		return bait__token__Token__hash;
	}
	if (c == '@') {
		l->pos += 1;
		bait__lexer__Lexer_name_val(l);
		return bait__token__Token__attr;
	}
	if (c == '/' && string_get(l->text, l->pos) == '/') {
		return bait__lexer__Lexer_comment_or_next(l);
	}
	return bait__lexer__Lexer_simple_token(l, c);
}

enum bait__token__Token bait__lexer__Lexer_simple_token(bait__lexer__Lexer* l, u8 c) {
	l->val = from_c_string("");
	if (c == '\n') {
		bait__lexer__Lexer_inc_line(l);
		return bait__token__Token__semicolon;
	} else if (c == '.') {
		if (string_get(l->text, l->pos) == '.') {
			l->pos += 1;
			return bait__token__Token__dotdot;
		}
		return bait__token__Token__dot;
	} else if (c == ',') {
		return bait__token__Token__comma;
	} else if (c == '+') {
		if (string_get(l->text, l->pos) == '=') {
			l->pos += 1;
			return bait__token__Token__plus_assign;
		}
		return bait__token__Token__plus;
	} else if (c == '-') {
		if (string_get(l->text, l->pos) == '=') {
			l->pos += 1;
			return bait__token__Token__minus_assign;
		}
		return bait__token__Token__minus;
	} else if (c == '*') {
		if (string_get(l->text, l->pos) == '=') {
			l->pos += 1;
			return bait__token__Token__mul_assign;
		}
		return bait__token__Token__mul;
	} else if (c == '/') {
		if (string_get(l->text, l->pos) == '=') {
			l->pos += 1;
			return bait__token__Token__div_assign;
		}
		return bait__token__Token__div;
	} else if (c == '%') {
		if (string_get(l->text, l->pos) == '=') {
			l->pos += 1;
			return bait__token__Token__mod_assign;
		}
		return bait__token__Token__mod;
	} else if (c == '=') {
		if (string_get(l->text, l->pos) == '=') {
			l->pos += 1;
			return bait__token__Token__eq;
		}
		return bait__token__Token__assign;
	} else if (c == ':') {
		if (string_get(l->text, l->pos) == '=') {
			l->pos += 1;
			return bait__token__Token__decl_assign;
		}
		return bait__token__Token__colon;
	} else if (c == '!') {
		if (string_get(l->text, l->pos) == '=') {
			l->pos += 1;
			return bait__token__Token__ne;
		}
		return bait__token__Token__excl;
	} else if (c == '<') {
		if (string_get(l->text, l->pos) == '=') {
			l->pos += 1;
			return bait__token__Token__le;
		}
		if (string_get(l->text, l->pos) == '<') {
			l->pos += 1;
			return bait__token__Token__lshift;
		}
		return bait__token__Token__lt;
	} else if (c == '>') {
		if (string_get(l->text, l->pos) == '=') {
			l->pos += 1;
			return bait__token__Token__ge;
		}
		if (string_get(l->text, l->pos) == '>') {
			l->pos += 1;
			return bait__token__Token__rshift;
		}
		return bait__token__Token__gt;
	} else if (c == ';') {
		return bait__token__Token__semicolon;
	} else if (c == '(') {
		return bait__token__Token__lpar;
	} else if (c == ')') {
		return bait__token__Token__rpar;
	} else if (c == '[') {
		return bait__token__Token__lsqr;
	} else if (c == ']') {
		l->insert_semi = true;
		return bait__token__Token__rsqr;
	} else if (c == '{') {
		return bait__token__Token__lcur;
	} else if (c == '}') {
		return bait__token__Token__rcur;
	} else if (c == '~') {
		return bait__token__Token__tilde;
	} else if (c == '&') {
		return bait__token__Token__amp;
	} else if (c == '|') {
		return bait__token__Token__pipe;
	} else if (c == '^') {
		return bait__token__Token__caret;
	} else if (c == '$') {
		if (l->is_str_dollar) {
			l->is_str_dollar = false;
			return bait__token__Token__str_dollar;
		}
		return bait__token__Token__dollar;
	} else {
		return bait__lexer__Lexer_unexpected_char(l);
	}
}

void bait__lexer__Lexer_name_val(bait__lexer__Lexer* l) {
	l->start = (i32)(l->pos - 1);
	while (l->pos < l->text.length && bait__lexer__is_name_char(string_get(l->text, l->pos))) {
		l->pos += 1;
	}
	l->val = string_substr(l->text, l->start, l->pos);
}

enum bait__token__Token bait__lexer__Lexer_name_or_key(bait__lexer__Lexer* l) {
	bait__lexer__Lexer_name_val(l);
	enum bait__token__Token tok = bait__token__kind_from_string(l->val);
	if (tok == bait__token__Token__key_return || tok == bait__token__Token__key_break || tok == bait__token__Token__key_continue) {
		l->insert_semi = true;
	}
	return tok;
}

enum bait__token__Token bait__lexer__Lexer_string_val(bait__lexer__Lexer* l, u8 quote) {
	bool is_foreign = string_get(l->text, (i32)(l->pos - 2)) == '.';
	l->start = l->pos;
	while (l->pos < l->text.length) {
		u8 c = string_get(l->text, l->pos);
		l->pos += 1;
		if (c == quote) {
			l->val = string_substr(l->text, l->start, (i32)(l->pos - 1));
			return bait__token__Token__string;
		}
		if (c == '\n') {
			bait__lexer__Lexer_save_line(l);
		} else if (c == '\\') {
			l->pos += 1;
		} else if (!is_foreign && c == '$' && string_get(l->text, l->pos) == '{') {
			l->is_str_interpol = true;
			l->is_str_dollar = true;
			l->str_quote = quote;
			l->pos -= 1;
			l->val = string_substr(l->text, l->start, l->pos);
			return bait__token__Token__string;
		}
	}
	l->val = from_c_string("unclosed string literal [L0010]");
	return bait__token__Token__error;
}

enum bait__token__Token bait__lexer__Lexer_char_val(bait__lexer__Lexer* l) {
	l->start = l->pos;
	while (l->pos < l->text.length) {
		u8 c = string_get(l->text, l->pos);
		l->pos += 1;
		if (c == '`') {
			break;
		}
		if (c == '\\') {
			l->pos += 1;
		}
	}
	l->val = string_substr(l->text, l->start, (i32)(l->pos - 1));
	return bait__token__Token__char;
}

enum bait__token__Token bait__lexer__Lexer_unexpected_char(bait__lexer__Lexer* l) {
	i32 start = (i32)(l->pos - 1);
	i32 end = (i32)(start + bait__lexer__char_len(l->text, start));
	if (end > l->text.length) {
		end = l->text.length;
	}
	l->pos = end;
	l->val = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("unexpected char "), string_substr(l->text, start, end), from_c_string(" [L0001]"), }));
	return bait__token__Token__error;
}

void bait__lexer__Lexer_inc_line(bait__lexer__Lexer* l) {
	bait__lexer__Lexer_save_line(l);
	l->cur_line = (i32)(l->line_starts.length - 1);
}

void bait__lexer__Lexer_save_line(bait__lexer__Lexer* l) {
	Array_push(&l->line_starts, (i32[]){(i32)(l->pos - 1)});
}

void bait__lexer__Lexer_skip_whitespace(bait__lexer__Lexer* l) {
	while (l->pos < l->text.length) {
		u8 c = string_get(l->text, l->pos);
		if (c == '\n') {
			if (l->insert_semi) {
				return ;
			}
			l->pos += 1;
			bait__lexer__Lexer_inc_line(l);
		} else if (c == ' ' || c == '\t' || c == '\r') {
			l->pos += 1;
		} else {
			break;
		}
	}
}

bool bait__lexer__is_name_start_char(u8 c) {
	return u8_is_upper(c) || u8_is_lower(c) || c == '_';
}

bool bait__lexer__is_name_char(u8 c) {
	return bait__lexer__is_name_start_char(c) || u8_is_digit(c);
}


enum bait__token__Token bait__lexer__Lexer_number(bait__lexer__Lexer* l) {
	l->start = (i32)(l->pos - 1);
	bool is_dec = false;
	u8 c = string_get(l->text, l->pos);
	if (string_get(l->text, l->start) == '0') {
		if (c == 'b') {
			bait__lexer__Lexer_advance_bin_number(l);
		} else if (c == 'o') {
			bait__lexer__Lexer_advance_oct_number(l);
		} else if (c == 'x') {
			bait__lexer__Lexer_advance_hex_number(l);
		} else if (u8_is_digit(c)) {
			l->val = from_c_string("leading zeros in decimal numbers are not allowed [L0020]");
			return bait__token__Token__error;
		} else {
			is_dec = true;
		}
	} else {
		bait__lexer__Lexer_advance_dec_number(l);
		is_dec = true;
	}
	if (!is_dec && (i32)(l->pos - l->start) == 2) {
		string prefix = string_substr(l->text, l->start, l->pos);
		l->val = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("missing number part after `"), prefix, from_c_string("` [L0021]"), }));
		return bait__token__Token__error;
	}
	c = string_get(l->text, l->pos);
	if (c == '.') {
		if (string_get(l->text, (i32)(l->pos + 1)) == '.') {
			l->val = string_substr(l->text, l->start, l->pos);
			return bait__token__Token__integer;
		}
		if (!is_dec) {
			l->val = from_c_string("floats must be decimal numbers (base 10) [L0022]");
			return bait__token__Token__error;
		}
		l->pos += 1;
		bait__lexer__Lexer_advance_dec_number(l);
		l->val = string_substr(l->text, l->start, l->pos);
		if (string_ends_with(l->val, from_c_string("."))) {
			l->val = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("float should have a digit after decimal point, e.g. "), l->val, from_c_string("0 [L0024]"), }));
			return bait__token__Token__error;
		}
		return bait__token__Token__float;
	}
	if (bait__lexer__is_name_char(c)) {
		l->val = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("invalid suffix "), u8_str(c), from_c_string(" on number [L0023]"), }));
		return bait__token__Token__error;
	}
	l->val = string_substr(l->text, l->start, l->pos);
	return bait__token__Token__integer;
}

void bait__lexer__Lexer_advance_dec_number(bait__lexer__Lexer* l) {
	while (l->pos < l->text.length && u8_is_digit(string_get(l->text, l->pos))) {
		l->pos += 1;
	}
}

void bait__lexer__Lexer_advance_bin_number(bait__lexer__Lexer* l) {
	l->pos += 1;
	while (l->pos < l->text.length && u8_is_bin_digit(string_get(l->text, l->pos))) {
		l->pos += 1;
	}
}

void bait__lexer__Lexer_advance_oct_number(bait__lexer__Lexer* l) {
	l->pos += 1;
	while (l->pos < l->text.length && u8_is_oct_digit(string_get(l->text, l->pos))) {
		l->pos += 1;
	}
}

void bait__lexer__Lexer_advance_hex_number(bait__lexer__Lexer* l) {
	l->pos += 1;
	while (l->pos < l->text.length && u8_is_hex_digit(string_get(l->text, l->pos))) {
		l->pos += 1;
	}
}


Result_bait__ast__Expr_ bait__parser__Parser_expr(bait__parser__Parser* p, enum bait__token__Precedence precedence) {
	Result_bait__ast__Expr_ _r43_249 = bait__parser__Parser_single_expr(p);
	if (_r43_249.is_error) {
		return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_249.msg };
	}
	bait__ast__Expr node = _r43_249.data;
	while (true) {
		if (p->tok == bait__token__Token__lpar && p->line == p->prev_line && precedence < bait__token__Precedence__index && ((node.typ == 178) || (node.typ == 171))) {
			Result_bait__ast__CallExpr_ _r43_574 = bait__parser__Parser_expr_call(p, node);
			if (_r43_574.is_error) {
				return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_574.msg };
			}
			node = v_bait__ast__CallExpr_to_bait__ast__Expr(_r43_574.data);
			continue;
		}
		if (!(precedence < bait__token__Token_precedence(p->tok))) {
			break;
		}
		if (p->tok == bait__token__Token__dot) {
			Result_bait__ast__Expr_ _r43_689 = bait__parser__Parser_dot_expr(p, node);
			if (_r43_689.is_error) {
				return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_689.msg };
			}
			node = _r43_689.data;
		} else if (p->tok == bait__token__Token__dotdot) {
			Result_bait__ast__RangeExpr_ _r43_750 = bait__parser__Parser_range_expr(p, node);
			if (_r43_750.is_error) {
				return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_750.msg };
			}
			node = v_bait__ast__RangeExpr_to_bait__ast__Expr(_r43_750.data);
		} else if (p->tok == bait__token__Token__lsqr && p->line == p->prev_line) {
			Result_bait__ast__IndexExpr_ _r43_891 = bait__parser__Parser_index_expr(p, node);
			if (_r43_891.is_error) {
				return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_891.msg };
			}
			node = v_bait__ast__IndexExpr_to_bait__ast__Expr(_r43_891.data);
		} else if (p->tok == bait__token__Token__key_as) {
			Result_bait__ast__AsCast_ _r43_949 = bait__parser__Parser_as_cast(p, node);
			if (_r43_949.is_error) {
				return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_949.msg };
			}
			node = v_bait__ast__AsCast_to_bait__ast__Expr(_r43_949.data);
		} else if (bait__token__Token_is_infix(p->tok)) {
			Result_bait__ast__InfixExpr_ _r43_1010 = bait__parser__Parser_infix_expr(p, node);
			if (_r43_1010.is_error) {
				return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1010.msg };
			}
			node = v_bait__ast__InfixExpr_to_bait__ast__Expr(_r43_1010.data);
		} else {
			return (Result_bait__ast__Expr_){ .is_error = false, .data = node };
		}
	}
	return (Result_bait__ast__Expr_){ .is_error = false, .data = node };
}

Result_bait__ast__Expr_ bait__parser__Parser_single_expr(bait__parser__Parser* p) {
	if (p->tok == bait__token__Token__hash) {
		Result_bait__ast__Expr_ _r43_1154 = bait__parser__Parser_hash_expr(p);
		if (_r43_1154.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1154.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = _r43_1154.data };
	} else if (p->tok == bait__token__Token__char) {
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__CharLiteral_to_bait__ast__Expr(bait__parser__Parser_char_literal(p)) };
	} else if (p->tok == bait__token__Token__dollar) {
		Result_bait__ast__Expr_ _r43_1240 = bait__parser__Parser_comptime_expr(p);
		if (_r43_1240.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1240.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = _r43_1240.data };
	} else if (p->tok == bait__token__Token__dot) {
		Result_bait__ast__EnumVal_ _r43_1282 = bait__parser__Parser_enum_val(p, false);
		if (_r43_1282.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1282.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__EnumVal_to_bait__ast__Expr(_r43_1282.data) };
	} else if (p->tok == bait__token__Token__dotdot) {
		Result_bait__ast__RangeExpr_ _r43_1346 = bait__parser__Parser_range_expr(p, v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}));
		if (_r43_1346.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1346.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__RangeExpr_to_bait__ast__Expr(_r43_1346.data) };
	} else if (p->tok == bait__token__Token__float) {
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__FloatLiteral_to_bait__ast__Expr(bait__parser__Parser_float_literal(p)) };
	} else if (p->tok == bait__token__Token__integer) {
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__IntegerLiteral_to_bait__ast__Expr(bait__parser__Parser_integer_literal(p)) };
	} else if (p->tok == bait__token__Token__lsqr) {
		Result_bait__ast__ArrayInit_ _r43_1476 = bait__parser__Parser_array_init(p);
		if (_r43_1476.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1476.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__ArrayInit_to_bait__ast__Expr(_r43_1476.data) };
	} else if (p->tok == bait__token__Token__lpar) {
		Result_bait__ast__ParExpr_ _r43_1514 = bait__parser__Parser_par_expr(p);
		if (_r43_1514.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1514.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__ParExpr_to_bait__ast__Expr(_r43_1514.data) };
	} else if (p->tok == bait__token__Token__name) {
		Result_bait__ast__Expr_ _r43_1558 = bait__parser__Parser_name_expr(p, bait__ast__Language__bait);
		if (_r43_1558.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1558.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = _r43_1558.data };
	} else if (p->tok == bait__token__Token__string) {
		Result_bait__ast__Expr_ _r43_1609 = bait__parser__Parser_string_literal(p, bait__ast__Language__bait);
		if (_r43_1609.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1609.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = _r43_1609.data };
	} else if (p->tok == bait__token__Token__key_fun) {
		Result_bait__ast__AnonFun_ _r43_1650 = bait__parser__Parser_anon_fun(p);
		if (_r43_1650.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1650.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__AnonFun_to_bait__ast__Expr(_r43_1650.data) };
	} else if (p->tok == bait__token__Token__key_false || p->tok == bait__token__Token__key_true) {
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__BoolLiteral_to_bait__ast__Expr(bait__parser__Parser_bool_literal(p)) };
	} else if (p->tok == bait__token__Token__key_if) {
		Result_bait__ast__IfMatch_ _r43_1751 = bait__parser__Parser_if_match(p, true);
		if (_r43_1751.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1751.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__IfMatch_to_bait__ast__Expr(_r43_1751.data) };
	} else if (p->tok == bait__token__Token__key_match) {
		Result_bait__ast__IfMatch_ _r43_1806 = bait__parser__Parser_match_as_if_expr(p, true);
		if (_r43_1806.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1806.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__IfMatch_to_bait__ast__Expr(_r43_1806.data) };
	} else if (p->tok == bait__token__Token__key_mut) {
		Result_bait__ast__Ident_ _r43_1849 = bait__parser__Parser_ident(p, bait__ast__Language__bait);
		if (_r43_1849.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1849.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__Ident_to_bait__ast__Expr(_r43_1849.data) };
	} else if (p->tok == bait__token__Token__amp || p->tok == bait__token__Token__key_not || p->tok == bait__token__Token__minus || p->tok == bait__token__Token__mul || p->tok == bait__token__Token__tilde) {
		Result_bait__ast__PrefixExpr_ _r43_1921 = bait__parser__Parser_prefix_expr(p);
		if (_r43_1921.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1921.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__PrefixExpr_to_bait__ast__Expr(_r43_1921.data) };
	} else if (p->tok == bait__token__Token__key_typeof) {
		Result_bait__ast__TypeOf_ _r43_1968 = bait__parser__Parser_typeof_expr(p);
		if (_r43_1968.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_1968.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__TypeOf_to_bait__ast__Expr(_r43_1968.data) };
	} else if (p->tok == bait__token__Token__error) {
		return (Result_bait__ast__Expr_){ .is_error = true, .msg = (error(p->val)).msg };
	} else {
		string msg = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("invalid expression: kind = "), bait__token__Token_str(p->tok), from_c_string(""), }));
		if (p->val.length > 0) {
			msg = string_add(msg, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(", val = "), p->val, from_c_string(""), })));
		}
		return (Result_bait__ast__Expr_){ .is_error = true, .msg = (error(msg)).msg };
	}
}

Result_Array_bait__ast__Expr_ bait__parser__Parser_expr_list(bait__parser__Parser* p) {
	Array_bait__ast__Expr exprs = new_array(0, 0, sizeof(bait__ast__Expr));
	while (true) {
		Result_bait__ast__Expr_ _r43_2270 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
		if (_r43_2270.is_error) {
			return (Result_Array_bait__ast__Expr_){ .is_error = true, .msg = _r43_2270.msg };
		}
		Array_push(&exprs, (bait__ast__Expr[]){_r43_2270.data});
		if (p->tok != bait__token__Token__comma) {
			break;
		}
		bait__parser__Parser_next(p);
	}
	return (Result_Array_bait__ast__Expr_){ .is_error = false, .data = exprs };
}

Result_bait__ast__ArrayInit_ bait__parser__Parser_array_init(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_void_ _r43_2451 = bait__parser__Parser_check(p, bait__token__Token__lsqr);
	if (_r43_2451.is_error) {
		return (Result_bait__ast__ArrayInit_){ .is_error = true, .msg = _r43_2451.msg };
	}
	;
	if (p->tok == bait__token__Token__rsqr) {
		bait__parser__Parser_next(p);
		Result_bait__ast__Type_ _r43_2543 = bait__parser__Parser_parse_type(p);
		if (_r43_2543.is_error) {
			string err = _r43_2543.msg;
			_r43_2543.data = bait__ast__PLACEHOLDER_TYPE;
		}
		bait__ast__Type elem_type = _r43_2543.data;
		bait__ast__Type typ = bait__ast__Table_find_or_register_array(p->table, elem_type);
		bait__ast__ExprId length_expr = bait__ast__NO_EXPR;
		bait__ast__ExprId cap_expr = bait__ast__NO_EXPR;
		if (p->tok == bait__token__Token__lcur) {
			bait__parser__Parser_next(p);
			while (p->tok != bait__token__Token__rcur) {
				Result_string_ _r43_2806 = bait__parser__Parser_check_name(p);
				if (_r43_2806.is_error) {
					return (Result_bait__ast__ArrayInit_){ .is_error = true, .msg = _r43_2806.msg };
				}
				string key = _r43_2806.data;
				Result_void_ _r43_2831 = bait__parser__Parser_check(p, bait__token__Token__assign);
				if (_r43_2831.is_error) {
					return (Result_bait__ast__ArrayInit_){ .is_error = true, .msg = _r43_2831.msg };
				}
				;
				Result_bait__ast__Expr_ _r43_2859 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
				if (_r43_2859.is_error) {
					return (Result_bait__ast__ArrayInit_){ .is_error = true, .msg = _r43_2859.msg };
				}
				bait__ast__Expr expr = _r43_2859.data;
				if (string_eq(key, from_c_string("length"))) {
					length_expr = bait__ast__Pool_add_expr(p->pool, expr);
				} else if (string_eq(key, from_c_string("cap"))) {
					cap_expr = bait__ast__Pool_add_expr(p->pool, expr);
				} else {
					return (Result_bait__ast__ArrayInit_){ .is_error = true, .msg = (error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("invalid array init field: "), key, from_c_string(""), })))).msg };
				}
			}
			Result_void_ _r43_3086 = bait__parser__Parser_check(p, bait__token__Token__rcur);
			if (_r43_3086.is_error) {
				return (Result_bait__ast__ArrayInit_){ .is_error = true, .msg = _r43_3086.msg };
			}
			;
		}
		return (Result_bait__ast__ArrayInit_){ .is_error = false, .data = (bait__ast__ArrayInit){.typ = typ, .elem_type = elem_type, .exprs = new_array(0, 0, sizeof(bait__ast__ExprId)), .expr_types = new_array(0, 0, sizeof(bait__ast__Type)), .length_expr = length_expr, .cap_expr = cap_expr, .pos = pos} };
	}
	Array_bait__ast__ExprId exprs = new_array(0, 0, sizeof(bait__ast__ExprId));
	while (p->tok != bait__token__Token__rsqr) {
		Result_bait__ast__Expr_ _r43_3357 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
		if (_r43_3357.is_error) {
			return (Result_bait__ast__ArrayInit_){ .is_error = true, .msg = _r43_3357.msg };
		}
		Array_push(&exprs, (bait__ast__ExprId[]){bait__ast__Pool_add_expr(p->pool, _r43_3357.data)});
		if (p->tok == bait__token__Token__comma) {
			bait__parser__Parser_next(p);
		}
	}
	Result_void_ _r43_3420 = bait__parser__Parser_check(p, bait__token__Token__rsqr);
	if (_r43_3420.is_error) {
		return (Result_bait__ast__ArrayInit_){ .is_error = true, .msg = _r43_3420.msg };
	}
	;
	bait__parser__Parser_skip(p, bait__token__Token__semicolon);
	return (Result_bait__ast__ArrayInit_){ .is_error = false, .data = (bait__ast__ArrayInit){.typ = 0, .elem_type = 0, .exprs = exprs, .expr_types = new_array(0, 0, sizeof(bait__ast__Type)), .length_expr = 0, .cap_expr = 0, .pos = pos} };
}

Result_bait__ast__AsCast_ bait__parser__Parser_as_cast(bait__parser__Parser* p, bait__ast__Expr left) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_void_ _r43_3593 = bait__parser__Parser_check(p, bait__token__Token__key_as);
	if (_r43_3593.is_error) {
		return (Result_bait__ast__AsCast_){ .is_error = true, .msg = _r43_3593.msg };
	}
	;
	Result_bait__ast__Type_ _r43_3620 = bait__parser__Parser_parse_type(p);
	if (_r43_3620.is_error) {
		return (Result_bait__ast__AsCast_){ .is_error = true, .msg = _r43_3620.msg };
	}
	bait__ast__Type target = _r43_3620.data;
	return (Result_bait__ast__AsCast_){ .is_error = false, .data = (bait__ast__AsCast){.expr_type = 0, .expr = bait__ast__Pool_add_expr(p->pool, left), .target = target, .pos = pos} };
}

bait__ast__BoolLiteral bait__parser__Parser_bool_literal(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool val = p->tok == bait__token__Token__key_true;
	bait__parser__Parser_next(p);
	return (bait__ast__BoolLiteral){.val = val, .pos = pos};
}

bait__ast__CharLiteral bait__parser__Parser_char_literal(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	string val = p->val;
	bait__parser__Parser_next(p);
	return (bait__ast__CharLiteral){.val = val, .pos = pos};
}

Result_bait__ast__Expr_ bait__parser__Parser_comptime_expr(bait__parser__Parser* p) {
	if (bait__parser__Parser_peek(p) == bait__token__Token__key_if) {
		Result_bait__ast__IfMatch_ _r43_4106 = bait__parser__Parser_if_match(p, false);
		if (_r43_4106.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_4106.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__IfMatch_to_bait__ast__Expr(_r43_4106.data) };
	}
	Result_bait__ast__ComptimeVar_ _r43_4135 = bait__parser__Parser_comptime_var(p);
	if (_r43_4135.is_error) {
		return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_4135.msg };
	}
	return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__ComptimeVar_to_bait__ast__Expr(_r43_4135.data) };
}

Result_bait__ast__ComptimeVar_ bait__parser__Parser_comptime_var(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bait__parser__Parser_next(p);
	Result_string_ _r43_4245 = bait__parser__Parser_check_name(p);
	if (_r43_4245.is_error) {
		return (Result_bait__ast__ComptimeVar_){ .is_error = true, .msg = _r43_4245.msg };
	}
	string name = _r43_4245.data;
	enum bait__token__ComptimeVar kind = bait__token__comptime_var_from_string(name);
	if (kind == bait__token__ComptimeVar__unknown) {
		return (Result_bait__ast__ComptimeVar_){ .is_error = true, .msg = (error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("invalid comptime var `$"), name, from_c_string("`"), })))).msg };
	}
	return (Result_bait__ast__ComptimeVar_){ .is_error = false, .data = (bait__ast__ComptimeVar){.kind = kind, .pos = pos} };
}

Result_bait__ast__Expr_ bait__parser__Parser_dot_expr(bait__parser__Parser* p, bait__ast__Expr left) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_void_ _r43_4546 = bait__parser__Parser_check(p, bait__token__Token__dot);
	if (_r43_4546.is_error) {
		return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_4546.msg };
	}
	;
	if (bait__parser__Parser_peek(p) == bait__token__Token__lpar) {
		Result_bait__ast__CallExpr_ _r43_4599 = bait__parser__Parser_method_call(p, left);
		if (_r43_4599.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_4599.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__CallExpr_to_bait__ast__Expr(_r43_4599.data) };
	}
	Result_string_ _r43_4633 = bait__parser__Parser_check_name(p);
	if (_r43_4633.is_error) {
		return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_4633.msg };
	}
	string name = _r43_4633.data;
	return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__SelectorExpr_to_bait__ast__Expr((bait__ast__SelectorExpr){.expr_type = 0, .expr = bait__ast__Pool_add_expr(p->pool, left), .field_name = name, .pos = pos}) };
}

Result_bait__ast__EnumVal_ bait__parser__Parser_enum_val(bait__parser__Parser* p, bool has_name) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	string name = from_c_string("");
	if (has_name) {
		Result_string_ _r43_4854 = bait__parser__Parser_check_name(p);
		if (_r43_4854.is_error) {
			return (Result_bait__ast__EnumVal_){ .is_error = true, .msg = _r43_4854.msg };
		}
		name = _r43_4854.data;
		if (p->expr_pkg.length > 0) {
			name = bait__parser__Parser_prepend_expr_pkg(p, name);
		} else {
			name = bait__parser__Parser_prepend_pkg(*p, name);
		}
	}
	Result_void_ _r43_4982 = bait__parser__Parser_check(p, bait__token__Token__dot);
	if (_r43_4982.is_error) {
		return (Result_bait__ast__EnumVal_){ .is_error = true, .msg = _r43_4982.msg };
	}
	;
	Result_string_ _r43_5009 = bait__parser__Parser_check_name(p);
	if (_r43_5009.is_error) {
		return (Result_bait__ast__EnumVal_){ .is_error = true, .msg = _r43_5009.msg };
	}
	string val = _r43_5009.data;
	return (Result_bait__ast__EnumVal_){ .is_error = false, .data = (bait__ast__EnumVal){.name = name, .typ = 0, .val = val, .pos = pos} };
}

Result_bait__ast__Expr_ bait__parser__Parser_hash_expr(bait__parser__Parser* p) {
	Result_bait__ast__Language_ _r43_5137 = bait__parser__Parser_parse_lang(p);
	if (_r43_5137.is_error) {
		return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_5137.msg };
	}
	enum bait__ast__Language lang = _r43_5137.data;
	if (p->tok != bait__token__Token__string) {
		if (lang == bait__ast__Language__js) {
			p->expr_pkg = from_c_string("JS");
		} else if (lang == bait__ast__Language__c) {
			p->expr_pkg = from_c_string("C");
		}
		Result_bait__ast__Expr_ _r43_5276 = bait__parser__Parser_name_expr(p, lang);
		if (_r43_5276.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_5276.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = _r43_5276.data };
	}
	Result_bait__ast__Expr_ _r43_5318 = bait__parser__Parser_string_literal(p, bait__ast__Language__bait);
	if (_r43_5318.is_error) {
		return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_5318.msg };
	}
	bait__ast__StringLiteral str_node = (*v_bait__ast__StringLiteral_from_bait__ast__Expr(_r43_5318.data));
	return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__HashExpr_to_bait__ast__Expr((bait__ast__HashExpr){.lang = lang, .val = str_node.val, .pos = str_node.pos}) };
}

Result_bait__ast__Ident_ bait__parser__Parser_ident(bait__parser__Parser* p, enum bait__ast__Language lang) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool is_mut = p->tok == bait__token__Token__key_mut;
	if (is_mut) {
		bait__parser__Parser_next(p);
	}
	if (p->is_for_init) {
		is_mut = true;
	}
	Result_string_ _r43_5624 = bait__parser__Parser_check_name(p);
	if (_r43_5624.is_error) {
		return (Result_bait__ast__Ident_){ .is_error = true, .msg = _r43_5624.msg };
	}
	string name = _r43_5624.data;
	return (Result_bait__ast__Ident_){ .is_error = false, .data = (bait__ast__Ident){.name = name, .pkg = bait__parser__Parser_get_expr_pkg(p), .is_mut = is_mut, .smartcast_from = 0, .smartcast_to = 0, .pos = pos, .lang = lang} };
}

Result_bait__ast__IndexExpr_ bait__parser__Parser_index_expr(bait__parser__Parser* p, bait__ast__Expr left) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_void_ _r43_5826 = bait__parser__Parser_check(p, bait__token__Token__lsqr);
	if (_r43_5826.is_error) {
		return (Result_bait__ast__IndexExpr_){ .is_error = true, .msg = _r43_5826.msg };
	}
	;
	Result_bait__ast__Expr_ _r43_5849 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r43_5849.is_error) {
		return (Result_bait__ast__IndexExpr_){ .is_error = true, .msg = _r43_5849.msg };
	}
	bait__ast__Expr index = _r43_5849.data;
	Result_void_ _r43_5866 = bait__parser__Parser_check(p, bait__token__Token__rsqr);
	if (_r43_5866.is_error) {
		return (Result_bait__ast__IndexExpr_){ .is_error = true, .msg = _r43_5866.msg };
	}
	;
	bait__parser__Parser_skip(p, bait__token__Token__semicolon);
	return (Result_bait__ast__IndexExpr_){ .is_error = false, .data = (bait__ast__IndexExpr){.is_selector = 0, .left_type = 0, .index_type = 0, .left = bait__ast__Pool_add_expr(p->pool, left), .index = bait__ast__Pool_add_expr(p->pool, index), .pos = pos} };
}

Result_bait__ast__InfixExpr_ bait__parser__Parser_infix_expr(bait__parser__Parser* p, bait__ast__Expr left) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	enum bait__token__Token op_tok = p->tok;
	bait__parser__Parser_next(p);
	Result_bait__ast__Expr_ _r43_6140 = bait__parser__Parser_expr(p, bait__token__Token_precedence(op_tok));
	if (_r43_6140.is_error) {
		return (Result_bait__ast__InfixExpr_){ .is_error = true, .msg = _r43_6140.msg };
	}
	bait__ast__Expr right = _r43_6140.data;
	return (Result_bait__ast__InfixExpr_){ .is_error = false, .data = (bait__ast__InfixExpr){.left_type = 0, .right_type = 0, .op = op_tok, .right = bait__ast__Pool_add_expr(p->pool, right), .left = bait__ast__Pool_add_expr(p->pool, left), .is_match = 0, .pos = pos} };
}

Result_bait__ast__MapInit_ bait__parser__Parser_map_init(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bait__parser__Parser_next(p);
	if (p->tok == bait__token__Token__lsqr) {
		Result_bait__ast__Type_ _r43_6384 = bait__parser__Parser_parse_map_type(p);
		if (_r43_6384.is_error) {
			return (Result_bait__ast__MapInit_){ .is_error = true, .msg = _r43_6384.msg };
		}
		bait__ast__Type map_type = _r43_6384.data;
		return (Result_bait__ast__MapInit_){ .is_error = false, .data = (bait__ast__MapInit){.typ = map_type, .key_type = 0, .val_type = 0, .keys = new_array(0, 0, sizeof(bait__ast__ExprId)), .vals = new_array(0, 0, sizeof(bait__ast__ExprId)), .val_types = new_array(0, 0, sizeof(bait__ast__Type)), .pos = pos} };
	}
	Array_bait__ast__ExprId keys = new_array(0, 0, sizeof(bait__ast__ExprId));
	Array_bait__ast__ExprId vals = new_array(0, 0, sizeof(bait__ast__ExprId));
	Result_void_ _r43_6509 = bait__parser__Parser_check(p, bait__token__Token__lcur);
	if (_r43_6509.is_error) {
		return (Result_bait__ast__MapInit_){ .is_error = true, .msg = _r43_6509.msg };
	}
	;
	while (p->tok != bait__token__Token__rcur) {
		Result_bait__ast__Expr_ _r43_6572 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
		if (_r43_6572.is_error) {
			return (Result_bait__ast__MapInit_){ .is_error = true, .msg = _r43_6572.msg };
		}
		Array_push(&keys, (bait__ast__ExprId[]){bait__ast__Pool_add_expr(p->pool, _r43_6572.data)});
		Result_void_ _r43_6599 = bait__parser__Parser_check(p, bait__token__Token__colon);
		if (_r43_6599.is_error) {
			return (Result_bait__ast__MapInit_){ .is_error = true, .msg = _r43_6599.msg };
		}
		;
		Result_bait__ast__Expr_ _r43_6638 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
		if (_r43_6638.is_error) {
			return (Result_bait__ast__MapInit_){ .is_error = true, .msg = _r43_6638.msg };
		}
		Array_push(&vals, (bait__ast__ExprId[]){bait__ast__Pool_add_expr(p->pool, _r43_6638.data)});
	}
	bait__parser__Parser_next(p);
	return (Result_bait__ast__MapInit_){ .is_error = false, .data = (bait__ast__MapInit){.typ = 0, .key_type = 0, .val_type = 0, .keys = keys, .vals = vals, .val_types = new_array(0, 0, sizeof(bait__ast__Type)), .pos = pos} };
}

Result_bait__ast__Expr_ bait__parser__Parser_name_expr(bait__parser__Parser* p, enum bait__ast__Language lang) {
	if (string_eq(p->val, from_c_string("_"))) {
		bait__token__Pos pos = bait__parser__Parser_pos(*p);
		bait__parser__Parser_next(p);
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__BlankIdent_to_bait__ast__Expr((bait__ast__BlankIdent){.pos = pos}) };
	}
	if (bait__parser__Parser_peek(p) == bait__token__Token__dot) {
		if (lang == bait__ast__Language__js) {
			Result_string_ _r43_6958 = bait__parser__Parser_check_name(p);
			if (_r43_6958.is_error) {
				return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_6958.msg };
			}
			p->expr_pkg = string_add(p->expr_pkg, string_add(from_c_string("."), _r43_6958.data));
			Result_void_ _r43_6975 = bait__parser__Parser_check(p, bait__token__Token__dot);
			if (_r43_6975.is_error) {
				return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_6975.msg };
			}
			;
		} else if (Map_contains(p->import_aliases, p->val)) {
			p->expr_pkg = (*(string*)(map_get_or_init(&p->import_aliases, p->val, NULL)));
			bait__parser__Parser_next(p);
			bait__parser__Parser_next(p);
		}
	}
	if (string_eq(p->val, from_c_string("map"))) {
		Result_bait__ast__MapInit_ _r43_7137 = bait__parser__Parser_map_init(p);
		if (_r43_7137.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_7137.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__MapInit_to_bait__ast__Expr(_r43_7137.data) };
	}
	if (bait__parser__Parser_peek(p) == bait__token__Token__lpar) {
		Result_bait__ast__CallExpr_ _r43_7192 = bait__parser__Parser_fun_call(p, lang);
		if (_r43_7192.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_7192.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__CallExpr_to_bait__ast__Expr(_r43_7192.data) };
	}
	bool capitalised = u8_is_upper(string_get(p->val, 0)) && !string_is_upper(p->val);
	if (p->is_struct_possible) {
		if (bait__parser__Parser_peek(p) == bait__token__Token__lcur && (u8_is_upper(string_get(p->val, 0)) || string_eq(p->val, from_c_string("string")) || lang == bait__ast__Language__c)) {
			Result_bait__ast__StructInit_ _r43_7566 = bait__parser__Parser_struct_init(p);
			if (_r43_7566.is_error) {
				return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_7566.msg };
			}
			return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__StructInit_to_bait__ast__Expr(_r43_7566.data) };
		}
		if (bait__parser__Parser_peek(p) == bait__token__Token__lsqr && capitalised) {
			Result_bait__ast__StructInit_ _r43_7638 = bait__parser__Parser_struct_init(p);
			if (_r43_7638.is_error) {
				return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_7638.msg };
			}
			return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__StructInit_to_bait__ast__Expr(_r43_7638.data) };
		}
	}
	if (capitalised && bait__parser__Parser_peek(p) == bait__token__Token__dot) {
		Result_bait__ast__EnumVal_ _r43_7711 = bait__parser__Parser_enum_val(p, true);
		if (_r43_7711.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_7711.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__EnumVal_to_bait__ast__Expr(_r43_7711.data) };
	}
	if (bait__parser__Parser_peek(p) == bait__token__Token__string && string_eq(p->val, from_c_string("js"))) {
		bait__parser__Parser_next(p);
		Result_bait__ast__Expr_ _r43_7802 = bait__parser__Parser_string_literal(p, bait__ast__Language__js);
		if (_r43_7802.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_7802.msg };
		}
		return (Result_bait__ast__Expr_){ .is_error = false, .data = _r43_7802.data };
	}
	Result_bait__ast__Ident_ _r43_7828 = bait__parser__Parser_ident(p, lang);
	if (_r43_7828.is_error) {
		return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_7828.msg };
	}
	return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__Ident_to_bait__ast__Expr(_r43_7828.data) };
}

bait__ast__FloatLiteral bait__parser__Parser_float_literal(bait__parser__Parser* p) {
	bait__ast__FloatLiteral n = (bait__ast__FloatLiteral){.val = p->val, .pos = bait__parser__Parser_pos(*p)};
	bait__parser__Parser_next(p);
	return n;
}

bait__ast__IntegerLiteral bait__parser__Parser_integer_literal(bait__parser__Parser* p) {
	bait__ast__IntegerLiteral n = (bait__ast__IntegerLiteral){.typ = 0, .val = p->val, .pos = bait__parser__Parser_pos(*p)};
	bait__parser__Parser_next(p);
	return n;
}

Result_bait__ast__ParExpr_ bait__parser__Parser_par_expr(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bait__parser__Parser_next(p);
	Result_bait__ast__Expr_ _r43_8205 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r43_8205.is_error) {
		return (Result_bait__ast__ParExpr_){ .is_error = true, .msg = _r43_8205.msg };
	}
	bait__ast__Expr expr = _r43_8205.data;
	Result_void_ _r43_8227 = bait__parser__Parser_check(p, bait__token__Token__rpar);
	if (_r43_8227.is_error) {
		return (Result_bait__ast__ParExpr_){ .is_error = true, .msg = _r43_8227.msg };
	}
	;
	return (Result_bait__ast__ParExpr_){ .is_error = false, .data = (bait__ast__ParExpr){.expr = bait__ast__Pool_add_expr(p->pool, expr), .pos = pos} };
}

Result_bait__ast__PrefixExpr_ bait__parser__Parser_prefix_expr(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	enum bait__token__Token op = p->tok;
	bait__parser__Parser_next(p);
	Result_bait__ast__Expr_ _r43_8413 = bait__parser__Parser_expr(p, bait__token__Precedence__prefix);
	if (_r43_8413.is_error) {
		return (Result_bait__ast__PrefixExpr_){ .is_error = true, .msg = _r43_8413.msg };
	}
	bait__ast__Expr right = _r43_8413.data;
	return (Result_bait__ast__PrefixExpr_){ .is_error = false, .data = (bait__ast__PrefixExpr){.typ = 0, .op = op, .right = bait__ast__Pool_add_expr(p->pool, right), .pos = pos} };
}

Result_bait__ast__RangeExpr_ bait__parser__Parser_range_expr(bait__parser__Parser* p, bait__ast__Expr low) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_void_ _r43_8592 = bait__parser__Parser_check(p, bait__token__Token__dotdot);
	if (_r43_8592.is_error) {
		return (Result_bait__ast__RangeExpr_){ .is_error = true, .msg = _r43_8592.msg };
	}
	;
	bait__ast__Expr _t281;
	if (p->tok == bait__token__Token__rsqr) {
		_t281 = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){});
	} else {
			Result_bait__ast__Expr_ _r43_8666 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
		if (_r43_8666.is_error) {
			return (Result_bait__ast__RangeExpr_){ .is_error = true, .msg = _r43_8666.msg };
		}
		_t281 = _r43_8666.data;
	}
	bait__ast__Expr high = _t281;
	return (Result_bait__ast__RangeExpr_){ .is_error = false, .data = (bait__ast__RangeExpr){.low = bait__ast__Pool_add_expr(p->pool, low), .high = bait__ast__Pool_add_expr(p->pool, high), .pos = pos} };
}

Result_bait__ast__Expr_ bait__parser__Parser_string_literal(bait__parser__Parser* p, enum bait__ast__Language lang) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	if (bait__parser__Parser_peek(p) != bait__token__Token__str_dollar) {
		string val = p->val;
		bait__parser__Parser_next(p);
		return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__StringLiteral_to_bait__ast__Expr((bait__ast__StringLiteral){.lang = lang, .val = val, .pos = pos}) };
	}
	Array_string vals = new_array(0, 0, sizeof(string));
	Array_bait__ast__ExprId exprs = new_array(0, 0, sizeof(bait__ast__ExprId));
	while (p->tok == bait__token__Token__string) {
		Array_push(&vals, (string[]){p->val});
		bait__parser__Parser_next(p);
		if (p->tok != bait__token__Token__str_dollar) {
			break;
		}
		bait__parser__Parser_next(p);
		Result_void_ _r43_9186 = bait__parser__Parser_check(p, bait__token__Token__lcur);
		if (_r43_9186.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_9186.msg };
		}
		;
		Result_bait__ast__Expr_ _r43_9225 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
		if (_r43_9225.is_error) {
			return (Result_bait__ast__Expr_){ .is_error = true, .msg = _r43_9225.msg };
		}
		Array_push(&exprs, (bait__ast__ExprId[]){bait__ast__Pool_add_expr(p->pool, _r43_9225.data)});
	}
	return (Result_bait__ast__Expr_){ .is_error = false, .data = v_bait__ast__StringInterLiteral_to_bait__ast__Expr((bait__ast__StringInterLiteral){.vals = vals, .exprs = exprs, .expr_types = new_array(0, 0, sizeof(bait__ast__Type)), .pos = pos}) };
}

Result_bait__ast__TypeOf_ bait__parser__Parser_typeof_expr(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_void_ _r43_9398 = bait__parser__Parser_check(p, bait__token__Token__key_typeof);
	if (_r43_9398.is_error) {
		return (Result_bait__ast__TypeOf_){ .is_error = true, .msg = _r43_9398.msg };
	}
	;
	Result_void_ _r43_9418 = bait__parser__Parser_check(p, bait__token__Token__lpar);
	if (_r43_9418.is_error) {
		return (Result_bait__ast__TypeOf_){ .is_error = true, .msg = _r43_9418.msg };
	}
	;
	Result_bait__ast__Expr_ _r43_9441 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r43_9441.is_error) {
		return (Result_bait__ast__TypeOf_){ .is_error = true, .msg = _r43_9441.msg };
	}
	bait__ast__Expr expr = _r43_9441.data;
	Result_void_ _r43_9463 = bait__parser__Parser_check(p, bait__token__Token__rpar);
	if (_r43_9463.is_error) {
		return (Result_bait__ast__TypeOf_){ .is_error = true, .msg = _r43_9463.msg };
	}
	;
	return (Result_bait__ast__TypeOf_){ .is_error = false, .data = (bait__ast__TypeOf){.typ = 0, .expr = bait__ast__Pool_add_expr(p->pool, expr), .pos = pos} };
}


Result_bait__ast__Stmt_ bait__parser__Parser_for_loop(bait__parser__Parser* p, string label) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bait__parser__Parser_next(p);
	if (bait__parser__Parser_peek(p) == bait__token__Token__decl_assign) {
		Result_bait__ast__ForClassicLoop_ _r44_304 = bait__parser__Parser_for_classic_loop(p, label, pos);
		if (_r44_304.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r44_304.msg };
		}
		return (Result_bait__ast__Stmt_){ .is_error = false, .data = v_bait__ast__ForClassicLoop_to_bait__ast__Stmt(_r44_304.data) };
	}
	if (bait__parser__Parser_peek(p) == bait__token__Token__key_in || bait__parser__Parser_peek(p) == bait__token__Token__comma || p->tok == bait__token__Token__key_mut) {
		Result_bait__ast__ForInLoop_ _r44_413 = bait__parser__Parser_for_in_loop(p, label, pos);
		if (_r44_413.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r44_413.msg };
		}
		return (Result_bait__ast__Stmt_){ .is_error = false, .data = v_bait__ast__ForInLoop_to_bait__ast__Stmt(_r44_413.data) };
	}
	p->is_struct_possible = false;
	Result_bait__ast__Expr_ _r44_473 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r44_473.is_error) {
		return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r44_473.msg };
	}
	bait__ast__Expr cond = _r44_473.data;
	p->is_struct_possible = true;
	Result_Array_bait__ast__StmtId_ _r44_536 = bait__parser__Parser_parse_block(p);
	if (_r44_536.is_error) {
		return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r44_536.msg };
	}
	Array_bait__ast__StmtId stmts = _r44_536.data;
	return (Result_bait__ast__Stmt_){ .is_error = false, .data = v_bait__ast__ForLoop_to_bait__ast__Stmt((bait__ast__ForLoop){.label = label, .cond = bait__ast__Pool_add_expr(p->pool, cond), .stmts = stmts, .pos = pos}) };
}

Result_bait__ast__ForClassicLoop_ bait__parser__Parser_for_classic_loop(bait__parser__Parser* p, string label, bait__token__Pos pos) {
	p->is_for_init = true;
	Result_bait__ast__AssignStmt_ _r44_768 = bait__parser__Parser_assign_stmt(p);
	if (_r44_768.is_error) {
		return (Result_bait__ast__ForClassicLoop_){ .is_error = true, .msg = _r44_768.msg };
	}
	bait__ast__AssignStmt init = _r44_768.data;
	p->is_for_init = false;
	Result_void_ _r44_816 = bait__parser__Parser_check(p, bait__token__Token__semicolon);
	if (_r44_816.is_error) {
		return (Result_bait__ast__ForClassicLoop_){ .is_error = true, .msg = _r44_816.msg };
	}
	;
	Result_bait__ast__Expr_ _r44_839 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r44_839.is_error) {
		return (Result_bait__ast__ForClassicLoop_){ .is_error = true, .msg = _r44_839.msg };
	}
	bait__ast__Expr cond = _r44_839.data;
	Result_void_ _r44_863 = bait__parser__Parser_check(p, bait__token__Token__semicolon);
	if (_r44_863.is_error) {
		return (Result_bait__ast__ForClassicLoop_){ .is_error = true, .msg = _r44_863.msg };
	}
	;
	Result_bait__ast__Stmt_ _r44_884 = bait__parser__Parser_stmt(p);
	if (_r44_884.is_error) {
		return (Result_bait__ast__ForClassicLoop_){ .is_error = true, .msg = _r44_884.msg };
	}
	bait__ast__Stmt inc = _r44_884.data;
	Result_Array_bait__ast__StmtId_ _r44_913 = bait__parser__Parser_parse_block(p);
	if (_r44_913.is_error) {
		return (Result_bait__ast__ForClassicLoop_){ .is_error = true, .msg = _r44_913.msg };
	}
	Array_bait__ast__StmtId stmts = _r44_913.data;
	return (Result_bait__ast__ForClassicLoop_){ .is_error = false, .data = (bait__ast__ForClassicLoop){.label = label, .init = bait__ast__Pool_add_stmt(p->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt(init)), .cond = bait__ast__Pool_add_expr(p->pool, cond), .inc = bait__ast__Pool_add_stmt(p->pool, inc), .stmts = stmts, .pos = pos} };
}

Result_bait__ast__ForInLoop_ bait__parser__Parser_for_in_loop(bait__parser__Parser* p, string label, bait__token__Pos pos) {
	bait__ast__Expr idxvar = v_bait__ast__TmpVar_to_bait__ast__Expr((bait__ast__TmpVar){});
	if (bait__parser__Parser_peek(p) == bait__token__Token__comma) {
		Result_string_ _r44_1268 = bait__parser__Parser_check_name(p);
		if (_r44_1268.is_error) {
			return (Result_bait__ast__ForInLoop_){ .is_error = true, .msg = _r44_1268.msg };
		}
		idxvar = v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = _r44_1268.data, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0});
		bait__parser__Parser_next(p);
	}
	bool is_mut = false;
	if (p->tok == bait__token__Token__key_mut) {
		is_mut = true;
		bait__parser__Parser_next(p);
	}
	Result_string_ _r44_1418 = bait__parser__Parser_check_name(p);
	if (_r44_1418.is_error) {
		return (Result_bait__ast__ForInLoop_){ .is_error = true, .msg = _r44_1418.msg };
	}
	bait__ast__Ident valvar = (bait__ast__Ident){.name = _r44_1418.data, .pkg = {0}, .is_mut = is_mut, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0};
	Result_void_ _r44_1453 = bait__parser__Parser_check(p, bait__token__Token__key_in);
	if (_r44_1453.is_error) {
		return (Result_bait__ast__ForInLoop_){ .is_error = true, .msg = _r44_1453.msg };
	}
	;
	p->is_struct_possible = false;
	Result_bait__ast__Expr_ _r44_1509 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r44_1509.is_error) {
		return (Result_bait__ast__ForInLoop_){ .is_error = true, .msg = _r44_1509.msg };
	}
	bait__ast__Expr expr = _r44_1509.data;
	p->is_struct_possible = true;
	Result_Array_bait__ast__StmtId_ _r44_1572 = bait__parser__Parser_parse_block(p);
	if (_r44_1572.is_error) {
		return (Result_bait__ast__ForInLoop_){ .is_error = true, .msg = _r44_1572.msg };
	}
	Array_bait__ast__StmtId stmts = _r44_1572.data;
	return (Result_bait__ast__ForInLoop_){ .is_error = false, .data = (bait__ast__ForInLoop){.expr_type = 0, .val_type = 0, .label = label, .idxvar = bait__ast__Pool_add_expr(p->pool, idxvar), .valvar = valvar, .expr = bait__ast__Pool_add_expr(p->pool, expr), .stmts = stmts, .pos = pos} };
}


Result_bait__ast__FunDecl_ bait__parser__Parser_fun_decl(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool is_pub = bait__parser__Parser_check_pub(p);
	Result_void_ _r45_259 = bait__parser__Parser_check(p, bait__token__Token__key_fun);
	if (_r45_259.is_error) {
		return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_259.msg };
	}
	;
	Map_clear(&p->generic_scope);
	enum bait__ast__Language lang = bait__ast__Language__bait;
	bool is_method = false;
	Array_bait__ast__Param params = new_array(0, 0, sizeof(bait__ast__Param));
	if (p->tok == bait__token__Token__lpar) {
		is_method = true;
		bait__parser__Parser_next(p);
		bool is_mut = false;
		if (p->tok == bait__token__Token__key_mut) {
			is_mut = true;
			bait__parser__Parser_next(p);
		}
		Result_string_ _r45_593 = bait__parser__Parser_check_name(p);
		if (_r45_593.is_error) {
			return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_593.msg };
		}
		string rec_name = _r45_593.data;
		Result_bait__ast__Type_ _r45_626 = bait__parser__Parser_parse_type(p);
		if (_r45_626.is_error) {
			return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_626.msg };
		}
		bait__ast__Type rec_type = _r45_626.data;
		if (is_mut) {
			rec_type = bait__ast__Type_set_nr_amp(rec_type, 1);
		}
		Array_push(&params, (bait__ast__Param[]){(bait__ast__Param){.is_mut = is_mut, .name = rec_name, .typ = rec_type, .pos = {0}}});
		Result_void_ _r45_784 = bait__parser__Parser_check(p, bait__token__Token__rpar);
		if (_r45_784.is_error) {
			return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_784.msg };
		}
		;
	}
	Result_bait__parser__FFIRes_ _r45_818 = bait__parser__Parser_parse_ffi_pkg(p);
	if (_r45_818.is_error) {
		return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_818.msg };
	}
	bait__parser__FFIRes ffi = _r45_818.data;
	lang = ffi.lang;
	string key = from_c_string("");
	if (lang != bait__ast__Language__bait) {
		key = string_add(ffi.pkg, from_c_string("."));
	}
	Result_string_ _r45_952 = bait__parser__Parser_check_name(p);
	if (_r45_952.is_error) {
		return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_952.msg };
	}
	string name = _r45_952.data;
	key = string_add(key, name);
	bool is_test = string_starts_with(name, from_c_string("test_"));
	if (is_method) {
		key = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), i32_str((*(bait__ast__Param*)(Array_get(params, 0))).typ), from_c_string("."), name, from_c_string(""), }));
	} else if (lang == bait__ast__Language__bait) {
		key = bait__parser__Parser_prepend_pkg(*p, key);
	}
	Result_Array_string_ _r45_1177 = bait__parser__Parser_generic_type_names(p);
	if (_r45_1177.is_error) {
		return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_1177.msg };
	}
	Array_string generic_names = _r45_1177.data;
	Result_void_ _r45_1199 = bait__parser__Parser_check(p, bait__token__Token__lpar);
	if (_r45_1199.is_error) {
		return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_1199.msg };
	}
	;
	Result_Array_bait__ast__Param_ _r45_1226 = bait__parser__Parser_fun_params(p);
	if (_r45_1226.is_error) {
		return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_1226.msg };
	}
	Array_push_many(&params, &(Array[]){_r45_1226.data}[0]);
	Result_void_ _r45_1249 = bait__parser__Parser_check(p, bait__token__Token__rpar);
	if (_r45_1249.is_error) {
		return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_1249.msg };
	}
	;
	bait__ast__Type return_type = bait__ast__VOID_TYPE;
	if (p->tok != bait__token__Token__lcur && pos.line == p->line) {
		Result_bait__ast__Type_ _r45_1357 = bait__parser__Parser_parse_type(p);
		if (_r45_1357.is_error) {
			return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_1357.msg };
		}
		return_type = _r45_1357.data;
	}
	bait__ast__FunDecl node = (bait__ast__FunDecl){.is_pub = is_pub, .lang = lang, .name = name, .key = key, .params = params, .return_type = return_type, .is_test = is_test, .attrs = p->attributes, .pos = pos, .typ = 0, .is_method = 0, .noreturn = Array_bait__ast__Attribute_has(p->attributes, from_c_string("noreturn")), .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = generic_names};
	if (is_method) {
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*p->table, (*(bait__ast__Param*)(Array_get(params, 0))).typ);
		if (lang == bait__ast__Language__bait && bait__ast__TypeSymbol_has_method(*sym, name)) {
			return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = (error(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("Method \""), name, from_c_string("\" already exists on type \""), sym->mix_name, from_c_string("\""), })))).msg };
		}
		Array_push(&sym->methods, (bait__ast__FunDecl[]){node});
		Array_set(&p->table->type_symbols, bait__ast__Type_idx((*(bait__ast__Param*)(Array_get(params, 0))).typ), (bait__ast__TypeSymbol*[]){sym});
	} else {
		Array_bait__ast__Type param_types = new_array(0, 0, sizeof(bait__ast__Type));
		for (i32 _t295 = 0; _t295 < params.length; _t295++) {
			bait__ast__Param param = (*(bait__ast__Param*)(Array_get(params, _t295)));
			Array_push(&param_types, (bait__ast__Type[]){param.typ});
		}
		node.typ = bait__ast__Table_find_or_register_fun(p->table, param_types, return_type, false);
		if (lang == bait__ast__Language__bait) {
			bait__context__Scope_register_unique(p->pkg_scope, name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__function, .typ = node.typ, .smartcast_from = 0, .is_pub = is_pub, .is_mut = 0, .pkg = p->pkg_name, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = Array_bait__ast__Attribute_has(p->attributes, from_c_string("noreturn")), .return_type = return_type, .params = params, .attrs = p->attributes, .generic_names = generic_names, .key = key});
		} else {
			bait__context__Scope* ffi_scope = bait__context__SemanticContext_obtain_root_scope(p->sema_ctx, ffi.pkg);
			bait__context__Scope_register(ffi_scope, name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__function, .typ = 0, .smartcast_from = 0, .is_pub = true, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = return_type, .params = params, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = key});
		}
	}
	p->attributes = new_array(0, 0, sizeof(bait__ast__Attribute));
	if (lang == bait__ast__Language__bait) {
		Result_Array_bait__ast__StmtId_ _r45_2787 = bait__parser__Parser_parse_block(p);
		if (_r45_2787.is_error) {
			return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r45_2787.msg };
		}
		node.stmts = _r45_2787.data;
	}
	Map_clear(&p->generic_scope);
	node.is_method = is_method;
	return (Result_bait__ast__FunDecl_){ .is_error = false, .data = node };
}

Result_bait__ast__AnonFun_ bait__parser__Parser_anon_fun(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_void_ _r45_2940 = bait__parser__Parser_check(p, bait__token__Token__key_fun);
	if (_r45_2940.is_error) {
		return (Result_bait__ast__AnonFun_){ .is_error = true, .msg = _r45_2940.msg };
	}
	;
	Result_void_ _r45_2962 = bait__parser__Parser_check(p, bait__token__Token__lpar);
	if (_r45_2962.is_error) {
		return (Result_bait__ast__AnonFun_){ .is_error = true, .msg = _r45_2962.msg };
	}
	;
	Result_Array_bait__ast__Param_ _r45_2984 = bait__parser__Parser_fun_params(p);
	if (_r45_2984.is_error) {
		return (Result_bait__ast__AnonFun_){ .is_error = true, .msg = _r45_2984.msg };
	}
	Array_bait__ast__Param params = _r45_2984.data;
	Result_void_ _r45_3003 = bait__parser__Parser_check(p, bait__token__Token__rpar);
	if (_r45_3003.is_error) {
		return (Result_bait__ast__AnonFun_){ .is_error = true, .msg = _r45_3003.msg };
	}
	;
	bait__ast__Type return_type = bait__ast__VOID_TYPE;
	if (p->tok != bait__token__Token__lcur) {
		Result_bait__ast__Type_ _r45_3088 = bait__parser__Parser_parse_type(p);
		if (_r45_3088.is_error) {
			return (Result_bait__ast__AnonFun_){ .is_error = true, .msg = _r45_3088.msg };
		}
		return_type = _r45_3088.data;
	}
	Array_bait__ast__Type param_types = new_array(0, 0, sizeof(bait__ast__Type));
	for (i32 _t298 = 0; _t298 < params.length; _t298++) {
		bait__ast__Param param = (*(bait__ast__Param*)(Array_get(params, _t298)));
		Array_push(&param_types, (bait__ast__Type[]){param.typ});
	}
	bait__ast__Type typ = bait__ast__Table_find_or_register_fun(p->table, param_types, return_type, true);
	Result_Array_bait__ast__StmtId_ _r45_3279 = bait__parser__Parser_parse_block(p);
	if (_r45_3279.is_error) {
		return (Result_bait__ast__AnonFun_){ .is_error = true, .msg = _r45_3279.msg };
	}
	Array_bait__ast__StmtId stmts = _r45_3279.data;
	return (Result_bait__ast__AnonFun_){ .is_error = false, .data = (bait__ast__AnonFun){.decl = bait__ast__Pool_add_stmt(p->pool, v_bait__ast__FunDecl_to_bait__ast__Stmt((bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("_anon_"), i32_str(p->file_uid), from_c_string("_"), i32_str(bait__lexer__Lexer_offset(p->lexer)), from_c_string(""), })), .key = {0}, .params = params, .return_type = return_type, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = stmts, .generic_names = new_array(0, 0, sizeof(string))})), .typ = typ, .pos = pos} };
}

Result_Array_bait__ast__Param_ bait__parser__Parser_fun_params(bait__parser__Parser* p) {
	Array_bait__ast__Param params = new_array(0, 0, sizeof(bait__ast__Param));
	while (p->tok != bait__token__Token__rpar) {
		bait__token__Pos pos = bait__parser__Parser_pos(*p);
		bool is_mut = false;
		if (p->tok == bait__token__Token__key_mut) {
			is_mut = true;
			bait__parser__Parser_next(p);
		}
		Result_string_ _r45_3747 = bait__parser__Parser_check_name(p);
		if (_r45_3747.is_error) {
			return (Result_Array_bait__ast__Param_){ .is_error = true, .msg = _r45_3747.msg };
		}
		Result_bait__ast__Type_ _r45_3772 = bait__parser__Parser_parse_type(p);
		if (_r45_3772.is_error) {
			return (Result_Array_bait__ast__Param_){ .is_error = true, .msg = _r45_3772.msg };
		}
		bait__ast__Param param = (bait__ast__Param){.is_mut = is_mut, .name = _r45_3747.data, .typ = _r45_3772.data, .pos = pos};
		Array_push(&params, (bait__ast__Param[]){param});
		if (p->tok != bait__token__Token__rpar) {
			Result_void_ _r45_3848 = bait__parser__Parser_check(p, bait__token__Token__comma);
			if (_r45_3848.is_error) {
				return (Result_Array_bait__ast__Param_){ .is_error = true, .msg = _r45_3848.msg };
			}
			;
		}
	}
	return (Result_Array_bait__ast__Param_){ .is_error = false, .data = params };
}

Result_bait__ast__CallExpr_ bait__parser__Parser_fun_call(bait__parser__Parser* p, enum bait__ast__Language lang) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_string_ _r45_3977 = bait__parser__Parser_check_name(p);
	if (_r45_3977.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_3977.msg };
	}
	string name = _r45_3977.data;
	string pkg = bait__parser__Parser_get_expr_pkg(p);
	Result_void_ _r45_4020 = bait__parser__Parser_check(p, bait__token__Token__lpar);
	if (_r45_4020.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4020.msg };
	}
	;
	Result_Array_bait__ast__CallArg_ _r45_4041 = bait__parser__Parser_call_args(p);
	if (_r45_4041.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4041.msg };
	}
	Array_bait__ast__CallArg args = _r45_4041.data;
	Result_void_ _r45_4066 = bait__parser__Parser_check(p, bait__token__Token__rpar);
	if (_r45_4066.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4066.msg };
	}
	;
	Result_bait__ast__OrBlock_ _r45_4092 = bait__parser__Parser_or_block(p);
	if (_r45_4092.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4092.msg };
	}
	bait__ast__OrBlock or_block = _r45_4092.data;
	return (Result_bait__ast__CallExpr_){ .is_error = false, .data = (bait__ast__CallExpr){.lang = lang, .pkg = pkg, .name = name, .return_type = 0, .left_type = 0, .elem_type = 0, .left = 0, .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = args, .or_block = or_block, .is_method = 0, .pos = pos} };
}

Result_bait__ast__CallExpr_ bait__parser__Parser_method_call(bait__parser__Parser* p, bait__ast__Expr left) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_string_ _r45_4306 = bait__parser__Parser_check_name(p);
	if (_r45_4306.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4306.msg };
	}
	string name = _r45_4306.data;
	Result_void_ _r45_4326 = bait__parser__Parser_check(p, bait__token__Token__lpar);
	if (_r45_4326.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4326.msg };
	}
	;
	Result_Array_bait__ast__CallArg_ _r45_4347 = bait__parser__Parser_call_args(p);
	if (_r45_4347.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4347.msg };
	}
	Array_bait__ast__CallArg args = _r45_4347.data;
	Result_void_ _r45_4372 = bait__parser__Parser_check(p, bait__token__Token__rpar);
	if (_r45_4372.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4372.msg };
	}
	;
	Result_bait__ast__OrBlock_ _r45_4398 = bait__parser__Parser_or_block(p);
	if (_r45_4398.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4398.msg };
	}
	bait__ast__OrBlock or_block = _r45_4398.data;
	return (Result_bait__ast__CallExpr_){ .is_error = false, .data = (bait__ast__CallExpr){.lang = 0, .pkg = {0}, .name = name, .return_type = 0, .left_type = 0, .elem_type = 0, .left = bait__ast__Pool_add_expr(p->pool, left), .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = args, .or_block = or_block, .is_method = true, .pos = pos} };
}

Result_bait__ast__CallExpr_ bait__parser__Parser_expr_call(bait__parser__Parser* p, bait__ast__Expr callee) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_void_ _r45_4688 = bait__parser__Parser_check(p, bait__token__Token__lpar);
	if (_r45_4688.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4688.msg };
	}
	;
	Result_Array_bait__ast__CallArg_ _r45_4709 = bait__parser__Parser_call_args(p);
	if (_r45_4709.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4709.msg };
	}
	Array_bait__ast__CallArg args = _r45_4709.data;
	Result_void_ _r45_4734 = bait__parser__Parser_check(p, bait__token__Token__rpar);
	if (_r45_4734.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4734.msg };
	}
	;
	Result_bait__ast__OrBlock_ _r45_4760 = bait__parser__Parser_or_block(p);
	if (_r45_4760.is_error) {
		return (Result_bait__ast__CallExpr_){ .is_error = true, .msg = _r45_4760.msg };
	}
	bait__ast__OrBlock or_block = _r45_4760.data;
	return (Result_bait__ast__CallExpr_){ .is_error = false, .data = (bait__ast__CallExpr){.lang = 0, .pkg = {0}, .name = {0}, .return_type = 0, .left_type = 0, .elem_type = 0, .left = bait__ast__Pool_add_expr(p->pool, callee), .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = args, .or_block = or_block, .is_method = 0, .pos = pos} };
}

Result_Array_bait__ast__CallArg_ bait__parser__Parser_call_args(bait__parser__Parser* p) {
	Array_bait__ast__CallArg args = new_array(0, 0, sizeof(bait__ast__CallArg));
	while (p->tok != bait__token__Token__rpar) {
		bool is_mut = p->tok == bait__token__Token__key_mut;
		Result_bait__ast__Expr_ _r45_5141 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
		if (_r45_5141.is_error) {
			return (Result_Array_bait__ast__CallArg_){ .is_error = true, .msg = _r45_5141.msg };
		}
		Array_push(&args, (bait__ast__CallArg[]){(bait__ast__CallArg){.typ = 0, .exp_type = 0, .expr = bait__ast__Pool_add_expr(p->pool, _r45_5141.data), .is_mut = is_mut, .is_ref_param = 0}});
		if (p->tok != bait__token__Token__rpar) {
			if (p->tok == bait__token__Token__eof) {
				break;
			}
			Result_void_ _r45_5229 = bait__parser__Parser_check(p, bait__token__Token__comma);
			if (_r45_5229.is_error) {
				return (Result_Array_bait__ast__CallArg_){ .is_error = true, .msg = _r45_5229.msg };
			}
			;
		}
	}
	return (Result_Array_bait__ast__CallArg_){ .is_error = false, .data = args };
}

Result_bait__ast__OrBlock_ bait__parser__Parser_or_block(bait__parser__Parser* p) {
	if (p->tok == bait__token__Token__excl) {
		bait__parser__Parser_next(p);
		return (Result_bait__ast__OrBlock_){ .is_error = false, .data = (bait__ast__OrBlock){.kind = bait__ast__OrKind__prop, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .uid = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("_r"), i32_str(p->file_uid), from_c_string("_"), i32_str(bait__lexer__Lexer_offset(p->lexer)), from_c_string(""), }))} };
	}
	if (p->tok == bait__token__Token__key_or && bait__parser__Parser_peek(p) == bait__token__Token__lcur) {
		bait__parser__Parser_next(p);
		Result_Array_bait__ast__StmtId_ _r45_5545 = bait__parser__Parser_parse_block(p);
		if (_r45_5545.is_error) {
			return (Result_bait__ast__OrBlock_){ .is_error = true, .msg = _r45_5545.msg };
		}
		Array_bait__ast__StmtId stmts = _r45_5545.data;
		return (Result_bait__ast__OrBlock_){ .is_error = false, .data = (bait__ast__OrBlock){.kind = bait__ast__OrKind__block, .stmts = stmts, .uid = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("_r"), i32_str(p->file_uid), from_c_string("_"), i32_str(bait__lexer__Lexer_offset(p->lexer)), from_c_string(""), }))} };
	}
	return (Result_bait__ast__OrBlock_){ .is_error = false, .data = (bait__ast__OrBlock){.kind = bait__ast__OrKind__none, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .uid = {0}} };
}


Result_bait__ast__IfMatch_ bait__parser__Parser_if_match(bait__parser__Parser* p, bool is_expr) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool is_comptime = p->tok == bait__token__Token__dollar;
	Array_bait__ast__IfBranch branches = new_array(0, 0, sizeof(bait__ast__IfBranch));
	bool has_else = false;
	while (true) {
		bait__token__Pos bpos = bait__parser__Parser_pos(*p);
		if (is_comptime) {
			Result_void_ _r46_388 = bait__parser__Parser_check(p, bait__token__Token__dollar);
			if (_r46_388.is_error) {
				return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_388.msg };
			}
			;
		}
		if (p->tok == bait__token__Token__key_else) {
			bait__parser__Parser_next(p);
			if (p->tok == bait__token__Token__lcur) {
				has_else = true;
				Result_Array_bait__ast__StmtId_ _r46_529 = bait__parser__Parser_parse_block(p);
				if (_r46_529.is_error) {
					return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_529.msg };
				}
				Array_bait__ast__StmtId stmts = _r46_529.data;
				Array_push(&branches, (bait__ast__IfBranch[]){(bait__ast__IfBranch){.cond = bait__ast__NO_EXPR, .stmts = stmts, .pos = bpos}});
				break;
			}
			if (is_comptime) {
				Result_void_ _r46_677 = bait__parser__Parser_check(p, bait__token__Token__dollar);
				if (_r46_677.is_error) {
					return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_677.msg };
				}
				;
			}
		}
		Result_void_ _r46_731 = bait__parser__Parser_check(p, bait__token__Token__key_if);
		if (_r46_731.is_error) {
			return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_731.msg };
		}
		;
		p->is_struct_possible = false;
		Result_bait__ast__Expr_ _r46_789 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
		if (_r46_789.is_error) {
			return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_789.msg };
		}
		bait__ast__Expr cond = _r46_789.data;
		p->is_struct_possible = true;
		Result_Array_bait__ast__StmtId_ _r46_855 = bait__parser__Parser_parse_block(p);
		if (_r46_855.is_error) {
			return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_855.msg };
		}
		Array_bait__ast__StmtId stmts = _r46_855.data;
		Array_push(&branches, (bait__ast__IfBranch[]){(bait__ast__IfBranch){.cond = bait__ast__Pool_add_expr(p->pool, cond), .stmts = stmts, .pos = bpos}});
		if ((is_comptime && p->tok != bait__token__Token__dollar) || (!is_comptime && p->tok != bait__token__Token__key_else)) {
			break;
		}
	}
	return (Result_bait__ast__IfMatch_){ .is_error = false, .data = (bait__ast__IfMatch){.typ = bait__ast__VOID_TYPE, .is_expr = is_expr, .ct_eval_branch = -1, .is_comptime = is_comptime, .is_match = 0, .has_else = has_else, .branches = branches, .subject_type = 0, .subject = 0, .subject_var = {0}, .pos = pos} };
}

Result_bait__ast__IfMatch_ bait__parser__Parser_match_as_if_expr(bait__parser__Parser* p, bool is_expr) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool has_else = false;
	Array_bait__ast__IfBranch branches = new_array(0, 0, sizeof(bait__ast__IfBranch));
	Result_void_ _r46_1340 = bait__parser__Parser_check(p, bait__token__Token__key_match);
	if (_r46_1340.is_error) {
		return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_1340.msg };
	}
	;
	p->is_struct_possible = false;
	Result_bait__ast__Expr_ _r46_1401 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r46_1401.is_error) {
		return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_1401.msg };
	}
	bait__ast__Expr cond_left = _r46_1401.data;
	p->is_struct_possible = true;
	Result_void_ _r46_1450 = bait__parser__Parser_check(p, bait__token__Token__lcur);
	if (_r46_1450.is_error) {
		return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_1450.msg };
	}
	;
	while (p->tok != bait__token__Token__rcur) {
		bait__token__Pos bpos = bait__parser__Parser_pos(*p);
		if (p->tok == bait__token__Token__key_else) {
			bait__parser__Parser_next(p);
			has_else = true;
			Result_Array_bait__ast__StmtId_ _r46_1584 = bait__parser__Parser_parse_block(p);
			if (_r46_1584.is_error) {
				return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_1584.msg };
			}
			Array_bait__ast__StmtId stmts = _r46_1584.data;
			Array_push(&branches, (bait__ast__IfBranch[]){(bait__ast__IfBranch){.cond = bait__ast__NO_EXPR, .stmts = stmts, .pos = bpos}});
			break;
		}
		p->is_struct_possible = false;
		Result_Array_bait__ast__Expr_ _r46_1746 = bait__parser__Parser_expr_list(p);
		if (_r46_1746.is_error) {
			return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_1746.msg };
		}
		Array_bait__ast__Expr right_conds = _r46_1746.data;
		p->is_struct_possible = true;
		Result_Array_bait__ast__StmtId_ _r46_1812 = bait__parser__Parser_parse_block(p);
		if (_r46_1812.is_error) {
			return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_1812.msg };
		}
		Array_bait__ast__StmtId stmts = _r46_1812.data;
		Array_push(&branches, (bait__ast__IfBranch[]){(bait__ast__IfBranch){.cond = bait__ast__Pool_add_expr(p->pool, v_bait__ast__InfixExpr_to_bait__ast__Expr(bait__parser__Parser_cond_list_to_infix(p, cond_left, right_conds, bpos))), .stmts = stmts, .pos = bpos}});
	}
	Result_void_ _r46_1975 = bait__parser__Parser_check(p, bait__token__Token__rcur);
	if (_r46_1975.is_error) {
		return (Result_bait__ast__IfMatch_){ .is_error = true, .msg = _r46_1975.msg };
	}
	;
	return (Result_bait__ast__IfMatch_){ .is_error = false, .data = (bait__ast__IfMatch){.typ = bait__ast__VOID_TYPE, .is_expr = is_expr, .ct_eval_branch = -1, .is_comptime = 0, .is_match = true, .has_else = has_else, .branches = branches, .subject_type = 0, .subject = 0, .subject_var = {0}, .pos = pos} };
}

bait__ast__InfixExpr bait__parser__Parser_cond_list_to_infix(bait__parser__Parser* p, bait__ast__Expr left, Array_bait__ast__Expr right_conds, bait__token__Pos pos) {
	bait__ast__InfixExpr cond = (bait__ast__InfixExpr){.left_type = 0, .right_type = 0, .op = bait__token__Token__eq, .right = bait__ast__Pool_add_expr(p->pool, (*(bait__ast__Expr*)(Array_last(right_conds)))), .left = bait__ast__Pool_add_expr(p->pool, left), .is_match = true, .pos = pos};
	for (i32 i = (i32)(right_conds.length - 2); i >= 0; i -= 1) {
		cond = (bait__ast__InfixExpr){.left_type = 0, .right_type = 0, .op = bait__token__Token__key_or, .right = bait__ast__Pool_add_expr(p->pool, v_bait__ast__InfixExpr_to_bait__ast__Expr(cond)), .left = bait__ast__Pool_add_expr(p->pool, v_bait__ast__InfixExpr_to_bait__ast__Expr((bait__ast__InfixExpr){.left_type = 0, .right_type = 0, .op = bait__token__Token__eq, .right = bait__ast__Pool_add_expr(p->pool, (*(bait__ast__Expr*)(Array_get(right_conds, i)))), .left = bait__ast__Pool_add_expr(p->pool, left), .is_match = true, .pos = pos})), .is_match = 0, .pos = pos};
	}
	return cond;
}


Array_bait__ast__Import bait__parser__Parser_add_builtin_imports(bait__parser__Parser p) {
	if (string_eq(p.pkg_name, from_c_string("builtin"))) {
		return new_array(0, 0, sizeof(bait__ast__Import));
	}
	Array_bait__ast__Import imports = new_array(0, 0, sizeof(bait__ast__Import));
	Array_push(&imports, (bait__ast__Import[]){(bait__ast__Import){.name = from_c_string("builtin"), .alias = from_c_string("builtin"), .lang = 0, .pos = {0}}});
	if (p.pref.is_test && !string_eq(p.pkg_name, from_c_string("main"))) {
		Array_push(&imports, (bait__ast__Import[]){(bait__ast__Import){.name = p.pkg_name, .alias = {0}, .lang = 0, .pos = {0}}});
	}
	return imports;
}

Result_bait__ast__Import_ bait__parser__Parser_foreign_import(bait__parser__Parser* p, bait__token__Pos pos) {
	string name = p->val;
	bait__parser__Parser_next(p);
	Result_void_ _r47_681 = bait__parser__Parser_check(p, bait__token__Token__key_as);
	if (_r47_681.is_error) {
		return (Result_bait__ast__Import_){ .is_error = true, .msg = _r47_681.msg };
	}
	;
	Result_bait__ast__Language_ _r47_706 = bait__parser__Parser_parse_lang(p);
	if (_r47_706.is_error) {
		return (Result_bait__ast__Import_){ .is_error = true, .msg = _r47_706.msg };
	}
	enum bait__ast__Language lang = _r47_706.data;
	string alias = from_c_string("");
	if (lang == bait__ast__Language__js) {
		Result_string_ _r47_779 = bait__parser__Parser_check_name(p);
		if (_r47_779.is_error) {
			return (Result_bait__ast__Import_){ .is_error = true, .msg = _r47_779.msg };
		}
		alias = bait__ast__Language_prepend_to(lang, _r47_779.data);
	} else if (lang == bait__ast__Language__c) {
		{
			Result_string_ _r47_828 = bait__parser__Parser_check_name(p);
			if (_r47_828.is_error) {
				return (Result_bait__ast__Import_){ .is_error = true, .msg = _r47_828.msg };
			}
			(void)(_r47_828.data);
		}
	}
	return (Result_bait__ast__Import_){ .is_error = false, .data = (bait__ast__Import){.name = name, .alias = alias, .lang = lang, .pos = pos} };
}

Result_bait__ast__Import_ bait__parser__Parser_bait_import(bait__parser__Parser* p, bait__token__Pos pos) {
		Result_string_ _r47_1043 = bait__parser__Parser_check_name(p);
		if (_r47_1043.is_error) {
			return (Result_bait__ast__Import_){ .is_error = true, .msg = _r47_1043.msg };
		}
		Array_string name_parts = new_array_from_c(1, 1, sizeof(string), (string[1]){_r47_1043.data, });
	while (p->tok == bait__token__Token__dot) {
		bait__parser__Parser_next(p);
		Result_string_ _r47_1110 = bait__parser__Parser_check_name(p);
		if (_r47_1110.is_error) {
			return (Result_bait__ast__Import_){ .is_error = true, .msg = _r47_1110.msg };
		}
		Array_push(&name_parts, (string[]){_r47_1110.data});
	}
	string name = Array_string_join(name_parts, from_c_string("."));
	string alias = (*(string*)(Array_last(name_parts)));
	if (p->tok == bait__token__Token__key_as) {
		bait__parser__Parser_next(p);
		Result_string_ _r47_1274 = bait__parser__Parser_check_name(p);
		if (_r47_1274.is_error) {
			return (Result_bait__ast__Import_){ .is_error = true, .msg = _r47_1274.msg };
		}
		alias = _r47_1274.data;
	}
	return (Result_bait__ast__Import_){ .is_error = false, .data = (bait__ast__Import){.name = name, .alias = alias, .lang = 0, .pos = pos} };
}

Result_Array_bait__ast__Import_ bait__parser__Parser_import_stmts(bait__parser__Parser* p) {
	Array_bait__ast__Import imports = bait__parser__Parser_add_builtin_imports(*p);
	while (p->tok == bait__token__Token__key_import) {
		bait__token__Pos pos = bait__parser__Parser_pos(*p);
		bait__parser__Parser_next(p);
		bait__ast__Import _t315;
		if (p->tok == bait__token__Token__string) {
					Result_bait__ast__Import_ _r47_1550 = bait__parser__Parser_foreign_import(p, pos);
			if (_r47_1550.is_error) {
				return (Result_Array_bait__ast__Import_){ .is_error = true, .msg = _r47_1550.msg };
			}
			_t315 = _r47_1550.data;
		} else {
					Result_bait__ast__Import_ _r47_1579 = bait__parser__Parser_bait_import(p, pos);
			if (_r47_1579.is_error) {
				return (Result_Array_bait__ast__Import_){ .is_error = true, .msg = _r47_1579.msg };
			}
			_t315 = _r47_1579.data;
		}
		bait__ast__Import imp = _t315;
		map_set((Map*)&p->import_aliases, imp.alias, (string[]){imp.name});
		Array_push(&imports, (bait__ast__Import[]){imp});
	}
	return (Result_Array_bait__ast__Import_){ .is_error = false, .data = imports };
}


bait__parser__Parser bait__parser__new(bait__ast__Table* table, bait__ast__Pool* pool, bait__context__SemanticContext* sema_ctx, bait__preference__Prefs pref) {
	return (bait__parser__Parser){.pref = pref, .path = {0}, .file_uid = 0, .eofs = 0, .tok = 0, .next_tok = 0, .val = {0}, .prev_line = 0, .line = 0, .col = 0, .pkg_name = {0}, .pkg_scope = (bait__context__Scope*)(0), .import_aliases = new_map(sizeof(string), 0), .generic_scope = new_map(sizeof(bait__ast__Type), 0), .attributes = new_array(0, 0, sizeof(bait__ast__Attribute)), .expr_pkg = {0}, .is_for_init = 0, .is_struct_possible = 0, .table = table, .pool = pool, .sema_ctx = sema_ctx, .lexer = (bait__lexer__Lexer){.comment_mode = 0, .text = {0}, .insert_semi = 0, .val = {0}, .line_starts = new_array(0, 0, sizeof(i32)), .cur_line = 0, .start = 0, .pos = 0, .is_str_interpol = 0, .is_str_dollar = 0, .str_quote = 0}, .infos = new_array(0, 0, sizeof(bait__errors__Message)), .warnings = new_array(0, 0, sizeof(bait__errors__Message))};
}

bait__parser__Parser bait__parser__new_default() {
	return bait__parser__new(bait__ast__new_table(), bait__ast__new_pool(), (bait__context__SemanticContext*)memcpy(malloc(sizeof(bait__context__SemanticContext)), &(bait__context__SemanticContext){.scopes = new_map(sizeof(bait__context__Scope*), 0)}, sizeof(bait__context__SemanticContext)), (bait__preference__Prefs){.command = {0}, .out_name = {0}, .args = new_array(0, 0, sizeof(string)), .user_args = new_array(0, 0, sizeof(string)), .build_options = new_array(0, 0, sizeof(string)), .should_run = 0, .is_verbose = 0, .show_timings = 0, .backend = 0, .os = 0, .is_test = 0, .is_script = 0, .is_library = 0, .keep_exe = 0, .cc = from_c_string("cc"), .hide_warnings = 0, .warn_is_error = 0});
}

void bait__parser__Parser_init(bait__parser__Parser* p, string text, string path, string expected_pkg) {
	bait__lexer__Lexer_init(&p->lexer, text, bait__lexer__CommentMode__discard);
	p->path = path;
	p->file_uid += 1;
	p->pkg_name = expected_pkg;
	p->eofs = 0;
	p->import_aliases = new_map(sizeof(string), 0);
	p->generic_scope = new_map(sizeof(bait__ast__Type), 0);
	p->expr_pkg = from_c_string("");
	p->is_for_init = false;
	p->is_struct_possible = true;
	p->attributes = new_array(0, 0, sizeof(bait__ast__Attribute));
	p->infos = new_array(0, 0, sizeof(bait__errors__Message));
	p->warnings = new_array(0, 0, sizeof(bait__errors__Message));
	bait__parser__Parser_next(p);
}

bait__ast__File bait__parser__Parser_parse(bait__parser__Parser* p) {
	Result_bait__ast__File_ _r48_1780 = bait__parser__Parser_parse_result(p);
	if (_r48_1780.is_error) {
		string err = _r48_1780.msg;
		_r48_1780.data = bait__parser__Parser_file_error(*p, err);
	}
	return _r48_1780.data;
}

Result_bait__ast__File_ bait__parser__Parser_parse_result(bait__parser__Parser* p) {
	Result_void_ _r48_1857 = bait__parser__Parser_parse_attributes(p);
	if (_r48_1857.is_error) {
		return (Result_bait__ast__File_){ .is_error = true, .msg = _r48_1857.msg };
	}
	;
	Result_string_ _r48_1936 = bait__parser__Parser_package_decl(p);
	if (_r48_1936.is_error) {
		return (Result_bait__ast__File_){ .is_error = true, .msg = _r48_1936.msg };
	}
	p->pkg_name = _r48_1936.data;
	if (p->pkg_name.length == 0) {
		return (Result_bait__ast__File_){ .is_error = false, .data = (bait__ast__File){.infos = p->infos, .warnings = new_array(0, 0, sizeof(bait__errors__Message)), .errors = new_array(0, 0, sizeof(bait__errors__Message)), .generic_funs = new_array(0, 0, sizeof(bait__ast__StmtId)), .path = {0}, .lang = 0, .pkg_name = {0}, .imports = new_array(0, 0, sizeof(bait__ast__Import)), .stmts = new_array(0, 0, sizeof(bait__ast__StmtId))} };
	}
	if (!p->pref.is_test && string_eq(p->pkg_name, from_c_string("builtin")) && string_ends_with(p->path, from_c_string("assert.bt"))) {
		return (Result_bait__ast__File_){ .is_error = false, .data = (bait__ast__File){.infos = new_array(0, 0, sizeof(bait__errors__Message)), .warnings = new_array(0, 0, sizeof(bait__errors__Message)), .errors = new_array(0, 0, sizeof(bait__errors__Message)), .generic_funs = new_array(0, 0, sizeof(bait__ast__StmtId)), .path = p->path, .lang = 0, .pkg_name = p->pkg_name, .imports = new_array(0, 0, sizeof(bait__ast__Import)), .stmts = new_array(0, 0, sizeof(bait__ast__StmtId))} };
	}
	p->pkg_scope = bait__context__SemanticContext_obtain_pkg_scope(p->sema_ctx, p->pkg_name);
	Result_Array_bait__ast__Import_ _r48_2299 = bait__parser__Parser_import_stmts(p);
	if (_r48_2299.is_error) {
		return (Result_bait__ast__File_){ .is_error = true, .msg = _r48_2299.msg };
	}
	Array_bait__ast__Import imports = _r48_2299.data;
	Array_bait__ast__StmtId stmts = new_array(0, 0, sizeof(bait__ast__StmtId));
	while (p->tok != bait__token__Token__eof) {
		Result_void_ _r48_2374 = bait__parser__Parser_parse_attributes(p);
		if (_r48_2374.is_error) {
			return (Result_bait__ast__File_){ .is_error = true, .msg = _r48_2374.msg };
		}
		;
		Result_bait__ast__Stmt_ _r48_2415 = bait__parser__Parser_toplevel_stmt(p);
		if (_r48_2415.is_error) {
			return (Result_bait__ast__File_){ .is_error = true, .msg = _r48_2415.msg };
		}
		Array_push(&stmts, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(p->pool, _r48_2415.data)});
	}
	return (Result_bait__ast__File_){ .is_error = false, .data = (bait__ast__File){.infos = p->infos, .warnings = p->warnings, .errors = new_array(0, 0, sizeof(bait__errors__Message)), .generic_funs = new_array(0, 0, sizeof(bait__ast__StmtId)), .path = p->path, .lang = bait__ast__path_to_lang(p->path), .pkg_name = p->pkg_name, .imports = imports, .stmts = stmts} };
}

Result_string_ bait__parser__Parser_package_decl(bait__parser__Parser* p) {
	if (p->tok != bait__token__Token__key_package) {
		return (Result_string_){ .is_error = false, .data = from_c_string("main") };
	}
	bait__parser__Parser_next(p);
	Result_string_ _r48_2778 = bait__parser__Parser_check_name(p);
	if (_r48_2778.is_error) {
		return (Result_string_){ .is_error = true, .msg = _r48_2778.msg };
	}
	string name = _r48_2778.data;
	if (p->pkg_name.length == 0) {
		return (Result_string_){ .is_error = false, .data = name };
	}
	if (!string_ends_with(p->pkg_name, name)) {
		if (Array_bait__ast__Attribute_has(p->attributes, from_c_string("silent_mismatch"))) {
			return (Result_string_){ .is_error = false, .data = from_c_string("") };
		}
		bait__parser__Parser_info(p, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("skipped due to package mismatch: expected `"), p->pkg_name, from_c_string("`, got `"), name, from_c_string("`.\nUse `@silent_mismatch` to suppress this info."), })));
		return (Result_string_){ .is_error = false, .data = from_c_string("") };
	}
	p->attributes = new_array(0, 0, sizeof(bait__ast__Attribute));
	return (Result_string_){ .is_error = false, .data = p->pkg_name };
}

Result_void_ bait__parser__Parser_parse_attributes(bait__parser__Parser* p) {
	while (p->tok == bait__token__Token__attr) {
		bait__token__Pos pos = bait__parser__Parser_pos(*p);
		string name = p->val;
		bait__parser__Parser_next(p);
		string value = from_c_string("");
		if (p->tok == bait__token__Token__lpar) {
			bait__parser__Parser_next(p);
			value = p->val;
			Result_void_ _r48_3411 = bait__parser__Parser_check(p, bait__token__Token__string);
			if (_r48_3411.is_error) {
				return (Result_void_){ .is_error = true, .msg = _r48_3411.msg };
			}
			;
			Result_void_ _r48_3429 = bait__parser__Parser_check(p, bait__token__Token__rpar);
			if (_r48_3429.is_error) {
				return (Result_void_){ .is_error = true, .msg = _r48_3429.msg };
			}
			;
		}
		Array_push(&p->attributes, (bait__ast__Attribute[]){(bait__ast__Attribute){.name = name, .value = value, .pos = pos}});
	}
	return (Result_void_){ .is_error = false };
}

Result_Array_bait__ast__StmtId_ bait__parser__Parser_parse_block(bait__parser__Parser* p) {
	Result_void_ _r48_3592 = bait__parser__Parser_check(p, bait__token__Token__lcur);
	if (_r48_3592.is_error) {
		return (Result_Array_bait__ast__StmtId_){ .is_error = true, .msg = _r48_3592.msg };
	}
	;
	Array_bait__ast__StmtId stmts = new_array(0, 0, sizeof(bait__ast__StmtId));
	while (p->tok != bait__token__Token__rcur && p->tok != bait__token__Token__eof) {
		Result_bait__ast__Stmt_ _r48_3694 = bait__parser__Parser_stmt(p);
		if (_r48_3694.is_error) {
			return (Result_Array_bait__ast__StmtId_){ .is_error = true, .msg = _r48_3694.msg };
		}
		Array_push(&stmts, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(p->pool, _r48_3694.data)});
	}
	Result_void_ _r48_3723 = bait__parser__Parser_check(p, bait__token__Token__rcur);
	if (_r48_3723.is_error) {
		return (Result_Array_bait__ast__StmtId_){ .is_error = true, .msg = _r48_3723.msg };
	}
	;
	return (Result_Array_bait__ast__StmtId_){ .is_error = false, .data = stmts };
}

void bait__parser__Parser_skip(bait__parser__Parser* p, enum bait__token__Token tok) {
	if (p->tok == tok) {
		bait__parser__Parser_next(p);
	}
}

Result_void_ bait__parser__Parser_check(bait__parser__Parser* p, enum bait__token__Token expected) {
	if (p->tok != expected) {
		return (Result_void_){ .is_error = true, .msg = (error(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("unexpected "), bait__token__Token_str(p->tok), from_c_string(", expecting "), bait__token__Token_str(expected), from_c_string(""), })))).msg };
	}
	bait__parser__Parser_next(p);
	return (Result_void_){ .is_error = false };
}

Result_string_ bait__parser__Parser_check_name(bait__parser__Parser* p) {
	string val = p->val;
	Result_void_ _r48_4045 = bait__parser__Parser_check(p, bait__token__Token__name);
	if (_r48_4045.is_error) {
		return (Result_string_){ .is_error = true, .msg = _r48_4045.msg };
	}
	;
	return (Result_string_){ .is_error = false, .data = val };
}

bool bait__parser__Parser_check_pub(bait__parser__Parser* p) {
	if (p->tok == bait__token__Token__key_pub) {
		bait__parser__Parser_next(p);
		return true;
	}
	return false;
}

Result_bait__ast__Language_ bait__parser__Parser_parse_lang(bait__parser__Parser* p) {
	if (p->tok != bait__token__Token__hash) {
		return (Result_bait__ast__Language_){ .is_error = false, .data = bait__ast__Language__bait };
	}
	enum bait__ast__Language lang = bait__ast__prefix_to_lang(p->val);
	bait__parser__Parser_next(p);
	Result_void_ _r48_4316 = bait__parser__Parser_check(p, bait__token__Token__dot);
	if (_r48_4316.is_error) {
		return (Result_bait__ast__Language_){ .is_error = true, .msg = _r48_4316.msg };
	}
	;
	return (Result_bait__ast__Language_){ .is_error = false, .data = lang };
}

Result_bait__parser__FFIRes_ bait__parser__Parser_parse_ffi_pkg(bait__parser__Parser* p) {
	if (p->tok != bait__token__Token__hash) {
		return (Result_bait__parser__FFIRes_){ .is_error = false, .data = (bait__parser__FFIRes){.lang = bait__ast__Language__bait, .pkg = {0}} };
	}
	bait__parser__FFIRes r = (bait__parser__FFIRes){.lang = 0, .pkg = {0}};
	Result_bait__ast__Language_ _r48_4563 = bait__parser__Parser_parse_lang(p);
	if (_r48_4563.is_error) {
		return (Result_bait__parser__FFIRes_){ .is_error = true, .msg = _r48_4563.msg };
	}
	r.lang = _r48_4563.data;
	r.pkg = bait__ast__Language_str(r.lang);
	if (r.lang == bait__ast__Language__js && bait__parser__Parser_peek(p) == bait__token__Token__dot) {
		Result_string_ _r48_4721 = bait__parser__Parser_check_name(p);
		if (_r48_4721.is_error) {
			return (Result_bait__parser__FFIRes_){ .is_error = true, .msg = _r48_4721.msg };
		}
		r.pkg = string_add(r.pkg, string_add(from_c_string("."), _r48_4721.data));
		bait__parser__Parser_next(p);
	}
	return (Result_bait__parser__FFIRes_){ .is_error = false, .data = r };
}

string bait__parser__Parser_prepend_pkg(bait__parser__Parser p, string val) {
	if (string_eq(p.pkg_name, from_c_string("builtin")) || string_eq(p.pkg_name, from_c_string("main"))) {
		return val;
	}
	return string_add(string_add(p.pkg_name, from_c_string(".")), val);
}

string bait__parser__Parser_get_expr_pkg(bait__parser__Parser* p) {
	string pkg = p->expr_pkg;
	p->expr_pkg = from_c_string("");
	return pkg;
}

string bait__parser__Parser_prepend_expr_pkg(bait__parser__Parser* p, string val) {
	if (p->expr_pkg.length == 0 || string_eq(p->expr_pkg, p->pkg_name)) {
		return val;
	}
	string res = string_add(string_add(p->expr_pkg, from_c_string(".")), val);
	p->expr_pkg = from_c_string("");
	return res;
}

void bait__parser__Parser_next(bait__parser__Parser* p) {
	if (p->next_tok == bait__token__Token__error) {
		p->tok = bait__lexer__Lexer_next(&p->lexer);
	} else {
		p->tok = p->next_tok;
		p->next_tok = bait__token__Token__error;
	}
	p->val = bait__lexer__Lexer_val(p->lexer);
	p->prev_line = p->line;
	p->line = bait__lexer__Lexer_line(p->lexer);
	p->col = bait__lexer__Lexer_col(p->lexer);
}

bait__token__Pos bait__parser__Parser_pos(bait__parser__Parser p) {
	return (bait__token__Pos){.line = p.line, .col = p.col};
}

enum bait__token__Token bait__parser__Parser_peek(bait__parser__Parser* p) {
	if (p->next_tok == bait__token__Token__error) {
		p->next_tok = bait__lexer__Lexer_next(&p->lexer);
	}
	return p->next_tok;
}

bait__ast__File bait__parser__Parser_file_error(bait__parser__Parser p, string msg) {
	return (bait__ast__File){.infos = p.infos, .warnings = p.warnings, .errors = new_array_from_c(1, 1, sizeof(bait__errors__Message), (bait__errors__Message[1]){bait__parser__Parser_to_error(p, msg), }), .generic_funs = new_array(0, 0, sizeof(bait__ast__StmtId)), .path = p.path, .lang = 0, .pkg_name = p.pkg_name, .imports = new_array(0, 0, sizeof(bait__ast__Import)), .stmts = new_array(0, 0, sizeof(bait__ast__StmtId))};
}

void bait__parser__Parser_info(bait__parser__Parser* p, string msg) {
	Array_push(&p->infos, (bait__errors__Message[]){(bait__errors__Message){.kind = bait__errors__Kind__info, .path = p->path, .pos = bait__parser__Parser_pos(*p), .title = from_c_string("info"), .msg = msg}});
}

void bait__parser__Parser_warn(bait__parser__Parser* p, string msg) {
	Array_push(&p->warnings, (bait__errors__Message[]){(bait__errors__Message){.kind = bait__errors__Kind__warning, .path = p->path, .pos = bait__parser__Parser_pos(*p), .title = from_c_string("warning"), .msg = msg}});
}

bait__errors__Message bait__parser__Parser_to_error(bait__parser__Parser p, string msg) {
	return (bait__errors__Message){.kind = bait__errors__Kind__error, .path = p.path, .pos = bait__parser__Parser_pos(p), .title = from_c_string("error"), .msg = msg};
}


Result_bait__ast__Stmt_ bait__parser__Parser_toplevel_stmt(bait__parser__Parser* p) {
	bait__ast__Stmt _t333;
	if (p->tok == bait__token__Token__key_pub) {
			Result_bait__ast__Stmt_ _r49_266 = bait__parser__Parser_pub_stmt(p);
		if (_r49_266.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_266.msg };
		}
		_t333 = _r49_266.data;
	} else if (p->tok == bait__token__Token__hash) {
			Result_bait__ast__ExprStmt_ _r49_293 = bait__parser__Parser_expr_stmt(p);
		if (_r49_293.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_293.msg };
		}
		_t333 = v_bait__ast__ExprStmt_to_bait__ast__Stmt(_r49_293.data);
	} else if (p->tok == bait__token__Token__key_const) {
			Result_bait__ast__ConstDecl_ _r49_325 = bait__parser__Parser_const_decl(p);
		if (_r49_325.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_325.msg };
		}
		_t333 = v_bait__ast__ConstDecl_to_bait__ast__Stmt(_r49_325.data);
	} else if (p->tok == bait__token__Token__key_enum) {
			Result_bait__ast__EnumDecl_ _r49_355 = bait__parser__Parser_enum_decl(p);
		if (_r49_355.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_355.msg };
		}
		_t333 = v_bait__ast__EnumDecl_to_bait__ast__Stmt(_r49_355.data);
	} else if (p->tok == bait__token__Token__key_fun) {
			Result_bait__ast__FunDecl_ _r49_383 = bait__parser__Parser_fun_decl(p);
		if (_r49_383.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_383.msg };
		}
		_t333 = v_bait__ast__FunDecl_to_bait__ast__Stmt(_r49_383.data);
	} else if (p->tok == bait__token__Token__key_interface) {
			Result_bait__ast__InterfaceDecl_ _r49_423 = bait__parser__Parser_interface_decl(p);
		if (_r49_423.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_423.msg };
		}
		_t333 = v_bait__ast__InterfaceDecl_to_bait__ast__Stmt(_r49_423.data);
	} else if (p->tok == bait__token__Token__key_static) {
			Result_bait__ast__StaticDecl_ _r49_458 = bait__parser__Parser_static_decl(p);
		if (_r49_458.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_458.msg };
		}
		_t333 = v_bait__ast__StaticDecl_to_bait__ast__Stmt(_r49_458.data);
	} else if (p->tok == bait__token__Token__key_struct) {
			Result_bait__ast__StructDecl_ _r49_492 = bait__parser__Parser_struct_decl(p);
		if (_r49_492.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_492.msg };
		}
		_t333 = v_bait__ast__StructDecl_to_bait__ast__Stmt(_r49_492.data);
	} else if (p->tok == bait__token__Token__key_type) {
			Result_bait__ast__TypeDecl_ _r49_522 = bait__parser__Parser_type_decl(p);
		if (_r49_522.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_522.msg };
		}
		_t333 = v_bait__ast__TypeDecl_to_bait__ast__Stmt(_r49_522.data);
	} else {
			Result_bait__ast__Stmt_ _r49_559 = bait__parser__Parser_script_mode_or_error(p);
		if (_r49_559.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_559.msg };
		}
		_t333 = _r49_559.data;
	}
	return (Result_bait__ast__Stmt_){ .is_error = false, .data = _t333 };
}

Result_bait__ast__Stmt_ bait__parser__Parser_pub_stmt(bait__parser__Parser* p) {
	bait__ast__Stmt _t334;
	enum bait__token__Token _ms1 = bait__parser__Parser_peek(p);
	if (_ms1 == bait__token__Token__key_const) {
			Result_bait__ast__ConstDecl_ _r49_664 = bait__parser__Parser_const_decl(p);
		if (_r49_664.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_664.msg };
		}
		_t334 = v_bait__ast__ConstDecl_to_bait__ast__Stmt(_r49_664.data);
	} else if (_ms1 == bait__token__Token__key_enum) {
			Result_bait__ast__EnumDecl_ _r49_694 = bait__parser__Parser_enum_decl(p);
		if (_r49_694.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_694.msg };
		}
		_t334 = v_bait__ast__EnumDecl_to_bait__ast__Stmt(_r49_694.data);
	} else if (_ms1 == bait__token__Token__key_fun) {
			Result_bait__ast__FunDecl_ _r49_722 = bait__parser__Parser_fun_decl(p);
		if (_r49_722.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_722.msg };
		}
		_t334 = v_bait__ast__FunDecl_to_bait__ast__Stmt(_r49_722.data);
	} else if (_ms1 == bait__token__Token__key_interface) {
			Result_bait__ast__InterfaceDecl_ _r49_762 = bait__parser__Parser_interface_decl(p);
		if (_r49_762.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_762.msg };
		}
		_t334 = v_bait__ast__InterfaceDecl_to_bait__ast__Stmt(_r49_762.data);
	} else if (_ms1 == bait__token__Token__key_static) {
			Result_bait__ast__StaticDecl_ _r49_797 = bait__parser__Parser_static_decl(p);
		if (_r49_797.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_797.msg };
		}
		_t334 = v_bait__ast__StaticDecl_to_bait__ast__Stmt(_r49_797.data);
	} else if (_ms1 == bait__token__Token__key_struct) {
			Result_bait__ast__StructDecl_ _r49_831 = bait__parser__Parser_struct_decl(p);
		if (_r49_831.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_831.msg };
		}
		_t334 = v_bait__ast__StructDecl_to_bait__ast__Stmt(_r49_831.data);
	} else if (_ms1 == bait__token__Token__key_type) {
			Result_bait__ast__TypeDecl_ _r49_861 = bait__parser__Parser_type_decl(p);
		if (_r49_861.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_861.msg };
		}
		_t334 = v_bait__ast__TypeDecl_to_bait__ast__Stmt(_r49_861.data);
	} else {
			Result_bait__ast__Stmt_ _r49_888 = bait__parser__Parser_invalid_pub(p);
		if (_r49_888.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_888.msg };
		}
		_t334 = _r49_888.data;
	}
	return (Result_bait__ast__Stmt_){ .is_error = false, .data = _t334 };
}

Result_bait__ast__Stmt_ bait__parser__Parser_invalid_pub(bait__parser__Parser* p) {
	return (Result_bait__ast__Stmt_){ .is_error = true, .msg = (error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot use pub keyword before "), bait__token__Token_str(bait__parser__Parser_peek(p)), from_c_string(""), })))).msg };
}

Result_bait__ast__Stmt_ bait__parser__Parser_script_mode_or_error(bait__parser__Parser* p) {
	if (string_eq(p->pkg_name, from_c_string("main"))) {
		Result_bait__ast__FunDecl_ _r49_1116 = bait__parser__Parser_script_mode_main(p);
		if (_r49_1116.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1116.msg };
		}
		return (Result_bait__ast__Stmt_){ .is_error = false, .data = v_bait__ast__FunDecl_to_bait__ast__Stmt(_r49_1116.data) };
	}
	return (Result_bait__ast__Stmt_){ .is_error = true, .msg = (error(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("bad toplevel token: kind = "), bait__token__Token_str(p->tok), from_c_string(", val = "), p->val, from_c_string(""), })))).msg };
}

Result_bait__ast__FunDecl_ bait__parser__Parser_script_mode_main(bait__parser__Parser* p) {
	if (!p->pref.is_script) {
		bait__parser__Parser_warn(p, from_c_string("declare the main function or use the --script option"));
	}
	Array_bait__ast__StmtId stmts = new_array(0, 0, sizeof(bait__ast__StmtId));
	while (p->tok != bait__token__Token__eof) {
		Result_bait__ast__Stmt_ _r49_1426 = bait__parser__Parser_stmt(p);
		if (_r49_1426.is_error) {
			return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r49_1426.msg };
		}
		Array_push(&stmts, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(p->pool, _r49_1426.data)});
	}
	bait__ast__FunDecl node = (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = from_c_string("main"), .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = bait__ast__VOID_TYPE, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))};
	node.stmts = stmts;
	return (Result_bait__ast__FunDecl_){ .is_error = false, .data = node };
}

Result_bait__ast__Stmt_ bait__parser__Parser_stmt(bait__parser__Parser* p) {
	bait__ast__Stmt _t337;
	if (p->tok == bait__token__Token__lcur) {
			Result_bait__ast__Block_ _r49_1630 = bait__parser__Parser_block_stmt(p);
		if (_r49_1630.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1630.msg };
		}
		_t337 = v_bait__ast__Block_to_bait__ast__Stmt(_r49_1630.data);
	} else if (p->tok == bait__token__Token__name) {
			Result_bait__ast__Stmt_ _r49_1662 = bait__parser__Parser_stmt_with_name(p);
		if (_r49_1662.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1662.msg };
		}
		_t337 = _r49_1662.data;
	} else if (p->tok == bait__token__Token__key_assert) {
			Result_bait__ast__AssertStmt_ _r49_1697 = bait__parser__Parser_assert_stmt(p);
		if (_r49_1697.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1697.msg };
		}
		_t337 = v_bait__ast__AssertStmt_to_bait__ast__Stmt(_r49_1697.data);
	} else if (p->tok == bait__token__Token__key_break || p->tok == bait__token__Token__key_continue) {
			Result_bait__ast__LoopControlStmt_ _r49_1752 = bait__parser__Parser_loop_control_stmt(p);
		if (_r49_1752.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1752.msg };
		}
		_t337 = v_bait__ast__LoopControlStmt_to_bait__ast__Stmt(_r49_1752.data);
	} else if (p->tok == bait__token__Token__key_for) {
			Result_bait__ast__Stmt_ _r49_1783 = bait__parser__Parser_for_loop(p, from_c_string(""));
		if (_r49_1783.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1783.msg };
		}
		_t337 = _r49_1783.data;
	} else if (p->tok == bait__token__Token__key_if) {
			Result_bait__ast__IfMatch_ _r49_1816 = bait__parser__Parser_if_match(p, false);
		if (_r49_1816.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1816.msg };
		}
		_t337 = v_bait__ast__IfMatch_to_bait__ast__Stmt(_r49_1816.data);
	} else if (p->tok == bait__token__Token__key_match) {
			Result_bait__ast__IfMatch_ _r49_1860 = bait__parser__Parser_match_as_if_expr(p, false);
		if (_r49_1860.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1860.msg };
		}
		_t337 = v_bait__ast__IfMatch_to_bait__ast__Stmt(_r49_1860.data);
	} else if (p->tok == bait__token__Token__key_mut) {
			Result_bait__ast__AssignStmt_ _r49_1892 = bait__parser__Parser_assign_stmt(p);
		if (_r49_1892.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1892.msg };
		}
		_t337 = v_bait__ast__AssignStmt_to_bait__ast__Stmt(_r49_1892.data);
	} else if (p->tok == bait__token__Token__key_return) {
			Result_bait__ast__ReturnStmt_ _r49_1927 = bait__parser__Parser_return_stmt(p);
		if (_r49_1927.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1927.msg };
		}
		_t337 = v_bait__ast__ReturnStmt_to_bait__ast__Stmt(_r49_1927.data);
	} else {
			Result_bait__ast__ExprStmt_ _r49_1952 = bait__parser__Parser_expr_stmt(p);
		if (_r49_1952.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_1952.msg };
		}
		_t337 = v_bait__ast__ExprStmt_to_bait__ast__Stmt(_r49_1952.data);
	}
	return (Result_bait__ast__Stmt_){ .is_error = false, .data = _t337 };
}

Result_bait__ast__Stmt_ bait__parser__Parser_stmt_with_name(bait__parser__Parser* p) {
	if (bait__parser__Parser_peek(p) == bait__token__Token__colon) {
		string label = p->val;
		bait__parser__Parser_next(p);
		bait__parser__Parser_next(p);
		Result_bait__ast__Stmt_ _r49_2115 = bait__parser__Parser_for_loop(p, label);
		if (_r49_2115.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_2115.msg };
		}
		return (Result_bait__ast__Stmt_){ .is_error = false, .data = _r49_2115.data };
	}
	Result_bait__ast__Expr_ _r49_2157 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r49_2157.is_error) {
		return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_2157.msg };
	}
	bait__ast__Expr left = _r49_2157.data;
	if (bait__token__Token_is_assign(p->tok)) {
		Result_bait__ast__AssignStmt_ _r49_2218 = bait__parser__Parser_partial_assign_stmt(p, left);
		if (_r49_2218.is_error) {
			return (Result_bait__ast__Stmt_){ .is_error = true, .msg = _r49_2218.msg };
		}
		return (Result_bait__ast__Stmt_){ .is_error = false, .data = v_bait__ast__AssignStmt_to_bait__ast__Stmt(_r49_2218.data) };
	}
	return (Result_bait__ast__Stmt_){ .is_error = false, .data = v_bait__ast__ExprStmt_to_bait__ast__Stmt((bait__ast__ExprStmt){.expr = bait__ast__Pool_add_expr(p->pool, left), .typ = 0}) };
}

Result_bait__ast__AssertStmt_ bait__parser__Parser_assert_stmt(bait__parser__Parser* p) {
	bait__parser__Parser_next(p);
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_bait__ast__Expr_ _r49_2398 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r49_2398.is_error) {
		return (Result_bait__ast__AssertStmt_){ .is_error = true, .msg = _r49_2398.msg };
	}
	bait__ast__Expr expr = _r49_2398.data;
	return (Result_bait__ast__AssertStmt_){ .is_error = false, .data = (bait__ast__AssertStmt){.expr = bait__ast__Pool_add_expr(p->pool, expr), .pos = pos} };
}

Result_bait__ast__AssignStmt_ bait__parser__Parser_assign_stmt(bait__parser__Parser* p) {
	Result_bait__ast__Expr_ _r49_2548 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r49_2548.is_error) {
		return (Result_bait__ast__AssignStmt_){ .is_error = true, .msg = _r49_2548.msg };
	}
	bait__ast__Expr left = _r49_2548.data;
	Result_bait__ast__AssignStmt_ _r49_2579 = bait__parser__Parser_partial_assign_stmt(p, left);
	if (_r49_2579.is_error) {
		return (Result_bait__ast__AssignStmt_){ .is_error = true, .msg = _r49_2579.msg };
	}
	return (Result_bait__ast__AssignStmt_){ .is_error = false, .data = _r49_2579.data };
}

Result_bait__ast__AssignStmt_ bait__parser__Parser_partial_assign_stmt(bait__parser__Parser* p, bait__ast__Expr left) {
	enum bait__token__Token op = p->tok;
	bait__parser__Parser_next(p);
	Result_bait__ast__Expr_ _r49_2719 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r49_2719.is_error) {
		return (Result_bait__ast__AssignStmt_){ .is_error = true, .msg = _r49_2719.msg };
	}
	bait__ast__Expr right = _r49_2719.data;
	return (Result_bait__ast__AssignStmt_){ .is_error = false, .data = (bait__ast__AssignStmt){.left_type = 0, .right_type = 0, .op = op, .left = bait__ast__Pool_add_expr(p->pool, left), .right = bait__ast__Pool_add_expr(p->pool, right), .pos = bait__ast__Expr_pos(left)} };
}

Result_bait__ast__Block_ bait__parser__Parser_block_stmt(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_Array_bait__ast__StmtId_ _r49_2930 = bait__parser__Parser_parse_block(p);
	if (_r49_2930.is_error) {
		return (Result_bait__ast__Block_){ .is_error = true, .msg = _r49_2930.msg };
	}
	Array_bait__ast__StmtId stmts = _r49_2930.data;
	return (Result_bait__ast__Block_){ .is_error = false, .data = (bait__ast__Block){.stmts = stmts, .pos = pos} };
}

Result_bait__ast__ConstDecl_ bait__parser__Parser_const_decl(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool is_pub = bait__parser__Parser_check_pub(p);
	bait__parser__Parser_next(p);
	Result_bait__parser__FFIRes_ _r49_3131 = bait__parser__Parser_parse_ffi_pkg(p);
	if (_r49_3131.is_error) {
		return (Result_bait__ast__ConstDecl_){ .is_error = true, .msg = _r49_3131.msg };
	}
	bait__parser__FFIRes ffi = _r49_3131.data;
	Result_string_ _r49_3154 = bait__parser__Parser_check_name(p);
	if (_r49_3154.is_error) {
		return (Result_bait__ast__ConstDecl_){ .is_error = true, .msg = _r49_3154.msg };
	}
	string name = _r49_3154.data;
	Result_void_ _r49_3180 = bait__parser__Parser_check(p, bait__token__Token__decl_assign);
	if (_r49_3180.is_error) {
		return (Result_bait__ast__ConstDecl_){ .is_error = true, .msg = _r49_3180.msg };
	}
	;
	if (ffi.lang != bait__ast__Language__bait) {
		Result_bait__ast__Type_ _r49_3232 = bait__parser__Parser_parse_type(p);
		if (_r49_3232.is_error) {
			return (Result_bait__ast__ConstDecl_){ .is_error = true, .msg = _r49_3232.msg };
		}
		bait__ast__Type typ = _r49_3232.data;
		bait__context__Scope* ffi_scope = bait__context__SemanticContext_obtain_root_scope(p->sema_ctx, ffi.pkg);
		bait__context__Scope_register(ffi_scope, name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__constant, .typ = typ, .smartcast_from = 0, .is_pub = true, .is_mut = 0, .pkg = ffi.pkg, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
		return (Result_bait__ast__ConstDecl_){ .is_error = false, .data = (bait__ast__ConstDecl){.name = name, .expr = 0, .pos = pos, .lang = ffi.lang, .typ = typ} };
	}
	Result_bait__ast__Expr_ _r49_3626 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r49_3626.is_error) {
		return (Result_bait__ast__ConstDecl_){ .is_error = true, .msg = _r49_3626.msg };
	}
	bait__ast__Expr expr = _r49_3626.data;
	bait__context__Scope_register_unique(p->pkg_scope, name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__constant, .typ = bait__ast__VOID_TYPE, .smartcast_from = 0, .is_pub = is_pub, .is_mut = 0, .pkg = p->pkg_name, .expr = expr, .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
	return (Result_bait__ast__ConstDecl_){ .is_error = false, .data = (bait__ast__ConstDecl){.name = name, .expr = bait__ast__Pool_add_expr(p->pool, expr), .pos = pos, .lang = ffi.lang, .typ = 0} };
}

Result_bait__ast__LoopControlStmt_ bait__parser__Parser_loop_control_stmt(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	enum bait__token__Token kind = p->tok;
	bait__parser__Parser_next(p);
	string _t341;
	if (p->tok == bait__token__Token__semicolon) {
		_t341 = from_c_string("");
	} else {
			Result_string_ _r49_4048 = bait__parser__Parser_check_name(p);
		if (_r49_4048.is_error) {
			return (Result_bait__ast__LoopControlStmt_){ .is_error = true, .msg = _r49_4048.msg };
		}
		_t341 = _r49_4048.data;
	}
	string label = _t341;
	bait__parser__Parser_skip(p, bait__token__Token__semicolon);
	return (Result_bait__ast__LoopControlStmt_){ .is_error = false, .data = (bait__ast__LoopControlStmt){.kind = kind, .label = label, .pos = pos} };
}

Result_bait__ast__ExprStmt_ bait__parser__Parser_expr_stmt(bait__parser__Parser* p) {
	Result_bait__ast__Expr_ _r49_4226 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r49_4226.is_error) {
		return (Result_bait__ast__ExprStmt_){ .is_error = true, .msg = _r49_4226.msg };
	}
	bait__ast__Expr expr = _r49_4226.data;
	return (Result_bait__ast__ExprStmt_){ .is_error = false, .data = (bait__ast__ExprStmt){.expr = bait__ast__Pool_add_expr(p->pool, expr), .typ = 0} };
}

Result_bait__ast__EnumDecl_ bait__parser__Parser_enum_decl(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool is_pub = bait__parser__Parser_check_pub(p);
	bait__parser__Parser_next(p);
	Result_bait__ast__Language_ _r49_4405 = bait__parser__Parser_parse_lang(p);
	if (_r49_4405.is_error) {
		return (Result_bait__ast__EnumDecl_){ .is_error = true, .msg = _r49_4405.msg };
	}
	enum bait__ast__Language lang = _r49_4405.data;
	Result_string_ _r49_4435 = bait__parser__Parser_check_name(p);
	if (_r49_4435.is_error) {
		return (Result_bait__ast__EnumDecl_){ .is_error = true, .msg = _r49_4435.msg };
	}
	string name = _r49_4435.data;
	string _t342;
	if (lang == bait__ast__Language__bait) {
		_t342 = bait__parser__Parser_prepend_pkg(*p, name);
	} else {
		_t342 = bait__ast__Language_prepend_to(lang, name);
	}
	name = _t342;
	Result_void_ _r49_4532 = bait__parser__Parser_check(p, bait__token__Token__lcur);
	if (_r49_4532.is_error) {
		return (Result_bait__ast__EnumDecl_){ .is_error = true, .msg = _r49_4532.msg };
	}
	;
	Array_string variants = new_array(0, 0, sizeof(string));
	Array_bait__ast__EnumField fields = new_array(0, 0, sizeof(bait__ast__EnumField));
	while (p->tok != bait__token__Token__rcur) {
		bait__token__Pos fpos = bait__parser__Parser_pos(*p);
		Result_string_ _r49_4657 = bait__parser__Parser_check_name(p);
		if (_r49_4657.is_error) {
			return (Result_bait__ast__EnumDecl_){ .is_error = true, .msg = _r49_4657.msg };
		}
		string fname = _r49_4657.data;
		bait__ast__ExprId expr = bait__ast__NO_EXPR;
		if (p->tok == bait__token__Token__decl_assign) {
			bait__parser__Parser_next(p);
			Result_bait__ast__Expr_ _r49_4763 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
			if (_r49_4763.is_error) {
				return (Result_bait__ast__EnumDecl_){ .is_error = true, .msg = _r49_4763.msg };
			}
			expr = bait__ast__Pool_add_expr(p->pool, _r49_4763.data);
		}
		Array_push(&variants, (string[]){fname});
		Array_push(&fields, (bait__ast__EnumField[]){(bait__ast__EnumField){.expr = expr, .name = fname, .pos = fpos}});
	}
	Result_void_ _r49_4895 = bait__parser__Parser_check(p, bait__token__Token__rcur);
	if (_r49_4895.is_error) {
		return (Result_bait__ast__EnumDecl_){ .is_error = true, .msg = _r49_4895.msg };
	}
	;
	bait__ast__Type typ = bait__ast__Table_register_sym(p->table, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = p->pkg_name, .mix_name = name, .key = {0}, .kind = bait__ast__TypeKind__enum_, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = is_pub, .info = v_bait__ast__EnumInfo_to_bait__ast__TypeInfo((bait__ast__EnumInfo){.vals = variants})}, sizeof(bait__ast__TypeSymbol)));
	bait__context__Scope_register_unique(p->pkg_scope, name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__type_, .typ = typ, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
	return (Result_bait__ast__EnumDecl_){ .is_error = false, .data = (bait__ast__EnumDecl){.lang = lang, .name = name, .fields = fields, .pos = pos} };
}

Result_bait__ast__StaticDecl_ bait__parser__Parser_static_decl(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool is_pub = bait__parser__Parser_check_pub(p);
	Result_void_ _r49_5352 = bait__parser__Parser_check(p, bait__token__Token__key_static);
	if (_r49_5352.is_error) {
		return (Result_bait__ast__StaticDecl_){ .is_error = true, .msg = _r49_5352.msg };
	}
	;
	Result_string_ _r49_5374 = bait__parser__Parser_check_name(p);
	if (_r49_5374.is_error) {
		return (Result_bait__ast__StaticDecl_){ .is_error = true, .msg = _r49_5374.msg };
	}
	string name = _r49_5374.data;
	Result_void_ _r49_5401 = bait__parser__Parser_check(p, bait__token__Token__decl_assign);
	if (_r49_5401.is_error) {
		return (Result_bait__ast__StaticDecl_){ .is_error = true, .msg = _r49_5401.msg };
	}
	;
	Result_bait__ast__Expr_ _r49_5425 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r49_5425.is_error) {
		return (Result_bait__ast__StaticDecl_){ .is_error = true, .msg = _r49_5425.msg };
	}
	bait__ast__Expr expr = _r49_5425.data;
	bait__context__Scope_register_unique(p->pkg_scope, name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__static_, .typ = bait__ast__VOID_TYPE, .smartcast_from = 0, .is_pub = is_pub, .is_mut = true, .pkg = p->pkg_name, .expr = expr, .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
	return (Result_bait__ast__StaticDecl_){ .is_error = false, .data = (bait__ast__StaticDecl){.typ = 0, .name = name, .expr = bait__ast__Pool_add_expr(p->pool, expr), .pos = pos} };
}

Result_bait__ast__InterfaceDecl_ bait__parser__Parser_interface_decl(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool is_pub = bait__parser__Parser_check_pub(p);
	Result_void_ _r49_5806 = bait__parser__Parser_check(p, bait__token__Token__key_interface);
	if (_r49_5806.is_error) {
		return (Result_bait__ast__InterfaceDecl_){ .is_error = true, .msg = _r49_5806.msg };
	}
	;
	Result_bait__ast__Language_ _r49_5830 = bait__parser__Parser_parse_lang(p);
	if (_r49_5830.is_error) {
		return (Result_bait__ast__InterfaceDecl_){ .is_error = true, .msg = _r49_5830.msg };
	}
	enum bait__ast__Language lang = _r49_5830.data;
	Result_string_ _r49_5871 = bait__parser__Parser_check_name(p);
	if (_r49_5871.is_error) {
		return (Result_bait__ast__InterfaceDecl_){ .is_error = true, .msg = _r49_5871.msg };
	}
	string name = bait__ast__Language_prepend_to(lang, _r49_5871.data);
	if (lang != bait__ast__Language__bait && p->tok == bait__token__Token__dot) {
		name = string_add(name, from_c_string("."));
		bait__parser__Parser_next(p);
		Result_string_ _r49_5963 = bait__parser__Parser_check_name(p);
		if (_r49_5963.is_error) {
			return (Result_bait__ast__InterfaceDecl_){ .is_error = true, .msg = _r49_5963.msg };
		}
		name = string_add(name, _r49_5963.data);
	}
	bait__ast__TypeSymbol* tsym = (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = p->pkg_name, .mix_name = name, .key = {0}, .kind = bait__ast__TypeKind__interface_, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = is_pub, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol));
	bait__ast__Type typ = bait__ast__Table_register_sym(p->table, tsym);
	Array_bait__ast__FunDecl methods = new_array(0, 0, sizeof(bait__ast__FunDecl));
	Array_bait__ast__StmtId method_ids = new_array(0, 0, sizeof(bait__ast__StmtId));
	Array_bait__ast__StructField fields = new_array(0, 0, sizeof(bait__ast__StructField));
	Result_void_ _r49_6286 = bait__parser__Parser_check(p, bait__token__Token__lcur);
	if (_r49_6286.is_error) {
		return (Result_bait__ast__InterfaceDecl_){ .is_error = true, .msg = _r49_6286.msg };
	}
	;
	while (p->tok != bait__token__Token__rcur) {
		bool f_is_pub = p->tok == bait__token__Token__key_pub;
		if (f_is_pub) {
			bait__parser__Parser_next(p);
		}
		bool f_is_mut = p->tok == bait__token__Token__key_mut;
		if (f_is_mut) {
			bait__parser__Parser_next(p);
		}
		bool f_is_global = p->tok == bait__token__Token__key_global;
		if (f_is_global) {
			if (f_is_pub || f_is_mut) {
				return (Result_bait__ast__InterfaceDecl_){ .is_error = true, .msg = (error(from_c_string("unexpected `global`"))).msg };
			}
			bait__parser__Parser_next(p);
		}
		Result_string_ _r49_6611 = bait__parser__Parser_check_name(p);
		if (_r49_6611.is_error) {
			return (Result_bait__ast__InterfaceDecl_){ .is_error = true, .msg = _r49_6611.msg };
		}
		string fname = _r49_6611.data;
		if (p->tok == bait__token__Token__lpar) {
			Result_bait__ast__FunDecl_ _r49_6679 = bait__parser__Parser_interface_method(p, fname, typ);
			if (_r49_6679.is_error) {
				return (Result_bait__ast__InterfaceDecl_){ .is_error = true, .msg = _r49_6679.msg };
			}
			bait__ast__FunDecl m = _r49_6679.data;
			Array_push(&methods, (bait__ast__FunDecl[]){m});
			Array_push(&method_ids, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(p->pool, v_bait__ast__FunDecl_to_bait__ast__Stmt(m))});
			continue;
		}
		Result_bait__ast__Type_ _r49_6825 = bait__parser__Parser_parse_type(p);
		if (_r49_6825.is_error) {
			return (Result_bait__ast__InterfaceDecl_){ .is_error = true, .msg = _r49_6825.msg };
		}
		Array_push(&fields, (bait__ast__StructField[]){(bait__ast__StructField){.name = fname, .typ = _r49_6825.data, .expr = 0, .expr_type = 0, .pos = {0}, .is_mut = f_is_mut || f_is_global, .is_pub = f_is_pub || f_is_global, .is_global = f_is_global, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute))}});
	}
	bait__parser__Parser_next(p);
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*p->table, typ);
	Array_push_many(&sym->methods, &methods);
	sym->info = v_bait__ast__StructInfo_to_bait__ast__TypeInfo((bait__ast__StructInfo){.fields = fields, .generic_names = new_array(0, 0, sizeof(string))});
	Array_set(&p->table->type_symbols, bait__ast__Type_idx(typ), (bait__ast__TypeSymbol*[]){sym});
	return (Result_bait__ast__InterfaceDecl_){ .is_error = false, .data = (bait__ast__InterfaceDecl){.lang = lang, .name = name, .typ = typ, .methods = method_ids, .fields = fields, .pos = pos} };
}

Result_bait__ast__FunDecl_ bait__parser__Parser_interface_method(bait__parser__Parser* p, string name, bait__ast__Type rec_type) {
	Result_void_ _r49_7429 = bait__parser__Parser_check(p, bait__token__Token__lpar);
	if (_r49_7429.is_error) {
		return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r49_7429.msg };
	}
	;
	Array_bait__ast__Param params = new_array_from_c(1, 1, sizeof(bait__ast__Param), (bait__ast__Param[1]){(bait__ast__Param){.is_mut = 0, .name = from_c_string("_"), .typ = rec_type, .pos = {0}}, });
	Result_Array_bait__ast__Param_ _r49_7520 = bait__parser__Parser_fun_params(p);
	if (_r49_7520.is_error) {
		return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r49_7520.msg };
	}
	Array_push_many(&params, &(Array[]){_r49_7520.data}[0]);
	i32 par_line = p->line;
	Result_void_ _r49_7562 = bait__parser__Parser_check(p, bait__token__Token__rpar);
	if (_r49_7562.is_error) {
		return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r49_7562.msg };
	}
	;
	bait__ast__Type return_type = bait__ast__VOID_TYPE;
	if (p->line == par_line) {
		Result_bait__ast__Type_ _r49_7651 = bait__parser__Parser_parse_type(p);
		if (_r49_7651.is_error) {
			return (Result_bait__ast__FunDecl_){ .is_error = true, .msg = _r49_7651.msg };
		}
		return_type = _r49_7651.data;
	}
	return (Result_bait__ast__FunDecl_){ .is_error = false, .data = (bait__ast__FunDecl){.is_pub = true, .lang = bait__ast__Language__js, .name = name, .key = {0}, .params = params, .return_type = return_type, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = true, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))} };
}

Result_bait__ast__ReturnStmt_ bait__parser__Parser_return_stmt(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_void_ _r49_7880 = bait__parser__Parser_check(p, bait__token__Token__key_return);
	if (_r49_7880.is_error) {
		return (Result_bait__ast__ReturnStmt_){ .is_error = true, .msg = _r49_7880.msg };
	}
	;
	bait__ast__Expr expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){});
	if (p->tok != bait__token__Token__semicolon) {
		Result_bait__ast__Expr_ _r49_7966 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
		if (_r49_7966.is_error) {
			return (Result_bait__ast__ReturnStmt_){ .is_error = true, .msg = _r49_7966.msg };
		}
		expr = _r49_7966.data;
	}
	bait__parser__Parser_skip(p, bait__token__Token__semicolon);
	return (Result_bait__ast__ReturnStmt_){ .is_error = false, .data = (bait__ast__ReturnStmt){.expr = bait__ast__Pool_add_expr(p->pool, expr), .typ = 0, .pos = pos} };
}

Result_bait__ast__TypeDecl_ bait__parser__Parser_type_decl(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool is_pub = bait__parser__Parser_check_pub(p);
	bait__parser__Parser_next(p);
	Result_bait__ast__Language_ _r49_8188 = bait__parser__Parser_parse_lang(p);
	if (_r49_8188.is_error) {
		return (Result_bait__ast__TypeDecl_){ .is_error = true, .msg = _r49_8188.msg };
	}
	enum bait__ast__Language lang = _r49_8188.data;
	Result_string_ _r49_8216 = bait__parser__Parser_check_name(p);
	if (_r49_8216.is_error) {
		return (Result_bait__ast__TypeDecl_){ .is_error = true, .msg = _r49_8216.msg };
	}
	string name = _r49_8216.data;
	if (lang == bait__ast__Language__bait) {
		name = bait__parser__Parser_prepend_pkg(*p, name);
	} else {
		name = bait__ast__Language_prepend_to(lang, name);
	}
	Result_void_ _r49_8343 = bait__parser__Parser_check(p, bait__token__Token__decl_assign);
	if (_r49_8343.is_error) {
		return (Result_bait__ast__TypeDecl_){ .is_error = true, .msg = _r49_8343.msg };
	}
	;
	bool is_fun_type = p->tok == bait__token__Token__key_fun;
	Array_bait__ast__Type variants = new_array(0, 0, sizeof(bait__ast__Type));
	Result_bait__ast__Type_ _r49_8424 = bait__parser__Parser_parse_type(p);
	if (_r49_8424.is_error) {
		return (Result_bait__ast__TypeDecl_){ .is_error = true, .msg = _r49_8424.msg };
	}
	Array_push(&variants, (bait__ast__Type[]){_r49_8424.data});
	if (is_fun_type) {
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*p->table, (*(bait__ast__Type*)(Array_get(variants, 0))));
		bait__ast__Type typ = bait__ast__Table_register_sym(p->table, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = p->pkg_name, .mix_name = name, .key = {0}, .kind = bait__ast__TypeKind__fun_, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = is_pub, .info = sym->info}, sizeof(bait__ast__TypeSymbol)));
		bait__context__Scope_register_unique(p->pkg_scope, name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__type_, .typ = typ, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
		return (Result_bait__ast__TypeDecl_){ .is_error = false, .data = (bait__ast__TypeDecl){.lang = lang, .name = name, .typ = typ, .pos = pos} };
	}
	if (p->tok != bait__token__Token__pipe) {
		bait__ast__Type typ = bait__ast__Table_register_sym(p->table, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = p->pkg_name, .mix_name = name, .key = {0}, .kind = bait__ast__TypeKind__alias_type, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = (*(bait__ast__Type*)(Array_get(variants, 0))), .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = is_pub, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol)));
		bait__context__Scope_register_unique(p->pkg_scope, name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__type_, .typ = typ, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
		return (Result_bait__ast__TypeDecl_){ .is_error = false, .data = (bait__ast__TypeDecl){.lang = lang, .name = name, .typ = typ, .pos = pos} };
	}
	while (p->tok == bait__token__Token__pipe) {
		bait__parser__Parser_next(p);
		Result_bait__ast__Type_ _r49_9275 = bait__parser__Parser_parse_type(p);
		if (_r49_9275.is_error) {
			return (Result_bait__ast__TypeDecl_){ .is_error = true, .msg = _r49_9275.msg };
		}
		Array_push(&variants, (bait__ast__Type[]){_r49_9275.data});
	}
	bait__ast__Type typ = bait__ast__Table_register_sym(p->table, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = p->pkg_name, .mix_name = name, .key = {0}, .kind = bait__ast__TypeKind__sum_type, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = is_pub, .info = v_bait__ast__SumTypeInfo_to_bait__ast__TypeInfo((bait__ast__SumTypeInfo){.variants = variants})}, sizeof(bait__ast__TypeSymbol)));
	bait__context__Scope_register_unique(p->pkg_scope, name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__type_, .typ = typ, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
	return (Result_bait__ast__TypeDecl_){ .is_error = false, .data = (bait__ast__TypeDecl){.lang = lang, .name = name, .typ = typ, .pos = pos} };
}


Result_bait__ast__StructDecl_ bait__parser__Parser_struct_decl(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	bool is_pub = bait__parser__Parser_check_pub(p);
	Result_void_ _r50_286 = bait__parser__Parser_check(p, bait__token__Token__key_struct);
	if (_r50_286.is_error) {
		return (Result_bait__ast__StructDecl_){ .is_error = true, .msg = _r50_286.msg };
	}
	;
	Map_clear(&p->generic_scope);
	Result_bait__ast__Language_ _r50_339 = bait__parser__Parser_parse_lang(p);
	if (_r50_339.is_error) {
		return (Result_bait__ast__StructDecl_){ .is_error = true, .msg = _r50_339.msg };
	}
	enum bait__ast__Language lang = _r50_339.data;
	Result_string_ _r50_437 = bait__parser__Parser_check_name(p);
	if (_r50_437.is_error) {
		return (Result_bait__ast__StructDecl_){ .is_error = true, .msg = _r50_437.msg };
	}
	string name = _r50_437.data;
	string mix_name = bait__parser__Parser_prepend_pkg(*p, name);
	if (lang != bait__ast__Language__bait) {
		name = bait__ast__Language_prepend_to(lang, name);
		mix_name = name;
	}
	Result_Array_string_ _r50_590 = bait__parser__Parser_generic_type_names(p);
	if (_r50_590.is_error) {
		return (Result_bait__ast__StructDecl_){ .is_error = true, .msg = _r50_590.msg };
	}
	Array_string generic_names = _r50_590.data;
	Array_bait__ast__StructField fields = new_array(0, 0, sizeof(bait__ast__StructField));
	Result_void_ _r50_641 = bait__parser__Parser_check(p, bait__token__Token__lcur);
	if (_r50_641.is_error) {
		return (Result_bait__ast__StructDecl_){ .is_error = true, .msg = _r50_641.msg };
	}
	;
	while (p->tok != bait__token__Token__rcur) {
		bool f_is_pub = p->tok == bait__token__Token__key_pub;
		if (f_is_pub) {
			bait__parser__Parser_next(p);
		}
		bool f_is_mut = p->tok == bait__token__Token__key_mut;
		if (f_is_mut) {
			bait__parser__Parser_next(p);
		}
		bool f_is_global = p->tok == bait__token__Token__key_global;
		if (f_is_global) {
			if (f_is_pub || f_is_mut) {
				return (Result_bait__ast__StructDecl_){ .is_error = true, .msg = (error(from_c_string("unexpected `global`"))).msg };
			}
			bait__parser__Parser_next(p);
		}
		Result_void_ _r50_967 = bait__parser__Parser_parse_attributes(p);
		if (_r50_967.is_error) {
			return (Result_bait__ast__StructDecl_){ .is_error = true, .msg = _r50_967.msg };
		}
		;
		Result_bait__ast__StructField_ _r50_1027 = bait__parser__Parser_struct_decl_field(p, f_is_mut, f_is_pub, f_is_global);
		if (_r50_1027.is_error) {
			return (Result_bait__ast__StructDecl_){ .is_error = true, .msg = _r50_1027.msg };
		}
		Array_push(&fields, (bait__ast__StructField[]){_r50_1027.data});
	}
	Result_void_ _r50_1054 = bait__parser__Parser_check(p, bait__token__Token__rcur);
	if (_r50_1054.is_error) {
		return (Result_bait__ast__StructDecl_){ .is_error = true, .msg = _r50_1054.msg };
	}
	;
	bait__ast__TypeSymbol* tsym = (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = p->pkg_name, .mix_name = mix_name, .key = {0}, .kind = bait__ast__TypeKind__struct_, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = is_pub, .info = v_bait__ast__StructInfo_to_bait__ast__TypeInfo((bait__ast__StructInfo){.fields = fields, .generic_names = generic_names})}, sizeof(bait__ast__TypeSymbol));
	bait__ast__Type typ = bait__ast__Table_register_sym(p->table, tsym);
	bait__context__Scope_register_unique(p->pkg_scope, name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__type_, .typ = typ, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
	Map_clear(&p->generic_scope);
	return (Result_bait__ast__StructDecl_){ .is_error = false, .data = (bait__ast__StructDecl){.lang = lang, .pkg_prefix = bait__parser__Parser_prepend_pkg(*p, from_c_string("")), .name = name, .typ = typ, .fields = fields, .generic_names = generic_names, .pos = pos} };
}

Result_bait__ast__StructField_ bait__parser__Parser_struct_decl_field(bait__parser__Parser* p, bool is_mut, bool is_pub, bool is_global) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_string_ _r50_1696 = bait__parser__Parser_check_name(p);
	if (_r50_1696.is_error) {
		return (Result_bait__ast__StructField_){ .is_error = true, .msg = _r50_1696.msg };
	}
	string fname = _r50_1696.data;
	Result_bait__ast__Type_ _r50_1720 = bait__parser__Parser_parse_type(p);
	if (_r50_1720.is_error) {
		return (Result_bait__ast__StructField_){ .is_error = true, .msg = _r50_1720.msg };
	}
	bait__ast__Type ftyp = _r50_1720.data;
	bait__ast__ExprId expr = bait__ast__NO_EXPR;
	if (p->tok == bait__token__Token__decl_assign) {
		bait__parser__Parser_next(p);
		Result_bait__ast__Expr_ _r50_1822 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
		if (_r50_1822.is_error) {
			return (Result_bait__ast__StructField_){ .is_error = true, .msg = _r50_1822.msg };
		}
		expr = bait__ast__Pool_add_expr(p->pool, _r50_1822.data);
	}
	bait__ast__StructField field = (bait__ast__StructField){.name = fname, .typ = ftyp, .expr = expr, .expr_type = 0, .pos = pos, .is_mut = is_mut || is_global, .is_pub = is_pub || is_global, .is_global = is_global, .attrs = p->attributes};
	p->attributes = new_array(0, 0, sizeof(bait__ast__Attribute));
	return (Result_bait__ast__StructField_){ .is_error = false, .data = field };
}

Result_bait__ast__StructInit_ bait__parser__Parser_struct_init(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	string name = p->val;
	Result_bait__ast__Type_ _r50_2190 = bait__parser__Parser_parse_type(p);
	if (_r50_2190.is_error) {
		return (Result_bait__ast__StructInit_){ .is_error = true, .msg = _r50_2190.msg };
	}
	bait__ast__Type typ = _r50_2190.data;
	Result_Array_bait__ast__Type_ _r50_2217 = bait__parser__Parser_concrete_types(p);
	if (_r50_2217.is_error) {
		return (Result_bait__ast__StructInit_){ .is_error = true, .msg = _r50_2217.msg };
	}
	Array_bait__ast__Type conc_types = _r50_2217.data;
	if (conc_types.length > 0) {
		typ = bait__ast__Table_find_or_register_generic_inst(p->table, typ, conc_types);
	}
	Result_void_ _r50_2330 = bait__parser__Parser_check(p, bait__token__Token__lcur);
	if (_r50_2330.is_error) {
		return (Result_bait__ast__StructInit_){ .is_error = true, .msg = _r50_2330.msg };
	}
	;
	Array_bait__ast__StructInitField fields = new_array(0, 0, sizeof(bait__ast__StructInitField));
	while (p->tok != bait__token__Token__rcur) {
		Result_bait__ast__StructInitField_ _r50_2422 = bait__parser__Parser_struct_init_field(p);
		if (_r50_2422.is_error) {
			return (Result_bait__ast__StructInit_){ .is_error = true, .msg = _r50_2422.msg };
		}
		Array_push(&fields, (bait__ast__StructInitField[]){_r50_2422.data});
	}
	Result_void_ _r50_2451 = bait__parser__Parser_check(p, bait__token__Token__rcur);
	if (_r50_2451.is_error) {
		return (Result_bait__ast__StructInit_){ .is_error = true, .msg = _r50_2451.msg };
	}
	;
	return (Result_bait__ast__StructInit_){ .is_error = false, .data = (bait__ast__StructInit){.typ = typ, .pos = pos, .name = name, .fields = fields, .concrete_types = conc_types} };
}

Result_bait__ast__StructInitField_ bait__parser__Parser_struct_init_field(bait__parser__Parser* p) {
	bait__token__Pos pos = bait__parser__Parser_pos(*p);
	Result_string_ _r50_2665 = bait__parser__Parser_check_name(p);
	if (_r50_2665.is_error) {
		return (Result_bait__ast__StructInitField_){ .is_error = true, .msg = _r50_2665.msg };
	}
	string name = _r50_2665.data;
	Result_void_ _r50_2687 = bait__parser__Parser_check(p, bait__token__Token__assign);
	if (_r50_2687.is_error) {
		return (Result_bait__ast__StructInitField_){ .is_error = true, .msg = _r50_2687.msg };
	}
	;
	Result_bait__ast__Expr_ _r50_2724 = bait__parser__Parser_expr(p, bait__token__Precedence__lowest);
	if (_r50_2724.is_error) {
		return (Result_bait__ast__StructInitField_){ .is_error = true, .msg = _r50_2724.msg };
	}
	bait__ast__ExprId expr = bait__ast__Pool_add_expr(p->pool, _r50_2724.data);
	return (Result_bait__ast__StructInitField_){ .is_error = false, .data = (bait__ast__StructInitField){.name = name, .expr = expr, .typ = 0, .pos = pos} };
}


Result_bait__ast__Type_ bait__parser__Parser_parse_type(bait__parser__Parser* p) {
	if (p->tok == bait__token__Token__excl) {
		bait__parser__Parser_next(p);
		if (p->tok == bait__token__Token__lcur) {
			return (Result_bait__ast__Type_){ .is_error = false, .data = bait__ast__Table_register_sym(p->table, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = from_c_string("Result[void]"), .key = {0}, .kind = bait__ast__TypeKind__result, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = bait__ast__VOID_TYPE, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))) };
		}
		Result_bait__ast__Type_ _r51_430 = bait__parser__Parser_parse_type(p);
		if (_r51_430.is_error) {
			return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_430.msg };
		}
		bait__ast__Type typ = _r51_430.data;
		bait__ast__TypeSymbol* tsym = bait__ast__Table_get_sym(*p->table, typ);
		return (Result_bait__ast__Type_){ .is_error = false, .data = bait__ast__Table_register_sym(p->table, (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = string_add(string_add(from_c_string("Result["), tsym->mix_name), from_c_string("]")), .key = string_add(string_add(from_c_string("Result["), bait__ast__TypeSymbol_lookup_key(*tsym)), from_c_string("]")), .kind = bait__ast__TypeKind__result, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = typ, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol))) };
	}
	i32 nr_amp = 0;
	while (p->tok == bait__token__Token__amp) {
		bait__parser__Parser_next(p);
		nr_amp += 1;
	}
	if (p->tok == bait__token__Token__lsqr) {
		bait__parser__Parser_next(p);
		Result_void_ _r51_790 = bait__parser__Parser_check(p, bait__token__Token__rsqr);
		if (_r51_790.is_error) {
			return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_790.msg };
		}
		;
		Result_bait__ast__Type_ _r51_845 = bait__parser__Parser_parse_type(p);
		if (_r51_845.is_error) {
			string err = _r51_845.msg;
			_r51_845.data = bait__ast__PLACEHOLDER_TYPE;
		}
		bait__ast__Type elem_type = _r51_845.data;
		return (Result_bait__ast__Type_){ .is_error = false, .data = bait__ast__Table_find_or_register_array(p->table, elem_type) };
	}
	if (p->tok == bait__token__Token__key_fun) {
		Result_bait__ast__Type_ _r51_965 = bait__parser__Parser_parse_fun_type(p);
		if (_r51_965.is_error) {
			return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_965.msg };
		}
		return (Result_bait__ast__Type_){ .is_error = false, .data = _r51_965.data };
	}
	if (string_eq(p->val, from_c_string("map"))) {
		bait__parser__Parser_next(p);
		Result_bait__ast__Type_ _r51_1043 = bait__parser__Parser_parse_map_type(p);
		if (_r51_1043.is_error) {
			return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_1043.msg };
		}
		return (Result_bait__ast__Type_){ .is_error = false, .data = _r51_1043.data };
	}
	if (p->tok == bait__token__Token__semicolon) {
		bait__parser__Parser_next(p);
		return (Result_bait__ast__Type_){ .is_error = false, .data = bait__ast__PLACEHOLDER_TYPE };
	}
	Result_bait__ast__Language_ _r51_1231 = bait__parser__Parser_parse_lang(p);
	if (_r51_1231.is_error) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_1231.msg };
	}
	enum bait__ast__Language lang = _r51_1231.data;
	Result_bait__ast__Type_ _r51_1267 = bait__parser__Parser_parse_name_type(p, lang);
	if (_r51_1267.is_error) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_1267.msg };
	}
	bait__ast__Type typ = _r51_1267.data;
	if (nr_amp > 0) {
		typ = bait__ast__Type_set_nr_amp(typ, nr_amp);
	}
	return (Result_bait__ast__Type_){ .is_error = false, .data = typ };
}

Result_bait__ast__Type_ bait__parser__Parser_parse_name_type(bait__parser__Parser* p, enum bait__ast__Language lang) {
	Result_string_ _r51_1441 = bait__parser__Parser_check_name(p);
	if (_r51_1441.is_error) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_1441.msg };
	}
	string name = bait__ast__Language_prepend_to(lang, _r51_1441.data);
	if (lang == bait__ast__Language__bait && p->tok != bait__token__Token__dot && Map_contains(p->generic_scope, name)) {
		return (Result_bait__ast__Type_){ .is_error = false, .data = (*(bait__ast__Type*)(map_get_or_init(&p->generic_scope, name, NULL))) };
	}
	if (p->tok == bait__token__Token__dot) {
		if (lang == bait__ast__Language__js) {
			bait__parser__Parser_next(p);
			Result_string_ _r51_1762 = bait__parser__Parser_check_name(p);
			if (_r51_1762.is_error) {
				return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_1762.msg };
			}
			name = string_add(name, string_add(from_c_string("."), _r51_1762.data));
		} else {
			string pkg = (*(string*)(map_get_or_init(&p->import_aliases, name, NULL)));
			bait__parser__Parser_next(p);
			Result_string_ _r51_1856 = bait__parser__Parser_check_name(p);
			if (_r51_1856.is_error) {
				return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_1856.msg };
			}
			name = string_add(string_add(pkg, from_c_string(".")), _r51_1856.data);
		}
	} else if (p->expr_pkg.length > 0) {
		name = bait__parser__Parser_prepend_expr_pkg(p, name);
	} else if (!string_contains(name, from_c_string(".")) && !bait__ast__Table_type_idx_exists(*p->table, name)) {
		name = bait__parser__Parser_prepend_pkg(*p, name);
	}
	bait__ast__Type _t372;
	if (string_eq(name, from_c_string("i8"))) {
		_t372 = bait__ast__I8_TYPE;
	} else if (string_eq(name, from_c_string("i16"))) {
		_t372 = bait__ast__I16_TYPE;
	} else if (string_eq(name, from_c_string("i32"))) {
		_t372 = bait__ast__I32_TYPE;
	} else if (string_eq(name, from_c_string("i64"))) {
		_t372 = bait__ast__I64_TYPE;
	} else if (string_eq(name, from_c_string("u8"))) {
		_t372 = bait__ast__U8_TYPE;
	} else if (string_eq(name, from_c_string("u16"))) {
		_t372 = bait__ast__U16_TYPE;
	} else if (string_eq(name, from_c_string("u32"))) {
		_t372 = bait__ast__U32_TYPE;
	} else if (string_eq(name, from_c_string("u64"))) {
		_t372 = bait__ast__U64_TYPE;
	} else if (string_eq(name, from_c_string("f32"))) {
		_t372 = bait__ast__F32_TYPE;
	} else if (string_eq(name, from_c_string("f64"))) {
		_t372 = bait__ast__F64_TYPE;
	} else if (string_eq(name, from_c_string("bool"))) {
		_t372 = bait__ast__BOOL_TYPE;
	} else if (string_eq(name, from_c_string("string"))) {
		_t372 = bait__ast__STRING_TYPE;
	} else if (string_eq(name, from_c_string("any"))) {
		_t372 = bait__ast__ANY_TYPE;
	} else {
		_t372 = bait__ast__Table_find_type_or_add_placeholder(p->table, name, p->pkg_name);
	}
	return (Result_bait__ast__Type_){ .is_error = false, .data = _t372 };
}

Result_bait__ast__Type_ bait__parser__Parser_parse_fun_type(bait__parser__Parser* p) {
	bait__parser__Parser_next(p);
	Result_void_ _r51_2554 = bait__parser__Parser_check(p, bait__token__Token__lpar);
	if (_r51_2554.is_error) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_2554.msg };
	}
	;
	Array_bait__ast__Type param_types = new_array(0, 0, sizeof(bait__ast__Type));
	while (p->tok != bait__token__Token__rpar) {
		{
			Result_string_ _r51_2676 = bait__parser__Parser_check_name(p);
			if (_r51_2676.is_error) {
				return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_2676.msg };
			}
			(void)(_r51_2676.data);
		}
		Result_bait__ast__Type_ _r51_2709 = bait__parser__Parser_parse_type(p);
		if (_r51_2709.is_error) {
			return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_2709.msg };
		}
		bait__ast__Type typ = _r51_2709.data;
		Array_push(&param_types, (bait__ast__Type[]){typ});
		if (p->tok != bait__token__Token__rpar) {
			Result_void_ _r51_2764 = bait__parser__Parser_check(p, bait__token__Token__comma);
			if (_r51_2764.is_error) {
				return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_2764.msg };
			}
			;
		}
	}
	i32 par_line = p->line;
	Result_void_ _r51_2809 = bait__parser__Parser_check(p, bait__token__Token__rpar);
	if (_r51_2809.is_error) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_2809.msg };
	}
	;
	bait__ast__Type return_type = bait__ast__VOID_TYPE;
	if (p->line == par_line) {
		Result_bait__ast__Type_ _r51_2898 = bait__parser__Parser_parse_type(p);
		if (_r51_2898.is_error) {
			return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_2898.msg };
		}
		return_type = _r51_2898.data;
	}
	return (Result_bait__ast__Type_){ .is_error = false, .data = bait__ast__Table_find_or_register_fun(p->table, param_types, return_type, true) };
}

Result_bait__ast__Type_ bait__parser__Parser_parse_map_type(bait__parser__Parser* p) {
	if (p->tok == bait__token__Token__rpar && string_eq(p->pkg_name, from_c_string("builtin"))) {
		return (Result_bait__ast__Type_){ .is_error = false, .data = bait__ast__MAP_TYPE };
	}
	Result_void_ _r51_3119 = bait__parser__Parser_check(p, bait__token__Token__lsqr);
	if (_r51_3119.is_error) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_3119.msg };
	}
	;
	Result_bait__ast__Type_ _r51_3142 = bait__parser__Parser_parse_type(p);
	if (_r51_3142.is_error) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_3142.msg };
	}
	bait__ast__Type key_type = _r51_3142.data;
	if (key_type != bait__ast__STRING_TYPE) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = (error(from_c_string("map key type must be string"))).msg };
	}
	Result_void_ _r51_3248 = bait__parser__Parser_check(p, bait__token__Token__rsqr);
	if (_r51_3248.is_error) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_3248.msg };
	}
	;
	Result_bait__ast__Type_ _r51_3275 = bait__parser__Parser_parse_type(p);
	if (_r51_3275.is_error) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = _r51_3275.msg };
	}
	bait__ast__Type val_type = _r51_3275.data;
	return (Result_bait__ast__Type_){ .is_error = false, .data = bait__ast__Table_find_or_register_map(p->table, key_type, val_type) };
}

Result_Array_string_ bait__parser__Parser_generic_type_names(bait__parser__Parser* p) {
	if (p->tok != bait__token__Token__lsqr) {
		return (Result_Array_string_){ .is_error = false, .data = new_array(0, 0, sizeof(string)) };
	}
	bait__parser__Parser_next(p);
	Array_string names = new_array(0, 0, sizeof(string));
	while (true) {
		Result_string_ _r51_3492 = bait__parser__Parser_check_name(p);
		if (_r51_3492.is_error) {
			return (Result_Array_string_){ .is_error = true, .msg = _r51_3492.msg };
		}
		string name = _r51_3492.data;
		if (name.length > 1) {
			return (Result_Array_string_){ .is_error = true, .msg = (error(from_c_string("generic types names have to be exactly one character"))).msg };
		}
		if (!u8_is_upper(string_get(name, 0))) {
			return (Result_Array_string_){ .is_error = true, .msg = (error(from_c_string("generic type names have to be capital letters"))).msg };
		}
		map_set((Map*)&p->generic_scope, name, (bait__ast__Type[]){bait__ast__Table_register_generic(p->table, name)});
		Array_push(&names, (string[]){name});
		if (p->tok == bait__token__Token__rsqr) {
			break;
		}
		Result_void_ _r51_3905 = bait__parser__Parser_check(p, bait__token__Token__comma);
		if (_r51_3905.is_error) {
			return (Result_Array_string_){ .is_error = true, .msg = _r51_3905.msg };
		}
		;
	}
	bait__parser__Parser_next(p);
	return (Result_Array_string_){ .is_error = false, .data = names };
}

Result_Array_bait__ast__Type_ bait__parser__Parser_concrete_types(bait__parser__Parser* p) {
	if (p->tok != bait__token__Token__lsqr) {
		return (Result_Array_bait__ast__Type_){ .is_error = false, .data = new_array(0, 0, sizeof(bait__ast__Type)) };
	}
	bait__parser__Parser_next(p);
	Array_bait__ast__Type types = new_array(0, 0, sizeof(bait__ast__Type));
	while (p->tok != bait__token__Token__rsqr) {
		Result_bait__ast__Type_ _r51_4106 = bait__parser__Parser_parse_type(p);
		if (_r51_4106.is_error) {
			return (Result_Array_bait__ast__Type_){ .is_error = true, .msg = _r51_4106.msg };
		}
		Array_push(&types, (bait__ast__Type[]){_r51_4106.data});
		if (p->tok != bait__token__Token__rsqr) {
			Result_void_ _r51_4153 = bait__parser__Parser_check(p, bait__token__Token__comma);
			if (_r51_4153.is_error) {
				return (Result_Array_bait__ast__Type_){ .is_error = true, .msg = _r51_4153.msg };
			}
			;
		}
	}
	bait__parser__Parser_next(p);
	return (Result_Array_bait__ast__Type_){ .is_error = false, .data = types };
}


void bait__checker__Checker_decl_assign(bait__checker__Checker* c, bait__ast__AssignStmt* node) {
	bait__ast__Expr left_expr = bait__ast__Pool_expr(*c->pool, (*node).left);
	if ((left_expr.typ == 169)) {
		{
			(void)(bait__checker__Checker_decl_right_side(c, &(*node)));
		}
		return ;
	}
	if (!((left_expr.typ == 177))) {
		bait__checker__Checker_error(c, from_c_string("cannot declare a variable with a non-identifier"), (*node).pos);
		return ;
	}
	bait__ast__Ident left = (*v_bait__ast__Ident_from_bait__ast__Expr(left_expr));
	Result_void_ _r52_697 = bait__context__Scope_expect_unknown(*c->scope, left.name);
	if (_r52_697.is_error) {
		string err = _r52_697.msg;
		bait__checker__Checker_error(c, err, (*node).pos);
		return ;
	}
	;
	if (left.name.length > 1 && string_get(left.name, 0) == '_') {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("variable `"), left.name, from_c_string("` cannot start with `_`"), })), (*node).pos);
		return ;
	}
	bait__ast__Type typ = bait__checker__Checker_decl_right_side(c, &(*node));
	bait__context__Scope_register(c->scope, left.name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__variable, .typ = typ, .smartcast_from = 0, .is_pub = 0, .is_mut = left.is_mut, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
	{
		(void)(bait__checker__Checker_expr_id(c, (*node).left));
	}
}

bait__ast__Type bait__checker__Checker_decl_right_side(bait__checker__Checker* c, bait__ast__AssignStmt* node) {
	bait__ast__Expr right = bait__ast__Pool_expr(*c->pool, (*node).right);
	Result_bait__ast__Type_ _r52_1208 = bait__checker__Checker_non_void_expr(c, &right);
	if (_r52_1208.is_error) {
		string err = _r52_1208.msg;
		return bait__ast__ERROR_TYPE;
	}
	bait__ast__Type typ = _r52_1208.data;
	(*node).left_type = typ;
	(*node).right_type = typ;
	return typ;
}

void bait__checker__Checker_assign_stmt(bait__checker__Checker* c, bait__ast__AssignStmt* node) {
	if ((*node).op == bait__token__Token__decl_assign) {
		bait__checker__Checker_decl_assign(c, &(*node));
		return ;
	}
	c->is_lhs_assign = true;
	(*node).left_type = bait__checker__Checker_expr_id(c, (*node).left);
	c->is_lhs_assign = false;
	c->expected_type = (*node).left_type;
	(*node).right_type = bait__checker__Checker_expr_id(c, (*node).right);
	if ((*node).left_type == bait__ast__ERROR_TYPE || (*node).right_type == bait__ast__ERROR_TYPE) {
		return ;
	}
	bait__ast__Expr left_expr = bait__ast__Pool_expr(*c->pool, (*node).left);
	if ((left_expr.typ == 169)) {
		return ;
	}
	if ((left_expr.typ == 177)) {
		bait__ast__Ident left = (*v_bait__ast__Ident_from_bait__ast__Expr(left_expr));
		if (!left.is_mut) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot assign to immutable variable \""), left.name, from_c_string("\""), })), left.pos);
			return ;
		}
	} else if ((left_expr.typ == 185)) {
		bait__ast__SelectorExpr left = (*v_bait__ast__SelectorExpr_from_bait__ast__Expr(left_expr));
		if (!bait__checker__Checker_expect_field_mutable(c, left)) {
			return ;
		}
		while ((bait__ast__Pool_expr(*c->pool, left.expr).typ == 185)) {
			left = (*v_bait__ast__SelectorExpr_from_bait__ast__Expr(bait__ast__Pool_expr(*c->pool, left.expr)));
			if (!bait__checker__Checker_expect_field_mutable(c, left)) {
				return ;
			}
		}
		bait__ast__Expr left_root = bait__ast__Pool_expr(*c->pool, left.expr);
		if ((left_root.typ == 177)) {
			bait__ast__Ident lident = (*v_bait__ast__Ident_from_bait__ast__Expr(left_root));
			if (!lident.is_mut) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot assign to field of immutable variable `"), lident.name, from_c_string("`"), })), (*node).pos);
				return ;
			}
		} else {
			bait__checker__Checker_warn_immutable_root(c, left_root, from_c_string("assignment"));
		}
	} else if ((left_expr.typ == 178)) {
		bait__checker__Checker_warn_immutable_root(c, v_bait__ast__IndexExpr_to_bait__ast__Expr((*left_expr.v_bait__ast__IndexExpr)), from_c_string("assignment"));
	}
	if (!bait__checker__Checker_check_types(*c, (*node).right_type, (*node).left_type)) {
		if (bait__token__Token_is_math_assign((*node).op) && bait__checker__Checker_can_promote(*c, (*node).right_type, (*node).left_type)) {
			(*node).right = bait__ast__Pool_add_expr(c->pool, v_bait__ast__AsCast_to_bait__ast__Expr((bait__ast__AsCast){.expr_type = 0, .expr = (*node).right, .target = (*node).left_type, .pos = {0}}));
			(*node).right_type = (*node).left_type;
			return ;
		}
		bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("cannot assign type "), bait__ast__Table_type_name(*c->table, (*node).right_type), from_c_string(" to "), bait__ast__Table_type_name(*c->table, (*node).left_type), from_c_string(""), })), (*node).pos);
		return ;
	}
	if (bait__ast__Type_idx((*node).left_type) != (i32)(bait__ast__VOID_TYPE) && bait__ast__Type_get_nr_amp((*node).right_type) > bait__ast__Type_get_nr_amp((*node).left_type)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("cannot assign type "), bait__ast__Table_type_name(*c->table, (*node).right_type), from_c_string(" to "), bait__ast__Table_type_name(*c->table, (*node).left_type), from_c_string(""), })), (*node).pos);
	}
}


bool bait__checker__Checker_check_attribute(bait__checker__Checker* c, bait__ast__Attribute attr, map_string_bait__checker__AttrValue known_list) {
	if (!Map_contains(known_list, attr.name)) {
		bait__checker__Checker_warn(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("unknown attribute \""), attr.name, from_c_string("\""), })), attr.pos);
		return false;
	}
	enum bait__checker__AttrValue val_req = (*(enum bait__checker__AttrValue*)(map_get_or_init(&known_list, attr.name, NULL)));
	if (val_req == bait__checker__AttrValue__none && attr.value.length > 0) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("attribute \""), attr.name, from_c_string("\" does not take a value"), })), attr.pos);
		return false;
	}
	if (val_req == bait__checker__AttrValue__required && attr.value.length == 0) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("attribute \""), attr.name, from_c_string("\" requires a value"), })), attr.pos);
		return false;
	}
	return true;
}

void bait__checker__Checker_check_fun_attrs(bait__checker__Checker* c, bait__ast__FunDecl* node) {
	for (i32 _t400 = 0; _t400 < (*node).attrs.length; _t400++) {
		bait__ast__Attribute attr = (*(bait__ast__Attribute*)(Array_get((*node).attrs, _t400)));
		if (!bait__checker__Checker_check_attribute(c, attr, bait__checker__FUN_ATTRS)) {
			continue;
		}
		if (string_eq(attr.name, from_c_string("overload"))) {
			bait__checker__Checker_attr_overload(c, (*node), attr);
		} else if (string_eq(attr.name, from_c_string("export"))) {
			bait__checker__Checker_attr_export(c, attr);
		}
	}
}

void bait__checker__Checker_attr_overload(bait__checker__Checker* c, bait__ast__FunDecl node, bait__ast__Attribute attr) {
	if (!node.is_method) {
		bait__checker__Checker_warn(c, from_c_string("operator overloading can only be used on methods"), attr.pos);
		return ;
	}
	if (Array_contains_string(bait__checker__NON_OVERLOADABLE_OPS, attr.value)) {
		bait__checker__Checker_error(c, from_c_string("cannot overload \"!=\", \">\", \"<=\" and \">=\" as they are generated from \"==\" and \"<\""), attr.pos);
		return ;
	}
	bool is_math_overload = Array_contains_string(bait__checker__MATH_OVERLOADABLE_OPS, attr.value);
	if (!is_math_overload && !Array_contains_string(bait__checker__BASE_OVERLOADABLE_OPS, attr.value)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot overload \""), attr.value, from_c_string("\""), })), attr.pos);
		return ;
	}
	bait__ast__TypeSymbol* rec_sym = bait__ast__Table_get_sym(*c->table, (*(bait__ast__Param*)(Array_get(node.params, 0))).typ);
	if (Map_contains(rec_sym->overloads, attr.value)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\""), attr.value, from_c_string("\" was overloaded twice for type \""), rec_sym->mix_name, from_c_string("\""), })), attr.pos);
		return ;
	}
	map_set((Map*)&rec_sym->overloads, attr.value, (bait__ast__FunDecl[]){node});
	if (is_math_overload) {
		map_set((Map*)&rec_sym->overloads, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), attr.value, from_c_string("="), })), (bait__ast__FunDecl[]){node});
	} else if (string_eq(attr.value, from_c_string("=="))) {
		map_set((Map*)&rec_sym->overloads, from_c_string("!="), (bait__ast__FunDecl[]){node});
	}
	Array_set(&c->table->type_symbols, bait__ast__Type_idx((*(bait__ast__Param*)(Array_get(node.params, 0))).typ), (bait__ast__TypeSymbol*[]){rec_sym});
}

void bait__checker__Checker_attr_export(bait__checker__Checker* c, bait__ast__Attribute attr) {
	if (Array_contains_string(c->export_names, attr.value)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("@export name \""), attr.value, from_c_string("\" is already used"), })), attr.pos);
		return ;
	}
	Array_push(&c->export_names, (string[]){attr.value});
}

void bait__checker__Checker_check_fun_attrs_on_call(bait__checker__Checker* c, bait__ast__CallExpr call, Array_bait__ast__Attribute attrs) {
	if (attrs.length == 0) {
		return ;
	}
	bool is_deprecated = false;
	bait__ast__Attribute depr_attr = (bait__ast__Attribute){.name = {0}, .value = {0}, .pos = {0}};
	bait__ast__Attribute depr_date_attr = (bait__ast__Attribute){.name = {0}, .value = {0}, .pos = {0}};
	for (i32 _t409 = 0; _t409 < attrs.length; _t409++) {
		bait__ast__Attribute attr = (*(bait__ast__Attribute*)(Array_get(attrs, _t409)));
		if (string_eq(attr.name, from_c_string("deprecated_after"))) {
			depr_date_attr = attr;
			is_deprecated = true;
		}
		if (string_eq(attr.name, from_c_string("deprecated"))) {
			depr_attr = attr;
			is_deprecated = true;
		}
	}
	if (is_deprecated) {
		string depr_message = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("function \""), bait__ast__CallExpr_full_name(call), from_c_string("\" "), }));
		if (depr_date_attr.name.length > 0) {
			depr_message = string_add(depr_message, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("will be deprecated after "), depr_date_attr.value, from_c_string(""), })));
		} else {
			depr_message = string_add(depr_message, from_c_string("is deprecated"));
		}
		if (depr_attr.value.length > 0) {
			depr_message = string_add(depr_message, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("; "), depr_attr.value, from_c_string(""), })));
		}
		bait__checker__Checker_info(c, depr_message, call.pos);
	}
}

void bait__checker__Checker_check_struct_field_attrs(bait__checker__Checker* c, bait__ast__StructDecl node) {
	for (i32 _t414 = 0; _t414 < node.fields.length; _t414++) {
		bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(node.fields, _t414)));
		for (i32 _t414 = 0; _t414 < field.attrs.length; _t414++) {
			bait__ast__Attribute attr = (*(bait__ast__Attribute*)(Array_get(field.attrs, _t414)));
			if (!bait__checker__Checker_check_attribute(c, attr, bait__checker__STRUCT_FIELD_ATTRS)) {
				continue;
			}
			if (string_eq(attr.name, from_c_string("required")) && field.expr != bait__ast__NO_EXPR) {
				bait__checker__Checker_error(c, from_c_string("@required on field with default value is redundant"), attr.pos);
			}
		}
	}
}


void bait__checker__Checker_check_files(bait__checker__Checker* c, Array_bait__ast__File* files) {
	c->files = (*files);
	for (i32 _t416 = 0; _t416 < (*files).length; _t416++) {
		bait__ast__File* f = &(*(bait__ast__File*)(Array_get((*files), _t416)));
		bait__checker__Checker_check(c, &(*f));
		(*f).generic_funs = c->file.generic_funs;
		(*f).infos = c->infos;
		(*f).warnings = c->warnings;
		(*f).errors = c->errors;
		c->infos = new_array(0, 0, sizeof(bait__errors__Message));
		c->warnings = new_array(0, 0, sizeof(bait__errors__Message));
		c->errors = new_array(0, 0, sizeof(bait__errors__Message));
	}
	i32 resolve_runs = 0;
	while (c->need_generic_resolve && resolve_runs < 100) {
		c->need_generic_resolve = false;
		for (i32 _t416 = 0; _t416 < (*files).length; _t416++) {
			bait__ast__File f = (*(bait__ast__File*)(Array_get((*files), _t416)));
			if (f.generic_funs.length == 0) {
				continue;
			}
			bait__checker__Checker_change_file(c, f);
			bait__checker__Checker_resolve_generics_funs(c);
		}
		resolve_runs += 1;
	}
	if (c->prefs.is_test) {
		bait__checker__Checker_change_file(c, (*(bait__ast__File*)(Array_last((*files)))));
		if (c->gen_ctx->test_fun_names.length == 0) {
			bait__checker__Checker_generic_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), c->path, from_c_string(" contains no tests"), })));
			return ;
		}
		return ;
	}
	if (c->prefs.is_library || c->prefs.is_script) {
		return ;
	}
	if (!c->has_main_pkg_files) {
		bait__checker__Checker_generic_error(c, from_c_string("project must have a main package or be compiled as a library"));
	} else if (!c->has_main_fun) {
		bait__checker__Checker_generic_error(c, from_c_string("main package has no main function"));
	}
}

void bait__checker__Checker_change_file(bait__checker__Checker* c, bait__ast__File file) {
	c->file = file;
	c->path = file.path;
	c->pkg = file.pkg_name;
	c->pkg_alias = string_all_after_last(file.pkg_name, from_c_string("."));
	c->scope = (bait__context__Scope*)memcpy(malloc(sizeof(bait__context__Scope)), &(bait__context__Scope){.parent = (*(bait__context__Scope**)(map_get_or_init(&c->sema_ctx->scopes, c->pkg, NULL))), .objects = new_map(sizeof(bait__context__ScopeObject), 0), .redefined_syms = new_array(0, 0, sizeof(string)), .is_local = 0, .is_closure = 0}, sizeof(bait__context__Scope));
}

void bait__checker__Checker_check(bait__checker__Checker* c, bait__ast__File* file) {
	bait__checker__Checker_change_file(c, (*file));
	if (string_eq(c->pkg, from_c_string("main"))) {
		c->has_main_pkg_files = true;
		bait__checker__Checker_check_main_fun(c, (*file).stmts);
	}
	bait__checker__Checker_check_imports(c, (*file).imports);
	bait__checker__Checker_stmts(c, (*file).stmts);
}

void bait__checker__Checker_check_imports(bait__checker__Checker* c, Array_bait__ast__Import imports) {
	for (i32 _t422 = 0; _t422 < imports.length; _t422++) {
		bait__ast__Import imp = (*(bait__ast__Import*)(Array_get(imports, _t422)));
		if (imp.lang != bait__ast__Language__bait && c->file.lang != imp.lang) {
			bait__checker__Checker_warn(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__ast__Language_str(imp.lang), from_c_string(" imports should be in ."), bait__ast__Language_ext(imp.lang), from_c_string(".bt files"), })), imp.pos);
		}
		if (imp.lang == bait__ast__Language__c) {
			continue;
		}
		bait__context__Scope_register_unique(c->scope, imp.alias, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__package_, .typ = 0, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
	}
	bait__checker__Checker_check_scope_redefs(c, c->scope);
}

void bait__checker__Checker_open_scope(bait__checker__Checker* c) {
	c->scope = (bait__context__Scope*)memcpy(malloc(sizeof(bait__context__Scope)), &(bait__context__Scope){.parent = c->scope, .objects = new_map(sizeof(bait__context__ScopeObject), 0), .redefined_syms = new_array(0, 0, sizeof(string)), .is_local = true, .is_closure = 0}, sizeof(bait__context__Scope));
}

void bait__checker__Checker_close_scope(bait__checker__Checker* c) {
	c->scope = c->scope->parent;
}

bait__context__ScopeObject bait__checker__Checker_find_in_scope(bait__checker__Checker c, string name, string pkg) {
	if (pkg.length > 0) {
		return bait__context__Scope_get(*(*(bait__context__Scope**)(map_get_or_init(&c.sema_ctx->scopes, pkg, NULL))), name);
	}
	return bait__context__Scope_get_parent(*c.scope, name);
}

void bait__checker__Checker_update_in_scope(bait__checker__Checker* c, string name, string pkg, bait__context__ScopeObject obj) {
	if (pkg.length > 0) {
		bait__context__Scope_update_parent((*(bait__context__Scope**)(map_get_or_init(&c->sema_ctx->scopes, pkg, NULL))), name, obj);
		return ;
	}
	bait__context__Scope_update_parent(c->scope, name, obj);
}

void bait__checker__Checker_info(bait__checker__Checker* c, string msg, bait__token__Pos pos) {
	Array_push(&c->infos, (bait__errors__Message[]){(bait__errors__Message){.kind = bait__errors__Kind__info, .path = c->path, .pos = pos, .title = from_c_string("info"), .msg = msg}});
}

void bait__checker__Checker_warn(bait__checker__Checker* c, string msg, bait__token__Pos pos) {
	Array_push(&c->warnings, (bait__errors__Message[]){(bait__errors__Message){.kind = bait__errors__Kind__warning, .path = c->path, .pos = pos, .title = from_c_string("warning"), .msg = msg}});
}

void bait__checker__Checker_error(bait__checker__Checker* c, string msg, bait__token__Pos pos) {
	Array_push(&c->errors, (bait__errors__Message[]){(bait__errors__Message){.kind = bait__errors__Kind__error, .path = c->path, .pos = pos, .title = from_c_string("error"), .msg = msg}});
}

void bait__checker__Checker_generic_error(bait__checker__Checker* c, string msg) {
	Array_push(&c->errors, (bait__errors__Message[]){(bait__errors__Message){.kind = bait__errors__Kind__error, .path = {0}, .pos = {0}, .title = {0}, .msg = msg}});
}


bait__ast__Type bait__checker__Checker_comptime_var(bait__checker__Checker* c, bait__ast__ComptimeVar node) {
	return bait__ast__STRING_TYPE;
}

bool bait__checker__Checker_comptime_if_condition(bait__checker__Checker* c, bait__ast__Expr node) {
	if ((node.typ == 177)) {
		if (string_eq((*node.v_bait__ast__Ident).name, from_c_string("C"))) {
			return c->prefs.backend == bait__preference__Backend__c;
		} else if (string_eq((*node.v_bait__ast__Ident).name, from_c_string("JS"))) {
			return c->prefs.backend == bait__preference__Backend__js;
		} else if (string_eq((*node.v_bait__ast__Ident).name, from_c_string("LINUX"))) {
			return c->prefs.os == bait__preference__OperatingSystem__linux;
		} else if (string_eq((*node.v_bait__ast__Ident).name, from_c_string("WINDOWS"))) {
			return c->prefs.os == bait__preference__OperatingSystem__windows;
		} else {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("invalid $if condition \""), (*node.v_bait__ast__Ident).name, from_c_string("\""), })), (*node.v_bait__ast__Ident).pos);
			return false;
		}
	} else {
		bait__checker__Checker_error(c, from_c_string("invalid $if condition"), bait__ast__Expr_pos(node));
	}
	return false;
}


bait__ast__Type bait__checker__Checker_expr(bait__checker__Checker* c, bait__ast__Expr* expr) {
	bait__ast__Type expected_save = c->expected_type;
	bait__ast__Type _t429;
	if (((*expr).typ == 166)) {
		_t429 = bait__checker__Checker_anon_fun(c, &(*(*expr).v_bait__ast__AnonFun));
	} else if (((*expr).typ == 167)) {
		_t429 = bait__checker__Checker_array_init(c, &(*(*expr).v_bait__ast__ArrayInit));
	} else if (((*expr).typ == 168)) {
		_t429 = bait__checker__Checker_as_cast(c, &(*(*expr).v_bait__ast__AsCast));
	} else if (((*expr).typ == 169)) {
		_t429 = bait__checker__Checker_blank_ident(c, (*(*expr).v_bait__ast__BlankIdent));
	} else if (((*expr).typ == 170)) {
		_t429 = bait__ast__BOOL_TYPE;
	} else if (((*expr).typ == 171)) {
		_t429 = bait__checker__Checker_call_expr(c, &(*(*expr).v_bait__ast__CallExpr));
	} else if (((*expr).typ == 172)) {
		_t429 = bait__ast__U8_TYPE;
	} else if (((*expr).typ == 173)) {
		_t429 = bait__checker__Checker_comptime_var(c, (*(*expr).v_bait__ast__ComptimeVar));
	} else if (((*expr).typ == 174)) {
		_t429 = bait__checker__Checker_enum_val(c, &(*(*expr).v_bait__ast__EnumVal));
	} else if (((*expr).typ == 175)) {
		_t429 = bait__ast__F64_TYPE;
	} else if (((*expr).typ == 176)) {
		_t429 = bait__checker__Checker_hash_expr(c, (*(*expr).v_bait__ast__HashExpr));
	} else if (((*expr).typ == 177)) {
		_t429 = bait__checker__Checker_ident(c, &(*(*expr).v_bait__ast__Ident));
	} else if (((*expr).typ == 162)) {
		_t429 = bait__checker__Checker_if_match(c, &(*(*expr).v_bait__ast__IfMatch));
	} else if (((*expr).typ == 178)) {
		_t429 = bait__checker__Checker_index_expr(c, &(*(*expr).v_bait__ast__IndexExpr));
	} else if (((*expr).typ == 179)) {
		_t429 = bait__checker__Checker_infix_expr(c, &(*(*expr).v_bait__ast__InfixExpr));
	} else if (((*expr).typ == 180)) {
		_t429 = bait__checker__Checker_integer_literal(c, &(*(*expr).v_bait__ast__IntegerLiteral));
	} else if (((*expr).typ == 181)) {
		_t429 = bait__checker__Checker_map_init(c, &(*(*expr).v_bait__ast__MapInit));
	} else if (((*expr).typ == 182)) {
		_t429 = bait__checker__Checker_par_expr(c, &(*(*expr).v_bait__ast__ParExpr));
	} else if (((*expr).typ == 183)) {
		_t429 = bait__checker__Checker_prefix_expr(c, &(*(*expr).v_bait__ast__PrefixExpr));
	} else if (((*expr).typ == 184)) {
		_t429 = bait__checker__Checker_range_expr(c, &(*(*expr).v_bait__ast__RangeExpr));
	} else if (((*expr).typ == 185)) {
		_t429 = bait__checker__Checker_selector_expr(c, &(*(*expr).v_bait__ast__SelectorExpr));
	} else if (((*expr).typ == 186)) {
		_t429 = bait__checker__Checker_string_literal(*c, (*(*expr).v_bait__ast__StringLiteral));
	} else if (((*expr).typ == 187)) {
		_t429 = bait__checker__Checker_string_inter_literal(c, &(*(*expr).v_bait__ast__StringInterLiteral));
	} else if (((*expr).typ == 188)) {
		_t429 = bait__checker__Checker_struct_init(c, &(*(*expr).v_bait__ast__StructInit));
	} else if (((*expr).typ == 189)) {
		_t429 = bait__ast__PLACEHOLDER_TYPE;
	} else if (((*expr).typ == 190)) {
		_t429 = bait__checker__Checker_type_of(c, &(*(*expr).v_bait__ast__TypeOf));
	} else if (((*expr).typ == 163)) {
		_t429 = bait__ast__VOID_TYPE;
	} else if (((*expr).typ == 191)) {
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("unexpected InvalidExpr at "), bait__token__Pos_str((*(*expr).v_bait__ast__InvalidExpr).pos), from_c_string(""), })));
	}
	bait__ast__Type t = _t429;
	c->expected_type = expected_save;
	return t;
}

bait__ast__Type bait__checker__Checker_expr_id(bait__checker__Checker* c, bait__ast__ExprId id) {
	bait__ast__Expr expr = bait__ast__Pool_expr(*c->pool, id);
	return bait__checker__Checker_expr(c, &expr);
}

Result_bait__ast__Type_ bait__checker__Checker_non_void_expr(bait__checker__Checker* c, bait__ast__Expr* expr) {
	bait__ast__Type typ = bait__checker__Checker_expr(c, &(*expr));
	if (typ == bait__ast__ERROR_TYPE) {
		return (Result_bait__ast__Type_){ .is_error = true, .msg = (error(from_c_string(""))).msg };
	}
	if (typ == bait__ast__VOID_TYPE) {
		bait__checker__Checker_error(c, from_c_string("expected non-void expression"), bait__ast__Expr_pos((*expr)));
		return (Result_bait__ast__Type_){ .is_error = true, .msg = (error(from_c_string(""))).msg };
	}
	return (Result_bait__ast__Type_){ .is_error = false, .data = typ };
}

bait__ast__Type bait__checker__Checker_array_init(bait__checker__Checker* c, bait__ast__ArrayInit* node) {
	if ((*node).exprs.length == 0) {
		if ((*node).elem_type == bait__ast__PLACEHOLDER_TYPE) {
			if (c->expected_type == bait__ast__VOID_TYPE) {
				bait__checker__Checker_error(c, from_c_string("cannot infer type of empty array"), (*node).pos);
				return bait__ast__ERROR_TYPE;
			}
			(*node).typ = c->expected_type;
			bait__ast__TypeSymbol* exp_sym = bait__ast__Table_get_final_sym(*c->table, bait__ast__Table_get_sym(*c->table, (*node).typ));
			if (exp_sym->kind == bait__ast__TypeKind__array) {
				(*node).elem_type = ((*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(exp_sym->info))).elem_type;
			}
			return (*node).typ;
		}
		if ((*node).length_expr != bait__ast__NO_EXPR) {
			bait__ast__Type typ = bait__checker__Checker_expr_id(c, (*node).length_expr);
			if (!bait__checker__Checker_check_types(*c, typ, bait__ast__I32_TYPE)) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("expected i32, got "), bait__ast__Table_type_name(*c->table, typ), from_c_string(""), })), (*node).pos);
			}
		}
		if ((*node).cap_expr != bait__ast__NO_EXPR) {
			bait__ast__Type typ = bait__checker__Checker_expr_id(c, (*node).cap_expr);
			if (!bait__checker__Checker_check_types(*c, typ, bait__ast__I32_TYPE)) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("expected i32, got "), bait__ast__Table_type_name(*c->table, typ), from_c_string(""), })), (*node).pos);
			}
		}
		return (*node).typ;
	}
	Array_bait__ast__Type expr_types = new_array(0, 0, sizeof(bait__ast__Type));
	for (i32 i = 0; i < (*node).exprs.length; i++) {
		bait__ast__ExprId id = (*(bait__ast__ExprId*)(Array_get((*node).exprs, i)));
		bait__ast__Expr e = bait__ast__Pool_expr(*c->pool, id);
		bait__ast__Type typ = bait__checker__Checker_expr(c, &e);
		Array_push(&expr_types, (bait__ast__Type[]){typ});
		if (i == 0) {
			(*node).elem_type = typ;
			c->expected_type = typ;
		}
		if (!bait__checker__Checker_check_types(*c, typ, (*node).elem_type)) {
			bait__token__Pos pos = bait__ast__Expr_pos(e);
			bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("expected element type "), bait__ast__Table_type_name(*c->table, (*node).elem_type), from_c_string(", got "), bait__ast__Table_type_name(*c->table, typ), from_c_string(""), })), pos);
		}
	}
	(*node).expr_types = expr_types;
	(*node).typ = bait__ast__Table_find_or_register_array(c->table, (*node).elem_type);
	return (*node).typ;
}

bait__ast__Type bait__checker__Checker_as_cast(bait__checker__Checker* c, bait__ast__AsCast* node) {
	bait__ast__Type prev_expected = c->expected_type;
	c->expected_type = (*node).target;
	bait__ast__Expr inner = bait__ast__Pool_expr(*c->pool, (*node).expr);
	bait__ast__Type expr_type = bait__checker__Checker_expr(c, &inner);
	(*node).expr_type = expr_type;
	bait__ast__TypeSymbol* expr_sym = bait__ast__Table_get_sym(*c->table, expr_type);
	c->expected_type = prev_expected;
	bait__ast__TypeSymbol* target_sym = bait__ast__Table_get_sym(*c->table, (*node).target);
	if (!bait__checker__Checker_does_type_exist(c, target_sym, (*node).pos)) {
		return expr_type;
	}
	if (bait__ast__Type_get_nr_amp(expr_type) >= 1 && bait__ast__Type_get_nr_amp((*node).target) == 0) {
		bait__checker__Checker_error(c, from_c_string("cannot cast to normal type from pointer"), (*node).pos);
		return expr_type;
	}
	return (*node).target;
}

bait__ast__Type bait__checker__Checker_blank_ident(bait__checker__Checker* c, bait__ast__BlankIdent node) {
	if (!c->is_lhs_assign) {
		bait__checker__Checker_error(c, from_c_string("`_` is only usable for assignment"), node.pos);
	}
	return bait__ast__VOID_TYPE;
}

bait__ast__Type bait__checker__Checker_enum_val(bait__checker__Checker* c, bait__ast__EnumVal* node) {
	if ((*node).name.length == 0) {
		(*node).typ = c->expected_type;
	} else {
		(*node).typ = bait__ast__Table_get_idx(*c->table, (*node).name);
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, (*node).typ);
	if (sym->kind == bait__ast__TypeKind__placeholder) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("undefined enum "), (*node).name, from_c_string(""), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	if (sym->kind != bait__ast__TypeKind__enum_) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("expected type is not an enum, got "), sym->mix_name, from_c_string(""), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	if (!sym->is_pub && string_contains(sym->mix_name, from_c_string(".")) && !string_eq(sym->pkg, c->pkg)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("enum "), sym->mix_name, from_c_string(" is private"), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	bait__ast__EnumInfo info = (*v_bait__ast__EnumInfo_from_bait__ast__TypeInfo(sym->info));
	if (!Array_contains_string(info.vals, (*node).val)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("enum "), sym->mix_name, from_c_string(" has no value "), (*node).val, from_c_string(""), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	(*node).name = sym->mix_name;
	return (*node).typ;
}

bait__ast__Type bait__checker__Checker_hash_expr(bait__checker__Checker* c, bait__ast__HashExpr node) {
	if (node.lang != c->file.lang) {
		bait__checker__Checker_warn(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__ast__Language_str(node.lang), from_c_string(" code should be in ."), bait__ast__Language_ext(node.lang), from_c_string(".bt files"), })), node.pos);
	}
	return bait__ast__VOID_TYPE;
}

bait__ast__Type bait__checker__Checker_ident(bait__checker__Checker* c, bait__ast__Ident* node) {
	bait__context__ScopeObject obj = bait__checker__Checker_find_in_scope(*c, (*node).name, (*node).pkg);
	if (obj.typ == bait__ast__PLACEHOLDER_TYPE) {
		if (string_eq((*node).name, c->pkg_alias)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("unnecessary package prefix `"), c->pkg_alias, from_c_string("`"), })), (*node).pos);
			return bait__ast__ERROR_TYPE;
		}
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("undefined ident `"), bait__ast__Ident_full_name((*node)), from_c_string("`"), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	if (obj.kind == bait__context__ObjectKind__constant || obj.kind == bait__context__ObjectKind__static_) {
		if (!obj.is_pub && !string_eq(obj.pkg, c->pkg)) {
			string _t455;
			if (obj.kind == bait__context__ObjectKind__constant) {
				_t455 = from_c_string("const");
			} else {
				_t455 = from_c_string("static");
			}
			string key = _t455;
			bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), key, from_c_string(" `"), bait__ast__Ident_full_name((*node)), from_c_string("` is private"), })), (*node).pos);
		}
		if (obj.typ == bait__ast__VOID_TYPE) {
			obj.typ = bait__checker__Checker_expr(c, &obj.expr);
			bait__checker__Checker_update_in_scope(c, (*node).name, (*node).pkg, obj);
		}
		if (string_eq((*node).pkg, from_c_string(""))) {
			(*node).pkg = obj.pkg;
		}
	}
	bait__checker__Checker_check_capture(c, (*node).name, (*node).pkg, (*node).pos);
	bait__checker__Checker_check_fun_value(c, bait__ast__Ident_full_name((*node)), obj, (*node).pos);
	(*node).is_mut = obj.is_mut;
	(*node).smartcast_from = obj.smartcast_from;
	(*node).smartcast_to = obj.typ;
	return obj.typ;
}

bait__ast__Type bait__checker__Checker_integer_literal(bait__checker__Checker* c, bait__ast__IntegerLiteral* node) {
	if (!c->is_index && bait__ast__Type_is_int(c->expected_type)) {
		(*node).typ = c->expected_type;
	} else {
		(*node).typ = bait__ast__I32_TYPE;
	}
	return (*node).typ;
}

bait__ast__Type bait__checker__Checker_map_init(bait__checker__Checker* c, bait__ast__MapInit* node) {
	if ((*node).keys.length == 0) {
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, (*node).typ);
		bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
		(*node).key_type = info.key_type;
		(*node).val_type = info.val_type;
		return (*node).typ;
	}
	Array_bait__ast__Type val_types = new_array(0, 0, sizeof(bait__ast__Type));
	for (i32 i = 0; i < (*node).keys.length; i++) {
		bait__ast__ExprId key_id = (*(bait__ast__ExprId*)(Array_get((*node).keys, i)));
		bait__ast__Expr key = bait__ast__Pool_expr(*c->pool, key_id);
		bait__ast__Type key_type = bait__checker__Checker_expr(c, &key);
		if (i >= 1) {
			c->expected_type = (*node).val_type;
		}
		bait__ast__Type val_type = bait__checker__Checker_expr_id(c, (*(bait__ast__ExprId*)(Array_get((*node).vals, i))));
		Array_push(&val_types, (bait__ast__Type[]){val_type});
		if (i == 0) {
			(*node).key_type = key_type;
			(*node).val_type = val_type;
		} else {
			if (!bait__checker__Checker_check_types(*c, key_type, (*node).key_type)) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("expected key type "), bait__ast__Table_type_name(*c->table, (*node).key_type), from_c_string(", got "), bait__ast__Table_type_name(*c->table, key_type), from_c_string(""), })), bait__ast__Expr_pos(key));
			}
			if (!bait__checker__Checker_check_types(*c, val_type, (*node).val_type)) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("expected value type "), bait__ast__Table_type_name(*c->table, (*node).val_type), from_c_string(", got "), bait__ast__Table_type_name(*c->table, val_type), from_c_string(""), })), bait__ast__Expr_pos(bait__ast__Pool_expr(*c->pool, (*(bait__ast__ExprId*)(Array_get((*node).vals, i))))));
			}
		}
	}
	(*node).val_types = val_types;
	(*node).typ = bait__ast__Table_find_or_register_map(c->table, (*node).key_type, (*node).val_type);
	return (*node).typ;
}

bait__ast__Type bait__checker__Checker_par_expr(bait__checker__Checker* c, bait__ast__ParExpr* node) {
	bait__ast__Expr expr = bait__ast__Pool_expr(*c->pool, (*node).expr);
	return bait__checker__Checker_expr(c, &expr);
}

bait__ast__Type bait__checker__Checker_prefix_expr(bait__checker__Checker* c, bait__ast__PrefixExpr* node) {
	if ((*node).op == bait__token__Token__key_not && c->can_smartcast) {
		c->can_smartcast = false;
		bait__ast__Type typ = bait__checker__Checker_prefix_expr(c, &(*node));
		c->can_smartcast = true;
		return typ;
	}
	bait__ast__Expr right = bait__ast__Pool_expr(*c->pool, (*node).right);
	bait__ast__Type typ = bait__checker__Checker_expr(c, &right);
	if (typ == bait__ast__ERROR_TYPE) {
		(*node).typ = typ;
		return typ;
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, typ);
	if ((*node).op == bait__token__Token__minus && sym->kind != bait__ast__TypeKind__number) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot negate "), bait__ast__Table_type_name(*c->table, typ), from_c_string(""), })), (*node).pos);
		(*node).typ = bait__ast__ERROR_TYPE;
		return bait__ast__ERROR_TYPE;
	}
	if ((*node).op == bait__token__Token__key_not && typ != bait__ast__BOOL_TYPE) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot use `not` on "), bait__ast__Table_type_name(*c->table, typ), from_c_string(""), })), (*node).pos);
		(*node).typ = bait__ast__ERROR_TYPE;
		return bait__ast__ERROR_TYPE;
	}
	if ((*node).op == bait__token__Token__mul) {
		if (bait__ast__Type_get_nr_amp(typ) == 0) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot dereference "), bait__ast__Table_type_name(*c->table, typ), from_c_string(""), })), (*node).pos);
			(*node).typ = bait__ast__ERROR_TYPE;
			return bait__ast__ERROR_TYPE;
		}
		(*node).typ = bait__ast__Type_set_nr_amp(typ, (i32)(bait__ast__Type_get_nr_amp(typ) - 1));
		return (*node).typ;
	}
	if ((*node).op == bait__token__Token__amp) {
		(*node).typ = bait__ast__Type_set_nr_amp(typ, (i32)(bait__ast__Type_get_nr_amp(typ) + 1));
		return (*node).typ;
	}
	(*node).typ = typ;
	return typ;
}

bait__ast__Type bait__checker__Checker_selector_expr(bait__checker__Checker* c, bait__ast__SelectorExpr* node) {
	bait__ast__Expr inner = bait__ast__Pool_expr(*c->pool, (*node).expr);
	if ((inner.typ == 178)) {
		(*inner.v_bait__ast__IndexExpr).is_selector = true;
	}
	(*node).expr_type = bait__checker__Checker_expr(c, &inner);
	if ((*node).expr_type == bait__ast__ERROR_TYPE) {
		return bait__ast__ERROR_TYPE;
	}
	bait__ast__TypeSymbol* gen_sym = bait__ast__Table_get_sym(*c->table, (*node).expr_type);
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_final_sym(*c->table, bait__ast__Table_unwrap_generic(*c->table, gen_sym));
	if (Array_contains_bait__ast__TypeKind(bait__checker__FIELD_ACCESS_KINDS, sym->kind)) {
		bait__ast__StructField field = bait__ast__TypeSymbol_find_field(*sym, (*node).field_name, (*c->table));
		if (field.name.length == 0) {
			if (sym->kind == bait__ast__TypeKind__map && string_eq((*node).field_name, from_c_string("length"))) {
				return bait__ast__I32_TYPE;
			}
			bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), sym->mix_name, from_c_string(" has no field "), (*node).field_name, from_c_string(""), })), (*node).pos);
			return bait__ast__ERROR_TYPE;
		}
		if (!field.is_pub && !string_eq(sym->pkg, c->pkg)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("field "), sym->mix_name, from_c_string("."), (*node).field_name, from_c_string(" is private"), })), (*node).pos);
		}
		bait__ast__TypeSymbol* fsym = bait__ast__Table_get_sym(*c->table, field.typ);
		if (fsym->kind == bait__ast__TypeKind__generic) {
			bait__ast__GenericInst gen_info = (*v_bait__ast__GenericInst_from_bait__ast__TypeInfo(gen_sym->info));
			bait__ast__StructInfo info = (*v_bait__ast__StructInfo_from_bait__ast__TypeInfo(sym->info));
			return (*(bait__ast__Type*)(Array_get(gen_info.concrete_types, Array_index_string(info.generic_names, fsym->mix_name))));
		}
		return field.typ;
	}
	if (sym->kind == bait__ast__TypeKind__sum_type) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cast to the variant before accessing field of sumtype "), sym->mix_name, from_c_string(""), })), (*node).pos);
		return bait__ast__VOID_TYPE;
	}
	bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot select from "), bait__ast__Table_type_name(*c->table, (*node).expr_type), from_c_string(""), })), (*node).pos);
	return bait__ast__ERROR_TYPE;
}

bait__ast__Type bait__checker__Checker_string_literal(bait__checker__Checker c, bait__ast__StringLiteral node) {
	return bait__ast__STRING_TYPE;
}

bait__ast__Type bait__checker__Checker_string_inter_literal(bait__checker__Checker* c, bait__ast__StringInterLiteral* node) {
	for (i32 _t478 = 0; _t478 < (*node).exprs.length; _t478++) {
		bait__ast__ExprId id = (*(bait__ast__ExprId*)(Array_get((*node).exprs, _t478)));
		bait__ast__Type typ = bait__checker__Checker_expr_id(c, id);
		Array_push(&(*node).expr_types, (bait__ast__Type[]){typ});
	}
	return bait__ast__STRING_TYPE;
}

bait__ast__Type bait__checker__Checker_type_of(bait__checker__Checker* c, bait__ast__TypeOf* node) {
	bait__ast__Expr inner = bait__ast__Pool_expr(*c->pool, (*node).expr);
	bait__ast__Type typ = bait__checker__Checker_expr(c, &inner);
	(*node).typ = typ;
	return bait__ast__STRING_TYPE;
}


bait__ast__Type bait__checker__Checker_anon_fun(bait__checker__Checker* c, bait__ast__AnonFun* node) {
	bait__ast__FunDecl root_fun_decl = c->cur_fun;
	bait__ast__FunDecl decl = (*v_bait__ast__FunDecl_from_bait__ast__Stmt(bait__ast__Pool_stmt(*c->pool, (*node).decl)));
	c->cur_fun = decl;
	bait__checker__Checker_open_scope(c);
	c->scope->is_closure = true;
	for (i32 _t478 = 0; _t478 < decl.params.length; _t478++) {
		bait__ast__Param p = (*(bait__ast__Param*)(Array_get(decl.params, _t478)));
		if (bait__ast__Param_is_ref(p)) {
			bait__checker__Checker_error(c, from_c_string("anonymous functions cannot have `mut` parameters yet"), p.pos);
		}
	}
	bait__checker__Checker_fun_params(c, decl.params);
	bait__checker__Checker_stmts(c, decl.stmts);
	bait__checker__Checker_close_scope(c);
	c->cur_fun = root_fun_decl;
	return (*node).typ;
}

void bait__checker__Checker_check_fun_value(bait__checker__Checker* c, string name, bait__context__ScopeObject obj, bait__token__Pos pos) {
	if (obj.kind != bait__context__ObjectKind__function) {
		return ;
	}
	for (i32 _t480 = 0; _t480 < obj.params.length; _t480++) {
		bait__ast__Param p = (*(bait__ast__Param*)(Array_get(obj.params, _t480)));
		if (bait__ast__Param_is_ref(p)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("function `"), name, from_c_string("` with `mut` parameters cannot be used as a value"), })), pos);
			return ;
		}
	}
}

void bait__checker__Checker_check_capture(bait__checker__Checker* c, string name, string pkg, bait__token__Pos pos) {
	if (pkg.length == 0 && bait__context__Scope_is_captured(*c->scope, name)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("anonymous function cannot capture local `"), name, from_c_string("`"), })), pos);
	}
}

void bait__checker__Checker_fun_decl(bait__checker__Checker* c, bait__ast__FunDecl* node) {
	if ((*node).lang != bait__ast__Language__bait) {
		return ;
	}
	if ((*node).is_method) {
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, (*(bait__ast__Param*)(Array_get((*node).params, 0))).typ);
		if ((sym->info.typ == 238)) {
			bait__ast__StructField field = bait__ast__TypeSymbol_find_field(*sym, (*node).name, (*c->table));
			if (field.name.length > 0) {
				if (bait__ast__Table_get_sym(*c->table, field.typ)->kind == bait__ast__TypeKind__fun_) {
					bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("struct has a field and method named "), (*node).name, from_c_string(""), })), (*node).pos);
				}
			}
		}
	} else if (c->prefs.is_test) {
		bait__checker__Checker_testing_fun_checks(c, (*node));
	}
	if ((*node).generic_names.length > 0 && c->cur_concrete_types.length == 0) {
		bait__checker__Checker_add_default_return(c, &(*node));
		bait__ast__FunDecl instance = (*node);
		Array_push(&c->file.generic_funs, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(c->pool, v_bait__ast__FunDecl_to_bait__ast__Stmt(instance))});
		c->need_generic_resolve = true;
		return ;
	}
	bait__checker__Checker_fun_instance(c, &(*node));
}

void bait__checker__Checker_fun_instance(bait__checker__Checker* c, bait__ast__FunDecl* node) {
	c->returns = false;
	c->cur_fun = (*node);
	bait__checker__Checker_check_fun_attrs(c, &(*node));
	Array_string prev_generic_names = c->cur_generic_names;
	c->cur_generic_names = (*node).generic_names;
	bait__checker__Checker_open_scope(c);
	bait__checker__Checker_fun_params(c, (*node).params);
	bait__checker__Checker_stmts(c, (*node).stmts);
	bait__checker__Checker_close_scope(c);
	c->cur_generic_names = prev_generic_names;
	bait__ast__TypeSymbol* ret_sym = bait__ast__Table_get_sym(*c->table, (*node).return_type);
	bool is_void = (*node).return_type == bait__ast__VOID_TYPE || ret_sym->parent == bait__ast__VOID_TYPE;
	bool has_top_return = bait__checker__Checker_has_toplevel_return(*c, (*node).stmts);
	if (!(*node).noreturn && !is_void && !c->returns && !has_top_return) {
		bait__checker__Checker_error(c, from_c_string("missing return statement"), (*node).pos);
	}
	bait__checker__Checker_add_default_return(c, &(*node));
	c->cur_fun = (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = {0}, .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = bait__ast__VOID_TYPE, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))};
}

void bait__checker__Checker_add_default_return(bait__checker__Checker* c, bait__ast__FunDecl* node) {
	bait__ast__TypeSymbol* ret_sym = bait__ast__Table_get_sym(*c->table, (*node).return_type);
	if (ret_sym->kind != bait__ast__TypeKind__result || ret_sym->parent != bait__ast__VOID_TYPE || bait__checker__Checker_has_toplevel_return(*c, (*node).stmts)) {
		return ;
	}
	Array_push(&(*node).stmts, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(c->pool, v_bait__ast__ReturnStmt_to_bait__ast__Stmt((bait__ast__ReturnStmt){.expr = bait__ast__Pool_add_expr(c->pool, v_bait__ast__StructInit_to_bait__ast__Expr((bait__ast__StructInit){.typ = 0, .pos = {0}, .name = from_c_string("Result"), .fields = new_array(0, 0, sizeof(bait__ast__StructInitField)), .concrete_types = new_array(0, 0, sizeof(bait__ast__Type))})), .typ = 0, .pos = {0}}))});
}

void bait__checker__Checker_fun_params(bait__checker__Checker* c, Array_bait__ast__Param params) {
	for (i32 _t490 = 0; _t490 < params.length; _t490++) {
		bait__ast__Param p = (*(bait__ast__Param*)(Array_get(params, _t490)));
		Result_void_ _r57_3985 = bait__context__Scope_expect_unknown(*c->scope, p.name);
		if (_r57_3985.is_error) {
			string err = _r57_3985.msg;
			bait__checker__Checker_error(c, err, p.pos);
			continue;
		}
		;
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, p.typ);
		if (!bait__checker__Checker_does_type_exist(c, sym, p.pos)) {
			continue;
		}
		bait__ast__TypeSymbol* final_sym = bait__ast__Table_get_final_sym(*c->table, sym);
		if (final_sym->kind == bait__ast__TypeKind__fun_) {
			bait__ast__FunInfo info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(final_sym->info));
			bait__context__Scope_register(c->scope, p.name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__function, .typ = p.typ, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = c->pkg, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = info.return_type, .params = bait__ast__FunInfo_to_params(info), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
		} else {
			bait__context__Scope_register(c->scope, p.name, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__variable, .typ = p.typ, .smartcast_from = 0, .is_pub = 0, .is_mut = p.is_mut, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
		}
	}
}

void bait__checker__Checker_testing_fun_checks(bait__checker__Checker* c, bait__ast__FunDecl node) {
	if (node.is_test) {
		Array_push(&c->gen_ctx->test_fun_names, (string[]){node.name});
	} else {
		if (string_eq(node.name, from_c_string("testsuite_begin"))) {
			c->gen_ctx->has_test_begin = true;
		} else if (string_eq(node.name, from_c_string("testsuite_end"))) {
			c->gen_ctx->has_test_end = true;
		}
	}
}

void bait__checker__Checker_check_main_fun(bait__checker__Checker* c, Array_bait__ast__StmtId stmts) {
	for (i32 _t494 = 0; _t494 < stmts.length; _t494++) {
		bait__ast__StmtId id = (*(bait__ast__StmtId*)(Array_get(stmts, _t494)));
		bait__ast__Stmt stmt = bait__ast__Pool_stmt(*c->pool, id);
		if ((stmt.typ == 155) && bait__ast__FunDecl_is_main((*stmt.v_bait__ast__FunDecl))) {
			c->has_main_fun = true;
		}
	}
}

bait__ast__Type bait__checker__Checker_call_expr(bait__checker__Checker* c, bait__ast__CallExpr* node) {
	if ((*node).is_method) {
		return bait__checker__Checker_method_call(c, &(*node));
	}
	if (bait__ast__CallExpr_is_expr_call((*node))) {
		return bait__checker__Checker_expr_call(c, &(*node));
	}
	return bait__checker__Checker_fun_call(c, &(*node));
}

bait__context__ScopeObject bait__checker__Checker_callable_object(bait__checker__Checker c, bait__context__ScopeObject obj) {
	if (obj.kind != bait__context__ObjectKind__variable) {
		return obj;
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_final_sym(*c.table, bait__ast__Table_get_sym(*c.table, obj.typ));
	if (sym->kind != bait__ast__TypeKind__fun_) {
		return obj;
	}
	bait__ast__FunInfo info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(sym->info));
	return (bait__context__ScopeObject){.kind = bait__context__ObjectKind__function, .typ = obj.typ, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = c.pkg, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = info.return_type, .params = bait__ast__FunInfo_to_params(info), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}};
}

bait__ast__Type bait__checker__Checker_fun_call(bait__checker__Checker* c, bait__ast__CallExpr* node) {
	bait__context__ScopeObject obj = bait__checker__Checker_callable_object(*c, bait__checker__Checker_find_in_scope(*c, (*node).name, (*node).pkg));
	if (obj.kind != bait__context__ObjectKind__function) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("unknown function "), bait__ast__CallExpr_full_name((*node)), from_c_string(""), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	bait__checker__Checker_check_capture(c, (*node).name, (*node).pkg, (*node).pos);
	if ((*node).pkg.length == 0 && !string_eq(obj.pkg, from_c_string("main")) && !string_eq(obj.pkg, from_c_string("builtin"))) {
		(*node).pkg = obj.pkg;
	}
	if (!obj.is_pub && !string_eq(obj.pkg, c->pkg)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("function `"), bait__ast__CallExpr_full_name((*node)), from_c_string("` is private"), })), (*node).pos);
	}
	(*node).noreturn = obj.noreturn;
	(*node).return_type = obj.return_type;
	bait__checker__Checker_check_fun_attrs_on_call(c, (*node), obj.attrs);
	if ((*node).args.length != obj.params.length) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("expected "), i32_str(obj.params.length), from_c_string(" arguments but got "), i32_str((*node).args.length), from_c_string(""), })), (*node).pos);
		return (*node).return_type;
	}
	if (string_eq((*node).name, from_c_string("println")) || string_eq((*node).name, from_c_string("eprintln")) || string_eq((*node).name, from_c_string("print")) || string_eq((*node).name, from_c_string("eprint"))) {
		bait__ast__Expr arg_expr = bait__ast__Pool_expr(*c->pool, (*(bait__ast__CallArg*)(Array_get((*node).args, 0))).expr);
		Result_bait__ast__Type_ _r57_6763 = bait__checker__Checker_non_void_expr(c, &arg_expr);
		if (_r57_6763.is_error) {
			string err = _r57_6763.msg;
			_r57_6763.data = bait__ast__ERROR_TYPE;
		}
		(*(bait__ast__CallArg*)(Array_get((*node).args, 0))).typ = _r57_6763.data;
		return bait__ast__VOID_TYPE;
	}
	bait__checker__Checker_call_args(c, &(*node), 0, obj.generic_names, obj.params);
	bait__checker__Checker_or_block(c, &(*node));
	bait__checker__Checker_set_conc_types(c, &(*node), obj.generic_names, obj.key);
	if (string_eq((*node).name, from_c_string("error"))) {
		(*node).return_type = c->cur_fun.return_type;
	}
	return (*node).return_type;
}

bait__ast__Type bait__checker__Checker_expr_call(bait__checker__Checker* c, bait__ast__CallExpr* node) {
	bait__ast__Type left_type = bait__checker__Checker_expr_id(c, (*node).left);
	if (left_type == bait__ast__ERROR_TYPE) {
		return bait__ast__ERROR_TYPE;
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_final_sym(*c->table, bait__ast__Table_get_sym(*c->table, left_type));
	if (sym->kind != bait__ast__TypeKind__fun_) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot call a value of type "), bait__ast__Table_type_name(*c->table, left_type), from_c_string(""), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	bait__ast__FunInfo info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(sym->info));
	(*node).left_type = left_type;
	(*node).return_type = info.return_type;
	Array_bait__ast__Param params = bait__ast__FunInfo_to_params(info);
	if ((*node).args.length != params.length) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("expected "), i32_str(params.length), from_c_string(" arguments but got "), i32_str((*node).args.length), from_c_string(""), })), (*node).pos);
		return (*node).return_type;
	}
	bait__checker__Checker_call_args(c, &(*node), 0, new_array(0, 0, sizeof(string)), params);
	bait__checker__Checker_or_block(c, &(*node));
	return (*node).return_type;
}

bait__ast__Type bait__checker__Checker_method_call(bait__checker__Checker* c, bait__ast__CallExpr* node) {
	bait__ast__Type left_expr_type = bait__checker__Checker_expr_id(c, (*node).left);
	if (left_expr_type == bait__ast__ERROR_TYPE) {
		return bait__ast__ERROR_TYPE;
	}
	bait__ast__TypeSymbol* left_sym = bait__ast__Table_get_sym(*c->table, left_expr_type);
	bait__ast__TypeSymbol* final_sym = bait__ast__Table_get_final_sym(*c->table, left_sym);
	i32 arg_offset = 1;
	bait__ast__FunDecl def = bait__ast__Table_get_method(*c->table, left_sym, (*node).name);
	if (def.name.length == 0) {
		if (left_sym->kind == bait__ast__TypeKind__struct_) {
			bait__ast__StructField field = bait__ast__TypeSymbol_find_field(*left_sym, (*node).name, (*c->table));
			if (field.name.length > 0) {
				bait__ast__TypeSymbol* field_sym = bait__ast__Table_get_final_sym(*c->table, bait__ast__Table_get_sym(*c->table, field.typ));
				if (field_sym->kind != bait__ast__TypeKind__fun_) {
					bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("struct field `"), field.name, from_c_string("` is not a method"), })), (*node).pos);
					return bait__ast__ERROR_TYPE;
				}
				bait__ast__FunInfo info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(field_sym->info));
				arg_offset = 0;
				(*node).is_field = true;
				def = (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = field.name, .key = {0}, .params = bait__ast__FunInfo_to_params(info), .return_type = info.return_type, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))};
			}
		}
	}
	if (def.name.length == 0) {
		if (string_eq((*node).name, from_c_string("str"))) {
			if ((*node).args.length > 0) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("expected 0 arguments but got "), i32_str((*node).args.length), from_c_string(""), })), (*node).pos);
				return bait__ast__STRING_TYPE;
			}
			Array_push(&c->table->needed_str_funs, (bait__ast__Type[]){bait__checker__Checker_concrete_type(c, left_expr_type)});
			(*node).return_type = bait__ast__STRING_TYPE;
			(*node).left_type = left_expr_type;
			return (*node).return_type;
		}
		bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("method "), (*node).name, from_c_string(" not found on type "), left_sym->mix_name, from_c_string(""), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	if (!def.is_pub && !string_eq(left_sym->pkg, c->pkg)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("method "), def.name, from_c_string(" is private"), })), (*node).pos);
	}
	(*node).lang = def.lang;
	(*node).noreturn = def.noreturn;
	(*node).return_type = def.return_type;
	(*node).left_type = left_expr_type;
	if (!(*node).is_field) {
		if ((*(bait__ast__Param*)(Array_get(def.params, 0))).is_mut) {
			bait__ast__Expr left = bait__ast__Pool_expr(*c->pool, (*node).left);
			if ((left.typ == 177) && !((*v_bait__ast__Ident_from_bait__ast__Expr(left))).is_mut) {
				bait__checker__Checker_error(c, from_c_string("method requires an mutable receiver"), (*node).pos);
				return (*node).return_type;
			}
			bait__checker__Checker_warn_immutable_root(c, left, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("call to `mut` method `"), def.name, from_c_string("`"), })));
		}
		(*node).left_type = (*(bait__ast__Param*)(Array_get(def.params, 0))).typ;
		if (final_sym->kind == bait__ast__TypeKind__array && Array_contains_string(bait__checker__ARRAY_PUSH_METHODS, (*node).name)) {
			(*node).left_type = left_expr_type;
		}
		if (bait__ast__Type_get_nr_amp(left_expr_type) < bait__ast__Type_get_nr_amp((*(bait__ast__Param*)(Array_get(def.params, 0))).typ)) {
			(*node).left = bait__ast__Pool_add_expr(c->pool, v_bait__ast__PrefixExpr_to_bait__ast__Expr((bait__ast__PrefixExpr){.typ = 0, .op = bait__token__Token__amp, .right = (*node).left, .pos = {0}}));
			(*node).left_type = bait__ast__Type_set_nr_amp((*node).left_type, 1);
		} else if (bait__ast__Type_get_nr_amp((*(bait__ast__Param*)(Array_get(def.params, 0))).typ) < bait__ast__Type_get_nr_amp(left_expr_type)) {
			(*node).left = bait__ast__Pool_add_expr(c->pool, v_bait__ast__PrefixExpr_to_bait__ast__Expr((bait__ast__PrefixExpr){.typ = 0, .op = bait__token__Token__mul, .right = (*node).left, .pos = {0}}));
			(*node).left_type = bait__ast__Type_set_nr_amp((*node).left_type, 0);
		}
	}
	bait__checker__Checker_check_fun_attrs_on_call(c, (*node), def.attrs);
	if ((i32)((*node).args.length + arg_offset) != def.params.length) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("expected "), i32_str((i32)(def.params.length - arg_offset)), from_c_string(" arguments but got "), i32_str((*node).args.length), from_c_string(""), })), (*node).pos);
		return (*node).return_type;
	}
	if (final_sym->kind == bait__ast__TypeKind__array && (final_sym->info.typ == 239) && Array_contains_string(bait__checker__ARRAY_ELEM_ARG_METHODS, (*node).name)) {
		bait__ast__CallArg arg = (*(bait__ast__CallArg*)(Array_get((*node).args, 0)));
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(final_sym->info));
		c->expected_type = info.elem_type;
		arg.typ = bait__checker__Checker_expr_id(c, arg.expr);
		Array_set(&(*node).args, 0, (bait__ast__CallArg[]){arg});
		if (!bait__checker__Checker_check_types(*c, arg.typ, info.elem_type)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("type "), bait__ast__Table_type_name(*c->table, arg.typ), from_c_string(" not matches "), bait__ast__Table_type_name(*c->table, info.elem_type), from_c_string(" in argument 1"), })), (*node).pos);
		}
		return (*node).return_type;
	}
	if (final_sym->kind == bait__ast__TypeKind__array && (final_sym->info.typ == 239) && string_eq((*node).name, from_c_string("insert")) && (*node).args.length == 2) {
		bait__ast__CallArg idx_arg = (*(bait__ast__CallArg*)(Array_get((*node).args, 0)));
		c->expected_type = bait__ast__I32_TYPE;
		idx_arg.typ = bait__checker__Checker_expr_id(c, idx_arg.expr);
		idx_arg.exp_type = (*(bait__ast__Param*)(Array_get(def.params, 1))).typ;
		Array_set(&(*node).args, 0, (bait__ast__CallArg[]){idx_arg});
		if (!bait__checker__Checker_check_types(*c, idx_arg.typ, bait__ast__I32_TYPE)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("type "), bait__ast__Table_type_name(*c->table, idx_arg.typ), from_c_string(" not matches i32 in argument 1"), })), (*node).pos);
		}
		bait__ast__CallArg arg = (*(bait__ast__CallArg*)(Array_get((*node).args, 1)));
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(final_sym->info));
		(*node).elem_type = info.elem_type;
		c->expected_type = info.elem_type;
		arg.typ = bait__checker__Checker_expr_id(c, arg.expr);
		arg.exp_type = (*(bait__ast__Param*)(Array_get(def.params, 2))).typ;
		Array_set(&(*node).args, 1, (bait__ast__CallArg[]){arg});
		if (!bait__checker__Checker_check_types(*c, arg.typ, info.elem_type)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("type "), bait__ast__Table_type_name(*c->table, arg.typ), from_c_string(" not matches "), bait__ast__Table_type_name(*c->table, info.elem_type), from_c_string(" in argument 2"), })), (*node).pos);
		}
		return (*node).return_type;
	}
	if (final_sym->kind == bait__ast__TypeKind__array && (final_sym->info.typ == 239) && string_eq((*node).name, from_c_string("filter")) && left_sym->kind == bait__ast__TypeKind__array) {
		bait__ast__CallArg arg = (*(bait__ast__CallArg*)(Array_get((*node).args, 0)));
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(final_sym->info));
		(*node).elem_type = info.elem_type;
		arg.typ = bait__checker__Checker_expr_id(c, arg.expr);
		arg.exp_type = arg.typ;
		Array_set(&(*node).args, 0, (bait__ast__CallArg[]){arg});
		bait__ast__TypeSymbol* arg_sym = bait__ast__Table_get_final_sym(*c->table, bait__ast__Table_get_sym(*c->table, arg.typ));
		if ((arg_sym->info.typ == 229)) {
			bait__ast__FunInfo fun_info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(arg_sym->info));
			if (fun_info.param_types.length != 1 || !bait__checker__Checker_check_types(*c, (*(bait__ast__Type*)(Array_get(fun_info.param_types, 0))), info.elem_type) || fun_info.return_type != bait__ast__BOOL_TYPE) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("expected `fun ("), bait__ast__Table_type_name(*c->table, info.elem_type), from_c_string(") bool` but got "), bait__ast__Table_type_name(*c->table, arg.typ), from_c_string(" in argument 1"), })), (*node).pos);
			}
		} else if (arg.typ != bait__ast__ERROR_TYPE) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("expected a function but got "), bait__ast__Table_type_name(*c->table, arg.typ), from_c_string(" in argument 1"), })), (*node).pos);
		}
		return left_expr_type;
	}
	if (final_sym->kind == bait__ast__TypeKind__array && Array_contains_string(bait__checker__ARRAY_CONCAT_METHODS, (*node).name)) {
		bait__ast__CallArg arg = (*(bait__ast__CallArg*)(Array_get((*node).args, 0)));
		c->expected_type = left_expr_type;
		arg.typ = bait__checker__Checker_expr_id(c, arg.expr);
		Array_set(&(*node).args, 0, (bait__ast__CallArg[]){arg});
		if (!bait__checker__Checker_check_types(*c, arg.typ, left_expr_type)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("type "), bait__ast__Table_type_name(*c->table, arg.typ), from_c_string(" not matches "), bait__ast__Table_type_name(*c->table, left_expr_type), from_c_string(" in argument 1"), })), (*node).pos);
		}
		if (string_eq((*node).name, from_c_string("concat"))) {
			(*node).return_type = left_expr_type;
		}
		return (*node).return_type;
	}
	bait__checker__Checker_call_args(c, &(*node), arg_offset, def.generic_names, def.params);
	if (left_sym->kind == bait__ast__TypeKind__array && Array_contains_string(bait__checker__ARRAY_RETURN_ARRAY_METHODS, (*node).name)) {
		return left_expr_type;
	}
	if (left_sym->kind == bait__ast__TypeKind__array && (left_sym->info.typ == 239) && string_eq((*node).name, from_c_string("last"))) {
		(*node).return_type = ((*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(left_sym->info))).elem_type;
		return (*node).return_type;
	}
	bait__checker__Checker_or_block(c, &(*node));
	bait__checker__Checker_set_conc_types(c, &(*node), def.generic_names, def.key);
	return (*node).return_type;
}

void bait__checker__Checker_set_conc_types(bait__checker__Checker* c, bait__ast__CallExpr* node, Array_string generic_names, string key) {
	if ((*node).concrete_types.length == 0) {
		return ;
	}
	c->need_generic_resolve = bait__ast__Table_register_concrete(c->table, key, (*node).concrete_types) || c->need_generic_resolve;
	bait__ast__TypeSymbol* ret_sym = bait__ast__Table_get_sym(*c->table, (*node).return_type);
	if (ret_sym->kind == bait__ast__TypeKind__generic) {
		i32 idx = Array_index_string(generic_names, ret_sym->mix_name);
		(*node).return_type = (*(bait__ast__Type*)(Array_get((*node).concrete_types, idx)));
	}
}

void bait__checker__Checker_call_args(bait__checker__Checker* c, bait__ast__CallExpr* node, i32 poffset, Array_string generic_names, Array_bait__ast__Param params) {
	bool should_resolve_generics = generic_names.length != (*node).concrete_types.length || c->cur_concrete_types.length > 0;
	Array_bait__ast__Type resolved = new_array(generic_names.length, 0, sizeof(bait__ast__Type));
	for (i32 i = 0; i < (*node).args.length; i++) {
		bait__ast__CallArg* arg = &(*(bait__ast__CallArg*)(Array_get((*node).args, i)));
		bait__ast__Param param = (*(bait__ast__Param*)(Array_get(params, (i32)(i + poffset))));
		bait__ast__Type param_type = param.typ;
		bait__ast__TypeSymbol* psym = bait__ast__Table_get_sym(*c->table, param_type);
		c->expected_type = param_type;
		(*arg).typ = bait__checker__Checker_expr_id(c, (*arg).expr);
		bait__ast__Expr arg_expr = bait__ast__Pool_expr(*c->pool, (*arg).expr);
		if ((*arg).typ == bait__ast__ERROR_TYPE || ((*arg).typ == bait__ast__VOID_TYPE && !((arg_expr.typ == 171)))) {
			continue;
		}
		if (psym->kind == bait__ast__TypeKind__generic && !Array_contains_string(generic_names, psym->mix_name)) {
			param_type = bait__checker__Checker_concrete_type(c, param_type);
			(*arg).typ = bait__checker__Checker_concrete_type(c, (*arg).typ);
		} else if (should_resolve_generics && psym->kind == bait__ast__TypeKind__generic) {
			i32 gi = Array_index_string(generic_names, psym->mix_name);
			bait__ast__TypeSymbol* arg_sym = bait__ast__Table_get_sym(*c->table, (*arg).typ);
			if (arg_sym->kind == bait__ast__TypeKind__generic) {
				i32 pi = Array_index_string(c->cur_generic_names, arg_sym->mix_name);
				if (pi >= 0 && pi < c->cur_concrete_types.length) {
					(*arg).typ = (*(bait__ast__Type*)(Array_get(c->cur_concrete_types, pi)));
				}
			} else if (arg_sym->kind == bait__ast__TypeKind__generic_inst) {
				(*arg).typ = bait__checker__Checker_concrete_type(c, (*arg).typ);
			}
			if ((*(bait__ast__Type*)(Array_get(resolved, gi))) == 0) {
				Array_set(&resolved, gi, (bait__ast__Type[]){(*arg).typ});
				if (gi < (*node).concrete_types.length) {
					Array_set(&(*node).concrete_types, gi, (bait__ast__Type[]){(*arg).typ});
				} else {
					Array_push(&(*node).concrete_types, (bait__ast__Type[]){(*arg).typ});
				}
			}
			param_type = (*(bait__ast__Type*)(Array_get(resolved, gi)));
		}
		if (!bait__checker__Checker_check_types(*c, (*arg).typ, param_type)) {
			if (bait__checker__Checker_can_promote(*c, (*arg).typ, param_type)) {
				(*arg).expr = bait__ast__Pool_add_expr(c->pool, v_bait__ast__AsCast_to_bait__ast__Expr((bait__ast__AsCast){.expr_type = 0, .expr = (*arg).expr, .target = param_type, .pos = {0}}));
				(*arg).typ = param_type;
			} else {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("type "), bait__ast__Table_type_name(*c->table, (*arg).typ), from_c_string(" not matches "), bait__ast__Table_type_name(*c->table, param_type), from_c_string(" in argument "), i32_str((i32)(i + 1)), from_c_string(""), })), (*node).pos);
			}
		} else if (!param.is_mut && bait__ast__Type_get_nr_amp(param_type) > bait__ast__Type_get_nr_amp((*arg).typ) && (*arg).typ != bait__ast__ANY_TYPE && bait__ast__Type_idx(param_type) != (i32)(bait__ast__VOID_TYPE)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("cannot use "), bait__ast__Table_type_name(*c->table, (*arg).typ), from_c_string(" as "), bait__ast__Table_type_name(*c->table, param_type), from_c_string(" in argument "), i32_str((i32)(i + 1)), from_c_string(""), })), (*node).pos);
		}
		(*arg).exp_type = param_type;
		(*arg).is_ref_param = bait__ast__Param_is_ref(param);
		arg_expr = bait__ast__Pool_expr(*c->pool, (*arg).expr);
		if ((arg_expr.typ == 177)) {
			bait__ast__Ident expr = (*v_bait__ast__Ident_from_bait__ast__Expr(arg_expr));
			if ((*arg).is_mut) {
				if (!param.is_mut) {
					bait__checker__Checker_warn(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("unnecessary `mut` for argument `"), expr.name, from_c_string("`"), })), expr.pos);
				}
				if (!expr.is_mut) {
					bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("`"), expr.name, from_c_string("` is not declared as mutable"), })), expr.pos);
				}
			} else if (param.is_mut) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("add `mut` to argument for parameter `"), param.name, from_c_string("`"), })), expr.pos);
			}
		} else if ((*arg).is_mut || param.is_mut) {
			bait__checker__Checker_warn_immutable_root(c, arg_expr, from_c_string("`mut` argument"));
		}
	}
	if (c->cur_concrete_types.length > 0) {
		bait__ast__CallExpr_register_inst_types(&(*node), bait__ast__inst_key(c->cur_concrete_types), (*node).concrete_types);
	}
}

void bait__checker__Checker_or_block(bait__checker__Checker* c, bait__ast__CallExpr* node) {
	bait__ast__TypeSymbol* ret_sym = bait__ast__Table_get_sym(*c->table, (*node).return_type);
	if (ret_sym->kind != bait__ast__TypeKind__result) {
		if ((*node).or_block.kind != bait__ast__OrKind__none) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("`"), (*node).name, from_c_string("()` does not return a result, it cannot have an `or {}` block OR `!`"), })), (*node).pos);
		}
		return ;
	}
	if ((*node).or_block.kind == bait__ast__OrKind__none) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("`"), (*node).name, from_c_string("()` returns a result, it requires an `or {}` block OR propagation `!`"), })), (*node).pos);
		return ;
	}
	(*node).return_type = ret_sym->parent;
	if ((*node).or_block.kind == bait__ast__OrKind__prop) {
		bait__ast__TypeSymbol* cur_fun_ret_sym = bait__ast__Table_get_sym(*c->table, c->cur_fun.return_type);
		if (cur_fun_ret_sym->kind != bait__ast__TypeKind__result && !bait__ast__FunDecl_is_main(c->cur_fun)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("`"), c->cur_fun.name, from_c_string("` must return a result to use propagation"), })), (*node).pos);
		}
		return ;
	}
	c->is_or_block = true;
	bait__checker__Checker_open_scope(c);
	bait__context__Scope_register(c->scope, from_c_string("err"), (bait__context__ScopeObject){.kind = bait__context__ObjectKind__variable, .typ = bait__ast__STRING_TYPE, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
	bait__ast__Type last_stmt_type = bait__checker__Checker_stmts_with_return(c, (*node).or_block.stmts, (*node).return_type);
	bait__checker__Checker_close_scope(c);
	c->is_or_block = false;
	if (last_stmt_type == bait__ast__ERROR_TYPE) {
		return ;
	}
	if (!bait__checker__Checker_check_types(*c, last_stmt_type, ret_sym->parent)) {
		if (bait__checker__Checker_has_toplevel_return(*c, (*node).or_block.stmts)) {
			return ;
		}
		string msg = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("`or` bock must:\n  - Provide a default value of type `"), bait__ast__Table_type_name(*c->table, ret_sym->parent), from_c_string("`, OR\n  - Change the control-flow (return/continue/break), OR\n  - Call a @noreturn function"), }));
		bait__checker__Checker_error(c, msg, (*node).pos);
	}
}

void bait__checker__Checker_resolve_generics_funs(bait__checker__Checker* c) {
	for (i32 _t559 = 0; _t559 < c->file.generic_funs.length; _t559++) {
		bait__ast__StmtId id = (*(bait__ast__StmtId*)(Array_get(c->file.generic_funs, _t559)));
		bait__ast__Stmt stmt = bait__ast__Pool_stmt(*c->pool, id);
		if ((stmt.typ == 155)) {
			Array_Array_bait__ast__Type gtypes = (*(Array_Array_bait__ast__Type*)(map_get_or_init(&c->table->generic_fun_types, (*stmt.v_bait__ast__FunDecl).key, _map_init_Array_Array_bait__ast__Type)));
			for (i32 _t560 = 0; _t560 < gtypes.length; _t560++) {
				Array_bait__ast__Type concrete = (*(Array_bait__ast__Type*)(Array_get(gtypes, _t560)));
				c->cur_concrete_types = concrete;
				bait__checker__Checker_fun_instance(c, &(*stmt.v_bait__ast__FunDecl));
			}
		}
	}
}


bait__ast__Type bait__checker__Checker_if_match(bait__checker__Checker* c, bait__ast__IfMatch* node) {
	bool was_if_match_expr = c->is_if_match_expr;
	if (c->is_if_match_expr) {
		(*node).is_expr = true;
	}
	if ((*node).is_expr) {
		c->is_if_match_expr = true;
		(*node).typ = c->expected_type;
	}
	bait__ast__TypeSymbol* cond_sym = (bait__ast__TypeSymbol*)memcpy(malloc(sizeof(bait__ast__TypeSymbol)), &(bait__ast__TypeSymbol){.pkg = {0}, .mix_name = {0}, .key = {0}, .kind = 0, .methods = new_array(0, 0, sizeof(bait__ast__FunDecl)), .parent = 0, .overloads = new_map(sizeof(bait__ast__FunDecl), 0), .is_pub = 0, .info = v_bait__ast__EmptyInfo_to_bait__ast__TypeInfo((bait__ast__EmptyInfo){})}, sizeof(bait__ast__TypeSymbol));
	bool sumtype_match = false;
	if ((*node).is_match) {
		i32 _t564;
		if ((*node).has_else) {
			_t564 = 2;
		} else {
			_t564 = 1;
		}
		i32 min_branches = _t564;
		if ((*node).branches.length < min_branches) {
			bait__checker__Checker_error(c, from_c_string("match needs at least one non-else branch"), (*node).pos);
			return bait__ast__ERROR_TYPE;
		}
		bait__ast__InfixExpr first_cond = (*v_bait__ast__InfixExpr_from_bait__ast__Expr(bait__ast__Pool_expr(*c->pool, (*(bait__ast__IfBranch*)(Array_get((*node).branches, 0))).cond)));
		while (first_cond.op == bait__token__Token__key_or) {
			first_cond = (*v_bait__ast__InfixExpr_from_bait__ast__Expr(bait__ast__Pool_expr(*c->pool, first_cond.left)));
		}
		bait__ast__Expr first_left = bait__ast__Pool_expr(*c->pool, first_cond.left);
		bait__ast__Type cond_type = bait__checker__Checker_expr(c, &first_left);
		(*node).subject_type = cond_type;
		if ((first_left.typ == 177)) {
			bait__ast__Ident left = (*v_bait__ast__Ident_from_bait__ast__Expr(first_left));
			if (left.smartcast_from != (bait__ast__Type)(0)) {
				cond_type = left.smartcast_from;
			}
		}
		cond_sym = bait__ast__Table_get_sym(*c->table, cond_type);
		sumtype_match = cond_sym->kind == bait__ast__TypeKind__sum_type;
	}
	Array_string branch_exprs = new_array(0, 0, sizeof(string));
	i32 nr_branches_return = 0;
	for (i32 i = 0; i < (*node).branches.length; i++) {
		bait__ast__IfBranch* branch = &(*(bait__ast__IfBranch*)(Array_get((*node).branches, i)));
		bait__checker__Checker_open_scope(c);
		c->is_sumtype_match = sumtype_match;
		if (!(*node).has_else || i < (i32)((*node).branches.length - 1)) {
			if ((*node).is_comptime) {
				if (bait__checker__Checker_comptime_if_condition(c, bait__ast__Pool_expr(*c->pool, (*branch).cond))) {
					(*node).ct_eval_branch = i;
				} else {
					bait__checker__Checker_close_scope(c);
					continue;
				}
			} else {
				c->can_smartcast = true;
				bait__ast__Type cond_type = bait__checker__Checker_expr_id(c, (*branch).cond);
				c->can_smartcast = false;
				if ((*node).is_match) {
					string key = bait__ast__Expr_repr(bait__ast__Pool_expr(*c->pool, ((*v_bait__ast__InfixExpr_from_bait__ast__Expr(bait__ast__Pool_expr(*c->pool, (*branch).cond)))).right), c->pool);
					if (Array_contains_string(branch_exprs, key)) {
						bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("match case `"), key, from_c_string("` is already handled"), })), (*branch).pos);
					} else {
						Array_push(&branch_exprs, (string[]){key});
					}
				}
				if (!c->is_sumtype_match && cond_type != bait__ast__BOOL_TYPE && cond_type != bait__ast__ERROR_TYPE) {
					bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("expected `bool`, got `"), bait__ast__Table_type_name(*c->table, cond_type), from_c_string("`"), })), (*node).pos);
				}
			}
		} else if ((*node).is_comptime) {
			(*node).ct_eval_branch = i;
		}
		c->is_sumtype_match = false;
		if ((*node).is_expr) {
			bait__ast__Type last_type = bait__checker__Checker_stmts_with_return(c, (*branch).stmts, (*node).typ);
			bait__checker__Checker_close_scope(c);
			if (last_type == bait__ast__ERROR_TYPE) {
				continue;
			}
			if ((*branch).stmts.length == 0) {
				bait__checker__Checker_error(c, from_c_string("branch does not return a value"), (*branch).pos);
				continue;
			}
			bait__ast__Stmt last = bait__ast__Pool_stmt(*c->pool, (*(bait__ast__StmtId*)(Array_last((*branch).stmts))));
			if (bait__checker__Checker_is_noreturn(*c, last)) {
				continue;
			}
			if (bait__checker__Checker_stmt_returns(*c, last)) {
				nr_branches_return += 1;
			} else {
				bait__checker__Checker_error(c, from_c_string("branch does not return a value"), (*branch).pos);
				continue;
			}
			if ((*node).typ == bait__ast__VOID_TYPE) {
				(*node).typ = last_type;
			} else if (!bait__checker__Checker_check_types(*c, last_type, (*node).typ)) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("branch returns "), bait__ast__Table_type_name(*c->table, last_type), from_c_string(", expected "), bait__ast__Table_type_name(*c->table, (*node).typ), from_c_string(""), })), (*branch).pos);
			}
		} else {
			bait__checker__Checker_stmts(c, (*branch).stmts);
			bait__checker__Checker_close_scope(c);
			if (bait__checker__Checker_has_toplevel_return(*c, (*branch).stmts)) {
				nr_branches_return += 1;
			}
		}
		if ((*node).is_comptime && (*node).ct_eval_branch >= 0) {
			break;
		}
	}
	if ((*node).is_match) {
		bait__checker__Checker_check_exhaustive_match(c, cond_sym->info, branch_exprs, (*node));
	}
	c->returns = nr_branches_return == (*node).branches.length;
	c->is_if_match_expr = was_if_match_expr;
	return (*node).typ;
}

void bait__checker__Checker_check_exhaustive_match(bait__checker__Checker* c, bait__ast__TypeInfo info, Array_string branch_exprs, bait__ast__IfMatch node) {
	bool is_exhaustive = true;
	Array_string unhandled = new_array(0, 0, sizeof(string));
	if ((info.typ == 241)) {
		for (i32 _t583 = 0; _t583 < (*info.v_bait__ast__EnumInfo).vals.length; _t583++) {
			string val = (*(string*)(Array_get((*info.v_bait__ast__EnumInfo).vals, _t583)));
			if (!Array_contains_string(branch_exprs, val)) {
				is_exhaustive = false;
				Array_push(&unhandled, (string[]){val});
			}
		}
	} else if ((info.typ == 230)) {
		for (i32 _t584 = 0; _t584 < (*info.v_bait__ast__SumTypeInfo).variants.length; _t584++) {
			bait__ast__Type typ = (*(bait__ast__Type*)(Array_get((*info.v_bait__ast__SumTypeInfo).variants, _t584)));
			string variant = bait__ast__Table_type_name(*c->table, typ);
			if (!Array_contains_string(branch_exprs, variant)) {
				is_exhaustive = false;
				Array_push(&unhandled, (string[]){variant});
			}
		}
	} else {
		is_exhaustive = false;
	}
	if (is_exhaustive) {
		if (node.has_else) {
			bait__checker__Checker_warn(c, from_c_string("match is exhaustive, else is unreachable"), node.pos);
		}
	} else if (!node.has_else) {
		string msg = from_c_string("match must be exhaustive");
		if (unhandled.length > 0) {
			msg = string_add(msg, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(" (add `else {}` or branches for "), Array_string_join(unhandled, from_c_string(", ")), from_c_string(")"), })));
		} else {
			msg = string_add(msg, from_c_string(" (add `else {}` branch)"));
		}
		bait__checker__Checker_error(c, msg, node.pos);
	}
}


bait__ast__Type bait__checker__Checker_index_expr(bait__checker__Checker* c, bait__ast__IndexExpr* node) {
	bait__ast__Expr left_expr = bait__ast__Pool_expr(*c->pool, (*node).left);
	(*node).left_type = bait__checker__Checker_expr(c, &left_expr);
	bool was_index = c->is_index;
	c->is_index = true;
	bait__ast__Expr index_expr = bait__ast__Pool_expr(*c->pool, (*node).index);
	bait__ast__Type idx_type = bait__checker__Checker_expr(c, &index_expr);
	(*node).index_type = idx_type;
	c->is_index = was_index;
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, (*node).left_type);
	if (sym->kind == bait__ast__TypeKind__array) {
		if ((index_expr.typ == 184)) {
			if (c->is_lhs_assign) {
				bait__checker__Checker_error(c, from_c_string("cannot assign to array slice"), (*node).pos);
				return bait__ast__ERROR_TYPE;
			}
			return (*node).left_type;
		}
		bait__checker__Checker_check_int_index(c, idx_type, (*node).pos);
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(sym->info));
		return info.elem_type;
	}
	if ((index_expr.typ == 184)) {
		bait__checker__Checker_error(c, from_c_string("slicing is only supported for arrays"), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	if (sym->kind == bait__ast__TypeKind__map) {
		if (idx_type == bait__ast__ERROR_TYPE) {
			return bait__ast__ERROR_TYPE;
		}
		bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
		if (idx_type != info.key_type) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("invalid map index `"), bait__ast__Table_type_name(*c->table, idx_type), from_c_string("`, expected `"), bait__ast__Table_type_name(*c->table, info.key_type), from_c_string("`"), })), (*node).pos);
			return bait__ast__ERROR_TYPE;
		}
		return info.val_type;
	}
	if (sym->kind == bait__ast__TypeKind__string) {
		if (c->is_lhs_assign) {
			bait__checker__Checker_error(c, from_c_string("cannot assign to string index"), (*node).pos);
			return bait__ast__ERROR_TYPE;
		}
		bait__checker__Checker_check_int_index(c, idx_type, (*node).pos);
		return bait__ast__U8_TYPE;
	}
	return (*node).left_type;
}

bait__ast__Type bait__checker__Checker_range_expr(bait__checker__Checker* c, bait__ast__RangeExpr* node) {
	if (!c->is_index) {
		bait__checker__Checker_error(c, from_c_string("range expression is only allowed for indexing"), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	bait__ast__Expr low = bait__ast__Pool_expr(*c->pool, (*node).low);
	if (!((low.typ == 163))) {
		bait__ast__Type lt = bait__checker__Checker_expr(c, &low);
		bait__checker__Checker_check_int_index(c, lt, (*node).pos);
	}
	bait__ast__Expr high = bait__ast__Pool_expr(*c->pool, (*node).high);
	if (!((high.typ == 163))) {
		bait__ast__Type ht = bait__checker__Checker_expr(c, &high);
		bait__checker__Checker_check_int_index(c, ht, (*node).pos);
	}
	return bait__ast__VOID_TYPE;
}

void bait__checker__Checker_check_int_index(bait__checker__Checker* c, bait__ast__Type typ, bait__token__Pos pos) {
	if (typ == bait__ast__ERROR_TYPE) {
		return ;
	}
	if (!bait__checker__Checker_check_types(*c, typ, bait__ast__I32_TYPE)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("non-integer index `"), bait__ast__Table_type_name(*c->table, typ), from_c_string("`"), })), pos);
	}
}


bait__ast__Type bait__checker__Checker_infix_expr(bait__checker__Checker* c, bait__ast__InfixExpr* node) {
	if ((*node).op == bait__token__Token__key_or && c->can_smartcast) {
		c->can_smartcast = false;
		bait__ast__Type typ = bait__checker__Checker_infix_expr(c, &(*node));
		c->can_smartcast = true;
		return typ;
	}
	bait__ast__Expr left_expr = bait__ast__Pool_expr(*c->pool, (*node).left);
	(*node).left_type = bait__checker__Checker_expr(c, &left_expr);
	if ((*node).left_type == bait__ast__ERROR_TYPE) {
		return bait__ast__ERROR_TYPE;
	}
	if (c->is_sumtype_match && (*node).op == bait__token__Token__eq) {
		(*node).op = bait__token__Token__key_is;
	}
	if ((*node).op == bait__token__Token__key_is) {
		return bait__checker__Checker_is_sumtype_variant_infix(c, &(*node));
	}
	c->expected_type = (*node).left_type;
	bait__ast__Expr right_expr = bait__ast__Pool_expr(*c->pool, (*node).right);
	(*node).right_type = bait__checker__Checker_expr(c, &right_expr);
	if ((*node).right_type == bait__ast__ERROR_TYPE) {
		return bait__ast__ERROR_TYPE;
	}
	if (!bait__checker__Checker_check_types(*c, (*node).right_type, (*node).left_type)) {
		if (bait__checker__Checker_can_promote(*c, (*node).right_type, (*node).left_type)) {
			(*node).right = bait__ast__Pool_add_expr(c->pool, v_bait__ast__AsCast_to_bait__ast__Expr((bait__ast__AsCast){.expr_type = 0, .expr = (*node).right, .target = (*node).left_type, .pos = {0}}));
			(*node).right_type = (*node).left_type;
		} else if (bait__checker__Checker_can_promote(*c, (*node).left_type, (*node).right_type)) {
			(*node).left = bait__ast__Pool_add_expr(c->pool, v_bait__ast__AsCast_to_bait__ast__Expr((bait__ast__AsCast){.expr_type = 0, .expr = (*node).left, .target = (*node).right_type, .pos = {0}}));
			(*node).left_type = (*node).right_type;
		} else {
			string err_msg = from_c_string("");
			if ((*node).is_match) {
				err_msg = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("cannot match "), bait__ast__Table_type_name(*c->table, (*node).right_type), from_c_string(" to "), bait__ast__Table_type_name(*c->table, (*node).left_type), from_c_string(""), }));
			} else {
				err_msg = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("infix expr: types "), bait__ast__Table_type_name(*c->table, (*node).left_type), from_c_string(" and "), bait__ast__Table_type_name(*c->table, (*node).right_type), from_c_string(" do not match"), }));
			}
			bait__checker__Checker_error(c, err_msg, (*node).pos);
		}
	}
	if ((*node).left_type == bait__ast__I64_TYPE || (*node).left_type == bait__ast__U64_TYPE || (*node).left_type == bait__ast__U32_TYPE) {
		(*node).right = bait__ast__Pool_add_expr(c->pool, v_bait__ast__AsCast_to_bait__ast__Expr((bait__ast__AsCast){.expr_type = 0, .expr = (*node).right, .target = (*node).left_type, .pos = {0}}));
	}
	if (bait__token__Token_is_compare((*node).op)) {
		if ((*node).op == bait__token__Token__eq || (*node).op == bait__token__Token__ne) {
			Array_push(&c->table->needed_equality_funs, (bait__ast__Type[]){(*node).left_type});
		}
		return bait__ast__BOOL_TYPE;
	}
	bait__ast__TypeSymbol* lsym = bait__ast__Table_get_sym(*c->table, (*node).left_type);
	bait__ast__FunDecl overload = bait__ast__Table_get_overload(*c->table, lsym, bait__token__Token_js_repr((*node).op));
	if (overload.name.length > 0) {
		return overload.return_type;
	}
	return (*node).left_type;
}

bait__ast__Type bait__checker__Checker_is_sumtype_variant_infix(bait__checker__Checker* c, bait__ast__InfixExpr* node) {
	bait__ast__Ident right = (*v_bait__ast__Ident_from_bait__ast__Expr(bait__ast__Pool_expr(*c->pool, (*node).right)));
	if (string_eq(right.pkg, from_c_string("")) && !string_eq(c->pkg, from_c_string("main")) && !string_eq(c->pkg, from_c_string("builtin"))) {
		right.pkg = c->pkg;
		bait__ast__Pool_set_expr(c->pool, (*node).right, v_bait__ast__Ident_to_bait__ast__Expr(right));
	}
	(*node).right_type = bait__ast__Table_get_idx(*c->table, bait__ast__Ident_full_name(right));
	if (!c->can_smartcast) {
		return bait__ast__BOOL_TYPE;
	}
	bait__ast__Expr node_left = bait__ast__Pool_expr(*c->pool, (*node).left);
	if ((node_left.typ == 177)) {
		bait__ast__Ident left = (*v_bait__ast__Ident_from_bait__ast__Expr(node_left));
		bait__context__Scope_smartcast(c->scope, bait__ast__Ident_full_name(left), (*node).right_type, (*node).left_type);
		return bait__ast__BOOL_TYPE;
	}
	if ((node_left.typ == 185)) {
		bait__ast__SelectorExpr left = (*v_bait__ast__SelectorExpr_from_bait__ast__Expr(node_left));
		string name = string_add(string_add(bait__ast__Ident_full_name(((*v_bait__ast__Ident_from_bait__ast__Expr(bait__ast__Pool_expr(*c->pool, left.expr))))), from_c_string(".")), left.field_name);
		bait__context__Scope_update_type(c->scope, name, (*node).right_type);
		return bait__ast__BOOL_TYPE;
	}
	return bait__ast__BOOL_TYPE;
}


void bait__checker__Checker_expect_mutable(bait__checker__Checker* c, bait__ast__Expr e) {
	if ((e.typ == 177)) {
		if (!(*e.v_bait__ast__Ident).is_mut) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("`"), bait__ast__Ident_full_name((*e.v_bait__ast__Ident)), from_c_string("` is immutable"), })), (*e.v_bait__ast__Ident).pos);
		}
		return ;
	}
	if ((e.typ == 185)) {
		bait__checker__Checker_expect_mutable(c, bait__ast__Pool_expr(*c->pool, (*e.v_bait__ast__SelectorExpr).expr));
		{
			(void)(bait__checker__Checker_expect_field_mutable(c, (*e.v_bait__ast__SelectorExpr)));
		}
	}
}

bool bait__checker__Checker_expect_field_mutable(bait__checker__Checker* c, bait__ast__SelectorExpr left) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, left.expr_type);
	bait__ast__StructField field = bait__ast__TypeSymbol_find_field(*sym, left.field_name, (*c->table));
	if (!bait__checker__Checker_is_field_writable(*c, sym, field)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("field `"), sym->mix_name, from_c_string("."), left.field_name, from_c_string("` is immutable"), })), left.pos);
		return false;
	}
	return true;
}

bool bait__checker__Checker_is_field_writable(bait__checker__Checker c, bait__ast__TypeSymbol* sym, bait__ast__StructField field) {
	if (field.is_global) {
		return true;
	}
	if (!field.is_mut) {
		return false;
	}
	bool is_foreign = string_starts_with(sym->mix_name, from_c_string("C.")) || string_starts_with(sym->mix_name, from_c_string("JS."));
	return is_foreign || string_eq(sym->pkg, c.pkg);
}

void bait__checker__Checker_warn_immutable_root(bait__checker__Checker* c, bait__ast__Expr e, string what) {
	if ((e.typ == 177)) {
		if (!(*e.v_bait__ast__Ident).is_mut) {
			bait__checker__Checker_warn(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), what, from_c_string(" through immutable `"), bait__ast__Ident_full_name((*e.v_bait__ast__Ident)), from_c_string("`"), })), (*e.v_bait__ast__Ident).pos);
		}
		return ;
	}
	if ((e.typ == 185)) {
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, (*e.v_bait__ast__SelectorExpr).expr_type);
		bait__ast__StructField field = bait__ast__TypeSymbol_find_field(*sym, (*e.v_bait__ast__SelectorExpr).field_name, (*c->table));
		if (field.typ != bait__ast__ERROR_TYPE) {
			if (!bait__checker__Checker_is_field_writable(*c, sym, field)) {
				bait__checker__Checker_warn(c, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), what, from_c_string(" through immutable field `"), sym->mix_name, from_c_string("."), (*e.v_bait__ast__SelectorExpr).field_name, from_c_string("`"), })), (*e.v_bait__ast__SelectorExpr).pos);
				return ;
			}
		}
		bait__checker__Checker_warn_immutable_root(c, bait__ast__Pool_expr(*c->pool, (*e.v_bait__ast__SelectorExpr).expr), what);
		return ;
	}
	if ((e.typ == 178)) {
		if (bait__ast__Type_get_nr_amp((*e.v_bait__ast__IndexExpr).left_type) > 0) {
			return ;
		}
		bait__checker__Checker_warn_immutable_root(c, bait__ast__Pool_expr(*c->pool, (*e.v_bait__ast__IndexExpr).left), what);
	}
}


void bait__checker__Checker_toplevel_redefinitions(bait__checker__Checker* c) {
	Array _t632 = Map_keys(c->sema_ctx->scopes);
	for (i32 _t633 = 0; _t633 < _t632.length; _t633++) {
		string pkg = *(string*)(Array_get(_t632, _t633));
		bait__context__Scope* scope = (*(bait__context__Scope**)(map_get_or_init(&c->sema_ctx->scopes, pkg, NULL)));
		c->pkg = pkg;
		bait__checker__Checker_check_scope_redefs(c, scope);
	}
}

void bait__checker__Checker_check_scope_redefs(bait__checker__Checker* c, bait__context__Scope* scope) {
	Array_string redefined_syms = bait__context__Scope_get_unique_redefinitions(*scope);
	for (i32 _t633 = 0; _t633 < redefined_syms.length; _t633++) {
		string redef = (*(string*)(Array_get(redefined_syms, _t633)));
		bait__checker__Checker_generic_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("redefinition of `"), redef, from_c_string("`"), })));
		bait__checker__Checker_add_conflicts(c, redef);
	}
}

void bait__checker__Checker_add_conflicts(bait__checker__Checker* c, string name) {
	for (i32 _t633 = 0; _t633 < c->files.length; _t633++) {
		bait__ast__File file = (*(bait__ast__File*)(Array_get(c->files, _t633)));
		if (!string_eq(file.pkg_name, c->pkg) && !string_eq(file.pkg_name, from_c_string("builtin"))) {
			continue;
		}
		for (i32 _t634 = 0; _t634 < file.imports.length; _t634++) {
			bait__ast__Import imp = (*(bait__ast__Import*)(Array_get(file.imports, _t634)));
			if (string_eq(imp.alias, name)) {
				bait__checker__Checker_conflict_err(c, file.path, imp.pos, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("import "), imp.name, from_c_string(""), })));
			}
		}
		for (i32 _t635 = 0; _t635 < file.stmts.length; _t635++) {
			bait__ast__StmtId id = (*(bait__ast__StmtId*)(Array_get(file.stmts, _t635)));
			bait__ast__Stmt stmt = bait__ast__Pool_stmt(*c->pool, id);
			if (bait__checker__is_redef(name, stmt)) {
				bait__checker__Checker_conflict_err(c, file.path, bait__ast__Stmt_pos(stmt, c->pool), bait__checker__Checker_get_signature(c, stmt));
			}
		}
	}
}

void bait__checker__Checker_conflict_err(bait__checker__Checker* c, string path, bait__token__Pos pos, string signature) {
	Array_push(&c->errors, (bait__errors__Message[]){(bait__errors__Message){.kind = bait__errors__Kind__info, .path = path, .pos = pos, .title = from_c_string("conflict"), .msg = signature}});
}

string bait__checker__Checker_get_signature(bait__checker__Checker* c, bait__ast__Stmt s) {
	bait__ast__Stmt stmt = s;
	if ((stmt.typ == 149)) {
		bait__checker__Checker_const_decl(c, &(*stmt.v_bait__ast__ConstDecl));
		string typ = bait__ast__Table_type_name(*c->table, (*stmt.v_bait__ast__ConstDecl).typ);
		return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("const "), typ, from_c_string(""), }));
	} else if ((stmt.typ == 150)) {
		return from_c_string("enum");
	} else if ((stmt.typ == 155)) {
		return bait__ast__Table_fun_decl_signature(*c->table, (*stmt.v_bait__ast__FunDecl));
	} else if ((stmt.typ == 156)) {
		bait__checker__Checker_static_decl(c, &(*stmt.v_bait__ast__StaticDecl));
		string typ = bait__ast__Table_type_name(*c->table, (*stmt.v_bait__ast__StaticDecl).typ);
		return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("static "), typ, from_c_string(""), }));
	} else if ((stmt.typ == 159)) {
		return from_c_string("struct");
	} else if ((stmt.typ == 160)) {
		return bait__ast__Table_type_decl_signature(*c->table, (*stmt.v_bait__ast__TypeDecl));
	} else {
	}
	return from_c_string("");
}

bool bait__checker__is_redef(string name, bait__ast__Stmt stmt) {
	bool _t638;
	if ((stmt.typ == 149)) {
		_t638 = string_eq((*stmt.v_bait__ast__ConstDecl).name, name);
	} else if ((stmt.typ == 150)) {
		_t638 = string_eq((*stmt.v_bait__ast__EnumDecl).name, name);
	} else if ((stmt.typ == 155)) {
		_t638 = (*stmt.v_bait__ast__FunDecl).lang == bait__ast__Language__bait && string_eq((*stmt.v_bait__ast__FunDecl).name, name);
	} else if ((stmt.typ == 156)) {
		_t638 = string_eq((*stmt.v_bait__ast__StaticDecl).name, name);
	} else if ((stmt.typ == 159)) {
		_t638 = string_eq((*stmt.v_bait__ast__StructDecl).name, name);
	} else if ((stmt.typ == 160)) {
		_t638 = string_eq((*stmt.v_bait__ast__TypeDecl).name, name);
	} else {
		_t638 = false;
	}
	return _t638;
}


void bait__checker__Checker_return_stmt(bait__checker__Checker* c, bait__ast__ReturnStmt* node) {
	c->expected_type = bait__ast__Table_unwrap_result(*c->table, c->cur_fun.return_type);
	bait__ast__ExprId value = (*node).expr;
	bool is_wrapped = false;
	bait__ast__Expr wrapper = bait__ast__Pool_expr(*c->pool, (*node).expr);
	if ((wrapper.typ == 188)) {
		if ((*wrapper.v_bait__ast__StructInit).typ == bait__ast__PLACEHOLDER_TYPE) {
			is_wrapped = true;
			bait__ast__ExprId _t641;
			if ((*wrapper.v_bait__ast__StructInit).fields.length > 0) {
				_t641 = (*(bait__ast__StructInitField*)(Array_get((*wrapper.v_bait__ast__StructInit).fields, 0))).expr;
			} else {
				_t641 = bait__ast__NO_EXPR;
			}
			value = _t641;
		}
	}
	bait__ast__Type _t642;
	if (value == bait__ast__NO_EXPR) {
		_t642 = bait__ast__VOID_TYPE;
	} else {
		_t642 = bait__checker__Checker_expr_id(c, value);
	}
	bait__ast__Type expr_type = _t642;
	(*node).typ = expr_type;
	if (!bait__checker__Checker_check_types(*c, expr_type, c->cur_fun.return_type)) {
		string msg = from_c_string("");
		if (c->cur_fun.return_type == bait__ast__VOID_TYPE) {
			msg = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("function `"), c->cur_fun.name, from_c_string("` should return nothing"), }));
		} else {
			msg = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("expected return value of type "), bait__ast__Table_type_name(*c->table, c->cur_fun.return_type), from_c_string(""), }));
		}
		if (expr_type > bait__ast__VOID_TYPE) {
			msg = string_add(msg, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(", got "), bait__ast__Table_type_name(*c->table, expr_type), from_c_string(""), })));
		}
		bait__checker__Checker_error(c, msg, (*node).pos);
	}
	bait__ast__TypeSymbol* return_sym = bait__ast__Table_get_sym(*c->table, c->cur_fun.return_type);
	if (return_sym->kind == bait__ast__TypeKind__result) {
		bait__ast__TypeSymbol* expr_sym = bait__ast__Table_get_sym(*c->table, expr_type);
		if (is_wrapped || expr_sym->kind == bait__ast__TypeKind__result) {
			return ;
		}
		bait__ast__StructInit res_expr = (bait__ast__StructInit){.typ = 0, .pos = {0}, .name = from_c_string("Result"), .fields = new_array(0, 0, sizeof(bait__ast__StructInitField)), .concrete_types = new_array(0, 0, sizeof(bait__ast__Type))};
		if (expr_type != bait__ast__VOID_TYPE) {
			res_expr.fields = new_array_from_c(1, 1, sizeof(bait__ast__StructInitField), (bait__ast__StructInitField[1]){(bait__ast__StructInitField){.name = from_c_string("data"), .expr = (*node).expr, .typ = 0, .pos = {0}}, });
		}
		(*node).expr = bait__ast__Pool_add_expr(c->pool, v_bait__ast__StructInit_to_bait__ast__Expr(res_expr));
	}
}

bait__ast__Type bait__checker__Checker_stmts_with_return(bait__checker__Checker* c, Array_bait__ast__StmtId stmts, bait__ast__Type expected) {
	for (i32 i = 0; i < (i32)(stmts.length - 1); i += 1) {
		bait__checker__Checker_stmt_id(c, (*(bait__ast__StmtId*)(Array_get(stmts, i))));
	}
	if (stmts.length == 0) {
		return bait__ast__VOID_TYPE;
	}
	bool was_expecting_expr = c->expecting_expr;
	c->expecting_expr = true;
	c->expected_type = expected;
	bait__ast__Stmt last = bait__ast__Pool_stmt(*c->pool, (*(bait__ast__StmtId*)(Array_get(stmts, (i32)(stmts.length - 1)))));
	bait__checker__Checker_stmt(c, &last);
	c->expecting_expr = was_expecting_expr;
	bait__ast__Type _t650;
	if ((last.typ == 151)) {
		_t650 = (*last.v_bait__ast__ExprStmt).typ;
	} else if ((last.typ == 162)) {
		_t650 = (*last.v_bait__ast__IfMatch).typ;
	} else {
		_t650 = bait__ast__VOID_TYPE;
	}
	return _t650;
}

bool bait__checker__Checker_stmt_returns(bait__checker__Checker c, bait__ast__Stmt stmt) {
	if ((stmt.typ == 151)) {
		return (*stmt.v_bait__ast__ExprStmt).typ != bait__ast__VOID_TYPE;
	}
	if ((stmt.typ == 162)) {
		return c.returns;
	}
	return false;
}

bool bait__checker__Checker_has_toplevel_return(bait__checker__Checker c, Array_bait__ast__StmtId stmts) {
	for (i32 _t652 = 0; _t652 < stmts.length; _t652++) {
		bait__ast__StmtId id = (*(bait__ast__StmtId*)(Array_get(stmts, _t652)));
		bait__ast__Stmt stmt = bait__ast__Pool_stmt(*c.pool, id);
		if ((stmt.typ == 158)) {
			return true;
		}
		if (bait__checker__Checker_is_noreturn(c, stmt)) {
			return true;
		}
	}
	return false;
}

bool bait__checker__Checker_is_noreturn(bait__checker__Checker c, bait__ast__Stmt stmt) {
	if ((stmt.typ == 151)) {
		bait__ast__Expr expr = bait__ast__Pool_expr(*c.pool, (*stmt.v_bait__ast__ExprStmt).expr);
		bool _t656;
		if ((expr.typ == 171)) {
			_t656 = (*expr.v_bait__ast__CallExpr).noreturn;
		} else {
			_t656 = false;
		}
		return _t656;
	}
	if ((stmt.typ == 161)) {
		return true;
	}
	return false;
}


void bait__checker__Checker_stmts(bait__checker__Checker* c, Array_bait__ast__StmtId stmts) {
	for (i32 _t657 = 0; _t657 < stmts.length; _t657++) {
		bait__ast__StmtId id = (*(bait__ast__StmtId*)(Array_get(stmts, _t657)));
		bait__checker__Checker_stmt_id(c, id);
	}
}

void bait__checker__Checker_stmt_id(bait__checker__Checker* c, bait__ast__StmtId id) {
	bait__ast__Stmt stmt = bait__ast__Pool_stmt(*c->pool, id);
	bait__checker__Checker_stmt(c, &stmt);
}

void bait__checker__Checker_stmt(bait__checker__Checker* c, bait__ast__Stmt* stmt) {
	if (((*stmt).typ == 146)) {
		bait__checker__Checker_assert_stmt(c, &(*(*stmt).v_bait__ast__AssertStmt));
	} else if (((*stmt).typ == 147)) {
		bait__checker__Checker_assign_stmt(c, &(*(*stmt).v_bait__ast__AssignStmt));
	} else if (((*stmt).typ == 148)) {
		bait__checker__Checker_block(c, &(*(*stmt).v_bait__ast__Block));
	} else if (((*stmt).typ == 149)) {
		bait__checker__Checker_const_decl(c, &(*(*stmt).v_bait__ast__ConstDecl));
	} else if (((*stmt).typ == 151)) {
		bait__checker__Checker_expr_stmt(c, &(*(*stmt).v_bait__ast__ExprStmt));
	} else if (((*stmt).typ == 150)) {
		bait__checker__Checker_enum_decl(c, &(*(*stmt).v_bait__ast__EnumDecl));
	} else if (((*stmt).typ == 152)) {
		bait__checker__Checker_for_loop(c, &(*(*stmt).v_bait__ast__ForLoop));
	} else if (((*stmt).typ == 153)) {
		bait__checker__Checker_for_classic_loop(c, &(*(*stmt).v_bait__ast__ForClassicLoop));
	} else if (((*stmt).typ == 154)) {
		bait__checker__Checker_for_in_loop(c, &(*(*stmt).v_bait__ast__ForInLoop));
	} else if (((*stmt).typ == 155)) {
		bait__checker__Checker_fun_decl(c, &(*(*stmt).v_bait__ast__FunDecl));
	} else if (((*stmt).typ == 156)) {
		bait__checker__Checker_static_decl(c, &(*(*stmt).v_bait__ast__StaticDecl));
	} else if (((*stmt).typ == 162)) {
		{
			(void)(bait__checker__Checker_if_match(c, &(*(*stmt).v_bait__ast__IfMatch)));
		}
	} else if (((*stmt).typ == 157)) {
		bait__checker__Checker_interface_decl(*c, (*(*stmt).v_bait__ast__InterfaceDecl));
	} else if (((*stmt).typ == 161)) {
		bait__checker__Checker_loop_control_stmt(c, (*(*stmt).v_bait__ast__LoopControlStmt));
	} else if (((*stmt).typ == 158)) {
		bait__checker__Checker_return_stmt(c, &(*(*stmt).v_bait__ast__ReturnStmt));
	} else if (((*stmt).typ == 159)) {
		bait__checker__Checker_struct_decl(c, (*(*stmt).v_bait__ast__StructDecl));
	} else if (((*stmt).typ == 160)) {
		bait__checker__Checker_type_decl(c, (*(*stmt).v_bait__ast__TypeDecl));
	} else {
		bait__checker__Checker_error(c, from_c_string("unexpected stmt"), bait__ast__Stmt_pos((*stmt), c->pool));
	}
	c->expected_type = bait__ast__VOID_TYPE;
}

void bait__checker__Checker_assert_stmt(bait__checker__Checker* c, bait__ast__AssertStmt* node) {
	c->can_smartcast = true;
	bait__ast__Type typ = bait__checker__Checker_expr_id(c, (*node).expr);
	c->can_smartcast = false;
	if (!bait__checker__Checker_check_types(*c, typ, bait__ast__BOOL_TYPE)) {
		bait__checker__Checker_error(c, from_c_string("assert must be of type bool"), (*node).pos);
	}
}

void bait__checker__Checker_block(bait__checker__Checker* c, bait__ast__Block* node) {
	bait__checker__Checker_open_scope(c);
	bait__checker__Checker_stmts(c, (*node).stmts);
	bait__checker__Checker_close_scope(c);
}

void bait__checker__Checker_const_decl(bait__checker__Checker* c, bait__ast__ConstDecl* node) {
	if ((*node).lang != bait__ast__Language__bait) {
		return ;
	}
	bait__ast__Expr expr = bait__ast__Pool_expr(*c->pool, (*node).expr);
	Result_bait__ast__Type_ _r64_1848 = bait__checker__Checker_non_void_expr(c, &expr);
	if (_r64_1848.is_error) {
		string err = _r64_1848.msg;
		return ;
	}
	(*node).typ = _r64_1848.data;
	bait__context__Scope_update_type((*(bait__context__Scope**)(map_get_or_init(&c->sema_ctx->scopes, c->pkg, NULL))), (*node).name, (*node).typ);
}

void bait__checker__Checker_expr_stmt(bait__checker__Checker* c, bait__ast__ExprStmt* node) {
	bait__ast__Expr expr = bait__ast__Pool_expr(*c->pool, (*node).expr);
	(*node).typ = bait__checker__Checker_expr(c, &expr);
	if (c->expecting_expr) {
		return ;
	}
	if ((expr.typ == 171)) {
		if ((*expr.v_bait__ast__CallExpr).return_type > bait__ast__VOID_TYPE) {
			bait__checker__Checker_warn(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("use `_ = "), bait__ast__Expr_repr(bait__ast__Pool_expr(*c->pool, (*node).expr), c->pool), from_c_string("` to explicitly ignore the return value"), })), (*expr.v_bait__ast__CallExpr).pos);
		}
		return ;
	}
	if (c->is_if_match_expr || c->is_or_block || (expr.typ == 162) || (expr.typ == 176)) {
		return ;
	}
	bait__checker__Checker_warn(c, from_c_string("expression evaluated but not used"), bait__ast__Expr_pos(expr));
}

void bait__checker__Checker_enum_decl(bait__checker__Checker* c, bait__ast__EnumDecl* node) {
	if ((*node).lang != bait__ast__Language__bait) {
		return ;
	}
	if ((*node).fields.length == 0) {
		bait__checker__Checker_error(c, from_c_string("enum cannot be empty"), (*node).pos);
		return ;
	}
	i32 cur_val = 0;
	for (i32 i = 0; i < (*node).fields.length; i++) {
		bait__ast__EnumField* field = &(*(bait__ast__EnumField*)(Array_get((*node).fields, i)));
		for (i32 j = 0; j < i; j += 1) {
			if (string_eq((*field).name, (*(bait__ast__EnumField*)(Array_get((*node).fields, j))).name)) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("duplicate field name "), (*field).name, from_c_string(""), })), (*field).pos);
				goto _t667;
			}
		}
		if ((*field).expr == bait__ast__NO_EXPR) {
			(*field).expr = bait__ast__Pool_add_expr(c->pool, v_bait__ast__IntegerLiteral_to_bait__ast__Expr((bait__ast__IntegerLiteral){.typ = 0, .val = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), i32_str(cur_val), from_c_string(""), })), .pos = {0}}));
			cur_val += 1;
			continue;
		}
		bait__ast__Expr field_expr = bait__ast__Pool_expr(*c->pool, (*field).expr);
		if (!((field_expr.typ == 180))) {
			bait__checker__Checker_error(c, from_c_string("enum field value must be an integer"), (*field).pos);
			continue;
		}
		i32 val = string_toI32(((*v_bait__ast__IntegerLiteral_from_bait__ast__Expr(field_expr))).val);
		if (val < cur_val) {
			bait__checker__Checker_error(c, from_c_string("enum field value must be greater than previous field"), (*field).pos);
			continue;
		}
		cur_val = (i32)(val + 1);
	_t667: ;
	}
	outer: ;
}

void bait__checker__Checker_register_label(bait__checker__Checker* c, string label, bait__token__Pos pos) {
	if (label.length == 0) {
		return ;
	}
	if (bait__context__Scope_is_known(*c->scope, label)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("redefinition of \""), label, from_c_string("\""), })), pos);
		return ;
	}
	bait__context__Scope_register(c->scope, label, (bait__context__ScopeObject){.kind = bait__context__ObjectKind__label, .typ = 0, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
}

void bait__checker__Checker_for_loop(bait__checker__Checker* c, bait__ast__ForLoop* node) {
	bait__checker__Checker_open_scope(c);
	bait__checker__Checker_register_label(c, (*node).label, (*node).pos);
	{
		(void)(bait__checker__Checker_expr_id(c, (*node).cond));
	}
	bool loop_safe = c->is_loop;
	c->is_loop = true;
	bait__checker__Checker_stmts(c, (*node).stmts);
	c->is_loop = loop_safe;
	bait__checker__Checker_close_scope(c);
}

void bait__checker__Checker_for_classic_loop(bait__checker__Checker* c, bait__ast__ForClassicLoop* node) {
	bait__checker__Checker_open_scope(c);
	bait__checker__Checker_register_label(c, (*node).label, (*node).pos);
	bait__checker__Checker_stmt_id(c, (*node).init);
	{
		(void)(bait__checker__Checker_expr_id(c, (*node).cond));
	}
	bait__checker__Checker_stmt_id(c, (*node).inc);
	bool loop_safe = c->is_loop;
	c->is_loop = true;
	bait__checker__Checker_stmts(c, (*node).stmts);
	c->is_loop = loop_safe;
	bait__checker__Checker_close_scope(c);
}

void bait__checker__Checker_for_in_loop(bait__checker__Checker* c, bait__ast__ForInLoop* node) {
	bait__checker__Checker_open_scope(c);
	bait__checker__Checker_register_label(c, (*node).label, (*node).pos);
	(*node).expr_type = bait__checker__Checker_expr_id(c, (*node).expr);
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, (*node).expr_type);
	bait__ast__Type idx_type = bait__ast__I32_TYPE;
	if (sym->kind == bait__ast__TypeKind__array) {
		(*node).val_type = ((*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(sym->info))).elem_type;
	} else if (sym->kind == bait__ast__TypeKind__map) {
		if ((bait__ast__Pool_expr(*c->pool, (*node).idxvar).typ == 189)) {
			bait__checker__Checker_error(c, from_c_string("iterate a map using `for key, val in mymap {}`"), (*node).pos);
		}
		bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
		idx_type = info.key_type;
		(*node).val_type = info.val_type;
	} else if (sym->kind == bait__ast__TypeKind__string) {
		(*node).val_type = bait__ast__U8_TYPE;
	} else {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot iterate over "), sym->mix_name, from_c_string(""), })), (*node).pos);
	}
	if ((bait__ast__Pool_expr(*c->pool, (*node).idxvar).typ == 177)) {
		bait__ast__Ident idxvar = (*v_bait__ast__Ident_from_bait__ast__Expr(bait__ast__Pool_expr(*c->pool, (*node).idxvar)));
		bait__context__Scope_register(c->scope, idxvar.name, (bait__context__ScopeObject){.kind = 0, .typ = idx_type, .smartcast_from = 0, .is_pub = 0, .is_mut = 0, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
	}
	bait__context__Scope_register(c->scope, (*node).valvar.name, (bait__context__ScopeObject){.kind = 0, .typ = (*node).val_type, .smartcast_from = 0, .is_pub = 0, .is_mut = (*node).valvar.is_mut, .pkg = {0}, .expr = v_bait__ast__Void_to_bait__ast__Expr((bait__ast__Void){}), .noreturn = 0, .return_type = 0, .params = new_array(0, 0, sizeof(bait__ast__Param)), .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .generic_names = new_array(0, 0, sizeof(string)), .key = {0}});
	if ((*node).valvar.is_mut) {
		bait__checker__Checker_expect_mutable(c, bait__ast__Pool_expr(*c->pool, (*node).expr));
	}
	bool loop_safe = c->is_loop;
	c->is_loop = true;
	bait__checker__Checker_stmts(c, (*node).stmts);
	c->is_loop = loop_safe;
	bait__checker__Checker_close_scope(c);
}

void bait__checker__Checker_static_decl(bait__checker__Checker* c, bait__ast__StaticDecl* node) {
	bait__ast__Expr expr = bait__ast__Pool_expr(*c->pool, (*node).expr);
	Result_bait__ast__Type_ _r64_5565 = bait__checker__Checker_non_void_expr(c, &expr);
	if (_r64_5565.is_error) {
		string err = _r64_5565.msg;
		return ;
	}
	(*node).typ = _r64_5565.data;
	bait__context__Scope_update_type((*(bait__context__Scope**)(map_get_or_init(&c->sema_ctx->scopes, c->pkg, NULL))), (*node).name, (*node).typ);
}

void bait__checker__Checker_interface_decl(bait__checker__Checker c, bait__ast__InterfaceDecl node) {
}

void bait__checker__Checker_loop_control_stmt(bait__checker__Checker* c, bait__ast__LoopControlStmt node) {
	if (!c->is_loop) {
		bait__checker__Checker_error(c, from_c_string("break and continue must be inside a loop"), node.pos);
	}
	if (node.label.length == 0) {
		return ;
	}
	bait__context__ScopeObject obj = bait__context__Scope_get_parent(*c->scope, node.label);
	if (obj.kind != bait__context__ObjectKind__label) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("label \""), node.label, from_c_string("\" not found"), })), node.pos);
	}
}

void bait__checker__Checker_type_decl(bait__checker__Checker* c, bait__ast__TypeDecl node) {
	if (bait__ast__Table_get_final_sym(*c->table, bait__ast__Table_get_sym(*c->table, node.typ))->kind == bait__ast__TypeKind__alias_type) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("alias "), node.name, from_c_string(" refers to itself"), })), node.pos);
	}
}


void bait__checker__Checker_struct_decl(bait__checker__Checker* c, bait__ast__StructDecl node) {
	Array_string prev_generic_names = c->cur_generic_names;
	c->cur_generic_names = node.generic_names;
	if (!u8_is_upper(string_get(node.name, 0)) && !string_eq(node.name, from_c_string("string"))) {
		bait__checker__Checker_warn(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("struct name `"), node.name, from_c_string("` must start with a capital letter"), })), node.pos);
	}
	Array_bait__ast__StructField fields = node.fields;
	for (i32 i = 0; i < fields.length; i++) {
		bait__ast__StructField* field = &(*(bait__ast__StructField*)(Array_get(fields, i)));
		bool should_continue = false;
		for (i32 j = 0; j < i; j += 1) {
			if (string_eq((*field).name, (*(bait__ast__StructField*)(Array_get(node.fields, j))).name)) {
				bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("duplicate field name "), (*field).name, from_c_string(""), })), (*field).pos);
				goto _t683;
			}
		}
		bait__checker__Checker_check_struct_field_attrs(c, node);
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, (*field).typ);
		if (!bait__checker__Checker_does_type_exist(c, sym, (*field).pos)) {
			continue;
		}
		if ((*field).expr == bait__ast__NO_EXPR) {
			continue;
		}
		c->expected_type = (*field).typ;
		bait__ast__Expr def_expr = bait__ast__Pool_expr(*c->pool, (*field).expr);
		bait__ast__Type typ = bait__checker__Checker_expr(c, &def_expr);
		c->expected_type = bait__ast__VOID_TYPE;
		(*field).expr_type = typ;
		if (!bait__checker__Checker_check_types(*c, typ, (*field).typ)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("default value not matches field type "), bait__ast__Table_type_name(*c->table, (*field).typ), from_c_string(""), })), bait__ast__Expr_pos(def_expr));
		}
	_t683: ;
	}
	outer: ;
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, node.typ);
	bait__ast__StructInfo info = (*v_bait__ast__StructInfo_from_bait__ast__TypeInfo(sym->info));
	sym->info = v_bait__ast__StructInfo_to_bait__ast__TypeInfo((bait__ast__StructInfo){.fields = fields, .generic_names = info.generic_names});
	Array_set(&c->table->type_symbols, bait__ast__Type_idx(node.typ), (bait__ast__TypeSymbol*[]){sym});
	c->cur_generic_names = prev_generic_names;
}

bait__ast__Type bait__checker__Checker_concrete_type(bait__checker__Checker* c, bait__ast__Type typ) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*c->table, typ);
	if (sym->kind == bait__ast__TypeKind__generic && c->cur_concrete_types.length > 0) {
		i32 i = Array_index_string(c->cur_generic_names, sym->mix_name);
		if (i < 0 || i >= c->cur_concrete_types.length) {
			return typ;
		}
		bait__ast__Type conc = (*(bait__ast__Type*)(Array_get(c->cur_concrete_types, i)));
		return bait__ast__Type_set_nr_amp(conc, (i32)(bait__ast__Type_get_nr_amp(conc) + bait__ast__Type_get_nr_amp(typ)));
	}
	if (sym->kind == bait__ast__TypeKind__generic_inst && c->cur_concrete_types.length > 0) {
		bait__ast__GenericInst inst = (*v_bait__ast__GenericInst_from_bait__ast__TypeInfo(sym->info));
		Array_bait__ast__Type conc = new_array(0, 0, sizeof(bait__ast__Type));
		for (i32 _t690 = 0; _t690 < inst.concrete_types.length; _t690++) {
			bait__ast__Type t = (*(bait__ast__Type*)(Array_get(inst.concrete_types, _t690)));
			Array_push(&conc, (bait__ast__Type[]){bait__checker__Checker_concrete_type(c, t)});
		}
		return bait__ast__Type_set_nr_amp(bait__ast__Table_find_or_register_generic_inst(c->table, sym->parent, conc), bait__ast__Type_get_nr_amp(typ));
	}
	return typ;
}

bait__ast__Type bait__checker__Checker_struct_init(bait__checker__Checker* c, bait__ast__StructInit* node) {
	bait__ast__TypeSymbol* gen_sym = bait__ast__Table_get_sym(*c->table, (*node).typ);
	{
		(void)(bait__checker__Checker_concrete_type(c, (*node).typ));
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_unwrap_generic(*c->table, bait__ast__Table_get_final_sym(*c->table, gen_sym));
	if (sym->kind == bait__ast__TypeKind__placeholder) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("undefined struct "), (*node).name, from_c_string(""), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	if (!((sym->info.typ == 238))) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot use "), sym->mix_name, from_c_string(" as struct"), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	if (!sym->is_pub && string_contains(sym->mix_name, from_c_string(".")) && !string_eq(sym->pkg, c->pkg)) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("struct "), sym->mix_name, from_c_string(" is private"), })), (*node).pos);
		return bait__ast__ERROR_TYPE;
	}
	bait__checker__Checker_check_init_field_values(c, (*node), (*v_bait__ast__StructInfo_from_bait__ast__TypeInfo(sym->info)));
	(*node).name = sym->mix_name;
	for (i32 _t693 = 0; _t693 < (*node).fields.length; _t693++) {
		bait__ast__StructInitField* field = &(*(bait__ast__StructInitField*)(Array_get((*node).fields, _t693)));
		bait__ast__StructField def = bait__ast__TypeSymbol_find_field(*sym, (*field).name, (*c->table));
		if (def.name.length == 0) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("struct "), sym->mix_name, from_c_string(" has no field "), (*field).name, from_c_string(""), })), (*node).pos);
		}
		c->expected_type = def.typ;
		bait__ast__Type expr_type = bait__checker__Checker_expr_id(c, (*field).expr);
		(*field).typ = expr_type;
		if (def.typ == bait__ast__ERROR_TYPE || expr_type == bait__ast__ERROR_TYPE) {
			continue;
		}
		if (!bait__checker__Checker_check_types(*c, expr_type, def.typ)) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("cannot assign to field "), (*field).name, from_c_string(": expected "), bait__ast__Table_type_name(*c->table, def.typ), from_c_string(", got "), bait__ast__Table_type_name(*c->table, expr_type), from_c_string(" "), })), (*node).pos);
		}
	}
	return (*node).typ;
}

void bait__checker__Checker_check_init_field_values(bait__checker__Checker* c, bait__ast__StructInit init, bait__ast__StructInfo info) {
	for (i32 _t696 = 0; _t696 < info.fields.length; _t696++) {
		bait__ast__StructField def_field = (*(bait__ast__StructField*)(Array_get(info.fields, _t696)));
		bool is_required = bait__ast__Type_get_nr_amp(def_field.typ) > 0;
		if (!is_required) {
			bait__ast__TypeSymbol* def_sym = bait__ast__Table_get_final_sym(*c->table, bait__ast__Table_get_sym(*c->table, def_field.typ));
			is_required = def_sym->kind == bait__ast__TypeKind__sum_type || def_sym->kind == bait__ast__TypeKind__fun_;
		}
		if (!is_required) {
			for (i32 _t698 = 0; _t698 < def_field.attrs.length; _t698++) {
				bait__ast__Attribute attr = (*(bait__ast__Attribute*)(Array_get(def_field.attrs, _t698)));
				if (string_eq(attr.name, from_c_string("required"))) {
					is_required = true;
				}
			}
		}
		if (!is_required) {
			continue;
		}
		if (def_field.expr != bait__ast__NO_EXPR) {
			continue;
		}
		bool is_present = false;
		for (i32 _t701 = 0; _t701 < init.fields.length; _t701++) {
			bait__ast__StructInitField inited = (*(bait__ast__StructInitField*)(Array_get(init.fields, _t701)));
			if (string_eq(inited.name, def_field.name)) {
				is_present = true;
				break;
			}
		}
		if (!is_present) {
			bait__checker__Checker_error(c, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("field \""), init.name, from_c_string("."), def_field.name, from_c_string("\" requires initialization"), })), init.pos);
		}
	}
}


bool bait__checker__Checker_check_types(bait__checker__Checker c, bait__ast__Type got, bait__ast__Type expected) {
	if (got == expected) {
		return true;
	}
	if (bait__ast__Type_idx(got) == bait__ast__Type_idx(expected)) {
		return true;
	}
	if (got == bait__ast__ANY_TYPE || expected == bait__ast__ANY_TYPE) {
		return true;
	}
	if (bait__ast__Type_idx(expected) == (i32)(bait__ast__VOID_TYPE) && bait__ast__Type_get_nr_amp(expected) >= 1 && bait__ast__Type_get_nr_amp(got) >= 1) {
		return true;
	}
	bait__ast__TypeSymbol* got_sym = bait__ast__Table_get_sym(*c.table, got);
	bait__ast__TypeSymbol* exp_sym = bait__ast__Table_get_sym(*c.table, expected);
	if (got_sym->kind == bait__ast__TypeKind__result && expected == got_sym->parent) {
		return true;
	}
	if (exp_sym->kind == bait__ast__TypeKind__result) {
		return bait__checker__Checker_check_types(c, got, exp_sym->parent);
	}
	if (exp_sym->kind == bait__ast__TypeKind__generic && got_sym->kind != bait__ast__TypeKind__generic) {
		return true;
	}
	if (exp_sym->kind == bait__ast__TypeKind__generic && got_sym->kind == bait__ast__TypeKind__generic) {
		return true;
	}
	if (bait__ast__Type_idx(exp_sym->parent) == bait__ast__Type_idx(got)) {
		return true;
	}
	if (exp_sym->kind == bait__ast__TypeKind__array && got_sym->kind == bait__ast__TypeKind__array) {
		if (!((exp_sym->info.typ == 239)) || !((got_sym->info.typ == 239))) {
			return true;
		}
		bait__ast__ArrayInfo got_info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(got_sym->info));
		if (got_info.elem_type == bait__ast__ANY_TYPE) {
			return true;
		}
		bait__ast__ArrayInfo exp_info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(exp_sym->info));
		if (exp_info.elem_type == bait__ast__ANY_TYPE) {
			return true;
		}
	}
	if (exp_sym->kind == bait__ast__TypeKind__sum_type) {
		bait__ast__SumTypeInfo info = (*v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(exp_sym->info));
		return Array_contains_bait__ast__Type(info.variants, got);
	}
	bait__ast__TypeSymbol* got_final = bait__ast__Table_get_final_sym(*c.table, got_sym);
	bait__ast__TypeSymbol* exp_final = bait__ast__Table_get_final_sym(*c.table, exp_sym);
	if (got_final->kind == bait__ast__TypeKind__fun_ && exp_final->kind == bait__ast__TypeKind__fun_) {
		bait__ast__FunInfo got_info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(got_final->info));
		bait__ast__FunInfo exp_info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(exp_final->info));
		if (got_info.param_types.length != exp_info.param_types.length) {
			return false;
		}
		for (i32 i = 0; i < got_info.param_types.length; i += 1) {
			if (!bait__checker__Checker_check_types(c, (*(bait__ast__Type*)(Array_get(got_info.param_types, i))), (*(bait__ast__Type*)(Array_get(exp_info.param_types, i))))) {
				return false;
			}
		}
		return bait__checker__Checker_check_types(c, got_info.return_type, exp_info.return_type);
	}
	return false;
}

bool bait__checker__Checker_can_promote(bait__checker__Checker c, bait__ast__Type got, bait__ast__Type expected) {
	if (bait__ast__Type_is_unsigned_int(expected)) {
		return bait__ast__Type_is_unsigned_int(got) && got < expected;
	}
	if (bait__ast__Type_is_signed_int(expected)) {
		if (bait__ast__Type_is_signed_int(got)) {
			return got < expected;
		}
		if (got == bait__ast__U8_TYPE) {
			return expected >= bait__ast__I16_TYPE;
		}
		if (got == bait__ast__U16_TYPE) {
			return expected >= bait__ast__I32_TYPE;
		}
		if (got == bait__ast__U32_TYPE) {
			return expected == bait__ast__I64_TYPE;
		}
	}
	if (expected == bait__ast__F32_TYPE || expected == bait__ast__F64_TYPE) {
		if (bait__ast__Type_is_int(got)) {
			return true;
		}
		if (expected == bait__ast__F64_TYPE && got == bait__ast__F32_TYPE) {
			return true;
		}
	}
	return false;
}

bool bait__checker__Checker_does_type_exist(bait__checker__Checker* c, bait__ast__TypeSymbol* sym, bait__token__Pos pos) {
	if ((sym->kind == bait__ast__TypeKind__placeholder && !string_eq(sym->mix_name, from_c_string("_"))) || (sym->kind == bait__ast__TypeKind__generic && !(Array_contains_string(c->cur_generic_names, sym->mix_name)))) {
		bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("unknown type "), sym->mix_name, from_c_string(""), })), pos);
		return false;
	}
	if (sym->kind == bait__ast__TypeKind__other || sym->kind == bait__ast__TypeKind__string) {
		return true;
	}
	if (sym->kind == bait__ast__TypeKind__array && (sym->info.typ == 239)) {
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(sym->info));
		bait__ast__TypeSymbol* elem_sym = bait__ast__Table_get_sym(*c->table, info.elem_type);
		return bait__checker__Checker_does_type_exist(c, elem_sym, pos);
	}
	if (sym->kind == bait__ast__TypeKind__map && (sym->info.typ == 240)) {
		bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
		bait__ast__TypeSymbol* key_sym = bait__ast__Table_get_sym(*c->table, info.key_type);
		bait__ast__TypeSymbol* val_sym = bait__ast__Table_get_sym(*c->table, info.val_type);
		return bait__checker__Checker_does_type_exist(c, key_sym, pos) && bait__checker__Checker_does_type_exist(c, val_sym, pos);
	}
	if (sym->kind == bait__ast__TypeKind__alias_type) {
		if (bait__ast__Table_get_final_sym(*c->table, sym)->kind == bait__ast__TypeKind__alias_type) {
			return false;
		}
		bait__ast__TypeSymbol* parent_sym = bait__ast__Table_get_sym(*c->table, sym->parent);
		return bait__checker__Checker_does_type_exist(c, parent_sym, pos);
	}
	if (sym->kind == bait__ast__TypeKind__sum_type) {
		bait__ast__SumTypeInfo info = (*v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(sym->info));
		for (i32 _t736 = 0; _t736 < info.variants.length; _t736++) {
			bait__ast__Type variant = (*(bait__ast__Type*)(Array_get(info.variants, _t736)));
			bait__ast__TypeSymbol* var_sym = bait__ast__Table_get_sym(*c->table, variant);
			if (!bait__checker__Checker_does_type_exist(c, var_sym, pos)) {
				return false;
			}
		}
		return true;
	}
	if (sym->kind == bait__ast__TypeKind__fun_) {
		bait__ast__FunInfo info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(sym->info));
		for (i32 _t738 = 0; _t738 < info.param_types.length; _t738++) {
			bait__ast__Type param_type = (*(bait__ast__Type*)(Array_get(info.param_types, _t738)));
			bait__ast__TypeSymbol* param_sym = bait__ast__Table_get_sym(*c->table, param_type);
			if (!bait__checker__Checker_does_type_exist(c, param_sym, pos)) {
				return false;
			}
		}
		return bait__checker__Checker_does_type_exist(c, bait__ast__Table_get_sym(*c->table, info.return_type), pos);
	}
	if (sym->is_pub || string_eq(sym->pkg, c->pkg) || string_eq(c->pkg, from_c_string("builtin"))) {
		return true;
	}
	bait__checker__Checker_error(c, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("type "), sym->mix_name, from_c_string(" is private"), })), pos);
	return false;
}


string bait__util__escape__char(string s, u8 esc_char) {
	string res = from_c_string("");
	i32 start = 0;
	bool is_escaped = false;
	for (i32 i = 0; i < s.length; i += 1) {
		u8 c = string_get(s, i);
		if ((c != esc_char && c != '\\') || !string_eq(string_substr(s, i, (i32)(i + 1)), u8_ascii(c))) {
			is_escaped = false;
			continue;
		}
		if (c == esc_char && !is_escaped) {
			res = string_add(res, string_add(string_substr(s, start, i), from_c_string("\\")));
			start = i;
		}
		is_escaped = c == '\\' && !is_escaped;
	}
	return string_add(res, string_substr(s, start, s.length));
}

string bait__util__escape__linebreak(string s) {
	string _t743;
	if (string_eq(os__platform(), from_c_string("windows"))) {
		_t743 = string_replace(s, from_c_string("\r\n"), from_c_string("\\r\\n"));
	} else {
		_t743 = string_replace(s, from_c_string("\n"), from_c_string("\\n"));
	}
	return _t743;
}

string bait__util__escape__shell(string s) {
	return bait__util__escape__char(s, '`');
}


void bait__gen__js__Gen_assert_stmt(bait__gen__js__Gen* g, bait__ast__AssertStmt node) {
	if ((bait__ast__Pool_expr(*g->pool, node.expr).typ == 179)) {
		bait__gen__js__Gen_assert_infix(g, node);
		return ;
	}
	bait__gen__js__Gen_write(g, from_c_string("if ("));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
	bait__gen__js__Gen_writeln(g, from_c_string(") {"));
	bait__gen__js__Gen_writeln(g, from_c_string("\tTestRunner_pass(builtin__test_runner)"));
	bait__gen__js__Gen_writeln(g, from_c_string("} else {"));
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\tTestRunner_fail(builtin__test_runner, "), i32_str(node.pos.line), from_c_string(", from_js_string(\"assert "), })));
	bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, node.expr));
	bait__gen__js__Gen_writeln(g, from_c_string("\"))"));
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
}

void bait__gen__js__Gen_assert_infix(bait__gen__js__Gen* g, bait__ast__AssertStmt node) {
	bait__ast__InfixExpr expr = (*v_bait__ast__InfixExpr_from_bait__ast__Expr(bait__ast__Pool_expr(*g->pool, node.expr)));
	string tmpl = bait__gen__js__Gen_new_temp_var(g);
	string tmpr = bait__gen__js__Gen_new_temp_var(g);
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("const "), tmpl, from_c_string(" = "), })));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, expr.left));
	bait__gen__js__Gen_writeln(g, from_c_string(""));
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("const "), tmpr, from_c_string(" = "), })));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, expr.right));
	bait__gen__js__Gen_writeln(g, from_c_string(""));
	bait__ast__InfixExpr new_infix = (bait__ast__InfixExpr){.left_type = expr.left_type, .right_type = expr.right_type, .op = expr.op, .right = bait__ast__Pool_add_expr(g->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = tmpr, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .left = bait__ast__Pool_add_expr(g->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = tmpl, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .is_match = 0, .pos = {0}};
	bait__gen__js__Gen_write(g, from_c_string("if ("));
	bait__gen__js__Gen_expr(g, v_bait__ast__InfixExpr_to_bait__ast__Expr(new_infix));
	bait__gen__js__Gen_writeln(g, from_c_string(") {"));
	bait__gen__js__Gen_writeln(g, from_c_string("\tTestRunner_pass(builtin__test_runner)"));
	bait__gen__js__Gen_writeln(g, from_c_string("} else {"));
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\tTestRunner_fail_infix(builtin__test_runner, "), i32_str(node.pos.line), from_c_string(", from_js_string(\"assert "), })));
	bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, expr.left));
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(" "), bait__token__Token_js_repr(expr.op), from_c_string(" "), })));
	bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, expr.right));
	bait__gen__js__Gen_write(g, from_c_string("\"), "));
	bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, new_infix.left), expr.left_type);
	bait__gen__js__Gen_write(g, from_c_string(", "));
	bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, new_infix.right), expr.right_type);
	bait__gen__js__Gen_writeln(g, from_c_string(")"));
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
}

void bait__gen__js__Gen_assert_side_src(bait__gen__js__Gen* g, bait__ast__Expr node) {
	if ((node.typ == 170)) {
		bait__gen__js__Gen_bool_literal(g, (*node.v_bait__ast__BoolLiteral));
	} else if ((node.typ == 180)) {
		bait__gen__js__Gen_integer_literal(g, (*node.v_bait__ast__IntegerLiteral));
	} else if ((node.typ == 179)) {
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__InfixExpr).left));
		bait__gen__js__Gen_write(g, from_c_string(" "));
		bait__gen__js__Gen_write(g, bait__token__Token_js_repr((*node.v_bait__ast__InfixExpr).op));
		bait__gen__js__Gen_write(g, from_c_string(" "));
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__InfixExpr).right));
	} else if ((node.typ == 183)) {
		bait__gen__js__Gen_write(g, bait__token__Token_js_repr((*node.v_bait__ast__PrefixExpr).op));
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__PrefixExpr).right));
	} else if ((node.typ == 182)) {
		bait__gen__js__Gen_write(g, from_c_string("("));
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__ParExpr).expr));
		bait__gen__js__Gen_write(g, from_c_string(")"));
	} else if ((node.typ == 168)) {
		bait__gen__js__Gen_write(g, from_c_string("("));
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__AsCast).expr));
		bait__gen__js__Gen_write(g, from_c_string(" as "));
		bait__gen__js__Gen_write(g, bait__ast__Table_type_name(*g->table, (*node.v_bait__ast__AsCast).target));
		bait__gen__js__Gen_write(g, from_c_string(")"));
	} else if ((node.typ == 186)) {
		bait__gen__js__Gen_write(g, from_c_string("'"));
		bait__gen__js__Gen_write(g, bait__util__escape__linebreak((*node.v_bait__ast__StringLiteral).val));
		bait__gen__js__Gen_write(g, from_c_string("'"));
	} else if ((node.typ == 172)) {
		bait__gen__js__Gen_write(g, from_c_string("`"));
		bait__gen__js__Gen_write(g, (*node.v_bait__ast__CharLiteral).val);
		bait__gen__js__Gen_write(g, from_c_string("`"));
	} else if ((node.typ == 167)) {
		bait__gen__js__Gen_write(g, from_c_string("["));
		for (i32 i = 0; i < (*node.v_bait__ast__ArrayInit).exprs.length; i++) {
			bait__ast__ExprId id = (*(bait__ast__ExprId*)(Array_get((*node.v_bait__ast__ArrayInit).exprs, i)));
			bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, id));
			if (i < (i32)((*node.v_bait__ast__ArrayInit).exprs.length - 1)) {
				bait__gen__js__Gen_write(g, from_c_string(", "));
			}
		}
		bait__gen__js__Gen_write(g, from_c_string("]"));
	} else if ((node.typ == 177)) {
		bait__gen__js__Gen_write(g, bait__ast__Ident_full_name((*node.v_bait__ast__Ident)));
	} else if ((node.typ == 178)) {
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__IndexExpr).left));
		bait__gen__js__Gen_write(g, from_c_string("["));
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__IndexExpr).index));
		bait__gen__js__Gen_write(g, from_c_string("]"));
	} else if ((node.typ == 185)) {
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__SelectorExpr).expr));
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("."), (*node.v_bait__ast__SelectorExpr).field_name, from_c_string(""), })));
	} else if ((node.typ == 171)) {
		if ((*node.v_bait__ast__CallExpr).is_method) {
			bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__CallExpr).left));
			bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("."), (*node.v_bait__ast__CallExpr).name, from_c_string(""), })));
		} else if (bait__ast__CallExpr_is_expr_call((*node.v_bait__ast__CallExpr))) {
			bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__CallExpr).left));
		} else {
			bait__gen__js__Gen_write(g, bait__ast__CallExpr_full_name((*node.v_bait__ast__CallExpr)));
		}
		bait__gen__js__Gen_write(g, from_c_string("("));
		for (i32 i = 0; i < (*node.v_bait__ast__CallExpr).args.length; i++) {
			bait__ast__CallArg arg = (*(bait__ast__CallArg*)(Array_get((*node.v_bait__ast__CallExpr).args, i)));
			if (arg.is_mut) {
				bait__gen__js__Gen_write(g, from_c_string("mut "));
			}
			bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(*g->pool, arg.expr));
			if (i < (i32)((*node.v_bait__ast__CallExpr).args.length - 1)) {
				bait__gen__js__Gen_write(g, from_c_string(", "));
			}
		}
		bait__gen__js__Gen_write(g, from_c_string(")"));
	} else if ((node.typ == 173)) {
		bait__gen__js__Gen_write(g, from_c_string("$"));
		bait__gen__js__Gen_write(g, bait__token__ComptimeVar_str((*node.v_bait__ast__ComptimeVar).kind));
	} else {
		bait__gen__js__Gen_write(g, from_c_string("UNHANDLED EXPR"));
	}
}


string bait__gen__js__Gen_get_str_fun(bait__gen__js__Gen* g, bait__ast__Type typ) {
	Array_push(&g->table->needed_str_funs, (bait__ast__Type[]){typ});
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, typ);
	return bait__gen__js__js_esc(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), sym->mix_name, from_c_string("_str"), })));
}

void bait__gen__js__Gen_generate_str_fun(bait__gen__js__Gen* g, bait__ast__Type typ) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, typ);
	if (Array_contains_bait__ast__Type(g->generated_str_funs, typ)) {
		return ;
	}
	if (bait__ast__TypeSymbol_has_method(*sym, from_c_string("str"))) {
		return ;
	}
	Array_push(&g->generated_str_funs, (bait__ast__Type[]){typ});
	string name = bait__gen__js__js_esc(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), sym->mix_name, from_c_string("_str"), })));
	if (sym->kind == bait__ast__TypeKind__array) {
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(sym->info));
		string el_str = bait__gen__js__Gen_get_str_fun(g, info.elem_type);
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("function "), name, from_c_string("(a, indent) {\n	let s = \"[\"\n	for (let i = 0; i < a.length; i++) {\n		s += "), el_str, from_c_string("(a.data[i], indent + 1).str\n		if (i < a.length - 1) {\n			s += \", \"\n		}\n	}\n	return from_js_string(s + \"]\")\n}\n"), })));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__struct_) {
		bait__ast__StructInfo info = (*v_bait__ast__StructInfo_from_bait__ast__TypeInfo(sym->info));
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("function "), name, from_c_string("(it, indent) {\n	const space = \" \".repeat(indent * 2)\n	let s = \""), sym->mix_name, from_c_string("{\"\n"), })));
		if (info.fields.length > 0) {
			strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\ts += \""), bait__gen__js__LB, from_c_string("\"\n"), })));
		}
		for (i32 _t755 = 0; _t755 < info.fields.length; _t755++) {
			bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(info.fields, _t755)));
			if (typ == field.typ) {
				strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("\ts += space + \"  "), field.name, from_c_string(" = "), sym->mix_name, from_c_string("{...}"), bait__gen__js__LB, from_c_string("\"\n"), })));
				continue;
			}
			string str_fun_name = bait__gen__js__Gen_get_str_fun(g, field.typ);
			strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(9, 9, sizeof(string), (string[9]){from_c_string("\ts += space + \"  "), field.name, from_c_string(" = \" + "), str_fun_name, from_c_string("(it."), field.name, from_c_string(", indent + 1).str + \""), bait__gen__js__LB, from_c_string("\"\n"), })));
		}
		strings__Builder_write(&g->fun_decls_out, from_c_string("\treturn from_js_string(s + space + \"}\")\n}\n\n"));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__map) {
		bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
		string val_str = bait__gen__js__Gen_get_str_fun(g, info.val_type);
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("function "), name, from_c_string("(m) {\n	let s = \"{\"\n	let i = 0\n	for (const [k, v] of m.data.entries()) {\n		s += `\'${k}\'`\n		s += \": \"\n		s += "), val_str, from_c_string("(v).str\n\n		i++\n		if (i < m.length) {\n			s += \", \"\n		}\n	}\n	return from_js_string(s + \"}\")\n}\n"), })));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__alias_type) {
		string par_fun_name = bait__gen__js__Gen_get_str_fun(g, sym->parent);
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("function "), name, from_c_string("(it, indent) {\n	return "), par_fun_name, from_c_string("(it, indent)\n}"), })));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__sum_type) {
		bait__ast__SumTypeInfo info = (*v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(sym->info));
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("function "), name, from_c_string("(it, indent) {\n"), })));
		for (i32 _t759 = 0; _t759 < info.variants.length; _t759++) {
			bait__ast__Type var = (*(bait__ast__Type*)(Array_get(info.variants, _t759)));
			bait__ast__TypeSymbol* var_sym = bait__ast__Table_get_sym(*g->table, var);
			strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\tif (it instanceof "), bait__gen__js__js_esc(var_sym->mix_name), from_c_string(") {\n		return "), bait__gen__js__Gen_get_str_fun(g, var), from_c_string("(it, indent)\n	}\n"), })));
		}
		strings__Builder_write(&g->fun_decls_out, from_c_string("}\n\n"));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__enum_) {
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("function "), name, from_c_string("(it) {\n	switch(it) {\n"), })));
		bait__ast__EnumInfo info = (*v_bait__ast__EnumInfo_from_bait__ast__TypeInfo(sym->info));
		for (i32 _t760 = 0; _t760 < info.vals.length; _t760++) {
			string val = (*(string*)(Array_get(info.vals, _t760)));
			strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("\t\tcase "), bait__gen__js__js_esc(sym->mix_name), from_c_string("."), val, from_c_string(": return from_js_string(\""), val, from_c_string("\")\n"), })));
		}
		strings__Builder_write(&g->fun_decls_out, from_c_string("\t}\n}\n\n"));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__result) {
		string par_fun_name = bait__gen__js__Gen_get_str_fun(g, sym->parent);
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("function "), name, from_c_string("(it, indent) {\n	return "), par_fun_name, from_c_string("(it, indent)\n}"), })));
		return ;
	}
	bait__errors__generic_error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot convert "), sym->mix_name, from_c_string(" to string"), })));
	bait_exit(1);
}


void bait__gen__js__Gen_comptime_var(bait__gen__js__Gen* g, bait__ast__ComptimeVar node) {
	bait__gen__js__Gen_write(g, from_c_string("from_js_string(\""));
	bait__gen__js__Gen_write(g, bait__gen__js__Gen_get_comptime_val(g, node.kind, node.pos));
	bait__gen__js__Gen_write(g, from_c_string("\")"));
}

string bait__gen__js__Gen_get_comptime_val(bait__gen__js__Gen* g, enum bait__token__ComptimeVar kind, bait__token__Pos pos) {
	string _t762;
	if (kind == bait__token__ComptimeVar__pkg) {
		_t762 = g->pkg;
	} else if (kind == bait__token__ComptimeVar__abs_file) {
		_t762 = string_replace(os__abs_path(g->path), from_c_string("\\"), from_c_string("\\\\"));
	} else if (kind == bait__token__ComptimeVar__file) {
		_t762 = string_replace(g->path, from_c_string("\\"), from_c_string("\\\\"));
	} else if (kind == bait__token__ComptimeVar__dir) {
		_t762 = os__dir(bait__gen__js__Gen_get_comptime_val(g, bait__token__ComptimeVar__abs_file, pos));
	} else if (kind == bait__token__ComptimeVar__line) {
		_t762 = i32_str(pos.line);
	} else if (kind == bait__token__ComptimeVar__file_line) {
			string file = bait__gen__js__Gen_get_comptime_val(g, bait__token__ComptimeVar__file, pos);
		string line = bait__gen__js__Gen_get_comptime_val(g, bait__token__ComptimeVar__line, pos);
		_t762 = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), file, from_c_string(":"), line, from_c_string(""), }));
	} else if (kind == bait__token__ComptimeVar__fun_) {
		_t762 = g->cur_fun.name;
	} else if (kind == bait__token__ComptimeVar__baitexe) {
		_t762 = bait__gen__js__Gen_comptime_baitexe(g);
	} else if (kind == bait__token__ComptimeVar__baitdir) {
		_t762 = bait__gen__js__Gen_comptime_baitdir(g);
	} else if (kind == bait__token__ComptimeVar__baithash) {
		_t762 = bait__gen__js__Gen_comptime_baithash(g);
	} else if (kind == bait__token__ComptimeVar__unknown) {
		panic(from_c_string("this should never happen"));
	}
	return _t762;
}

string bait__gen__js__Gen_comptime_baitexe(bait__gen__js__Gen* g) {
	if (g->baitexe.length == 0) {
		g->baitexe = string_replace(os__executable(), from_c_string("\\"), from_c_string("\\\\"));
	}
	return g->baitexe;
}

string bait__gen__js__Gen_comptime_baitdir(bait__gen__js__Gen* g) {
	if (g->baitdir.length == 0) {
		g->baitdir = string_trim_right(os__dir(bait__gen__js__Gen_comptime_baitexe(g)), from_c_string("\\"));
	}
	return g->baitdir;
}

string bait__gen__js__Gen_comptime_baithash(bait__gen__js__Gen* g) {
	if (g->baithash.length == 0) {
		string bd = bait__gen__js__Gen_comptime_baitdir(g);
		g->baithash = string_trim_space(os__exec(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("git -C "), bd, from_c_string(" rev-parse --short HEAD"), }))).stdout);
	}
	return g->baithash;
}


void bait__gen__js__Gen_expr(bait__gen__js__Gen* g, bait__ast__Expr expr) {
	if ((expr.typ == 166)) {
		bait__gen__js__Gen_anon_fun(g, (*expr.v_bait__ast__AnonFun));
	} else if ((expr.typ == 167)) {
		bait__gen__js__Gen_array_init(g, (*expr.v_bait__ast__ArrayInit));
	} else if ((expr.typ == 168)) {
		bait__gen__js__Gen_as_cast(g, (*expr.v_bait__ast__AsCast));
	} else if ((expr.typ == 169)) {
		bait__gen__js__Gen_write(g, bait__gen__js__Gen_new_temp_var(g));
	} else if ((expr.typ == 170)) {
		bait__gen__js__Gen_bool_literal(g, (*expr.v_bait__ast__BoolLiteral));
	} else if ((expr.typ == 171)) {
		bait__gen__js__Gen_call_expr(g, (*expr.v_bait__ast__CallExpr));
	} else if ((expr.typ == 172)) {
		bait__gen__js__Gen_char_literal(g, (*expr.v_bait__ast__CharLiteral));
	} else if ((expr.typ == 173)) {
		bait__gen__js__Gen_comptime_var(g, (*expr.v_bait__ast__ComptimeVar));
	} else if ((expr.typ == 174)) {
		bait__gen__js__Gen_enum_val(g, (*expr.v_bait__ast__EnumVal));
	} else if ((expr.typ == 175)) {
		bait__gen__js__Gen_float_literal(g, (*expr.v_bait__ast__FloatLiteral));
	} else if ((expr.typ == 176)) {
		bait__gen__js__Gen_hash_expr(g, (*expr.v_bait__ast__HashExpr));
	} else if ((expr.typ == 177)) {
		bait__gen__js__Gen_ident(g, (*expr.v_bait__ast__Ident));
	} else if ((expr.typ == 162)) {
		bait__gen__js__Gen_if_match(g, (*expr.v_bait__ast__IfMatch));
	} else if ((expr.typ == 178)) {
		bait__gen__js__Gen_index_expr(g, (*expr.v_bait__ast__IndexExpr));
	} else if ((expr.typ == 179)) {
		bait__gen__js__Gen_infix_expr(g, (*expr.v_bait__ast__InfixExpr));
	} else if ((expr.typ == 180)) {
		bait__gen__js__Gen_integer_literal(g, (*expr.v_bait__ast__IntegerLiteral));
	} else if ((expr.typ == 181)) {
		bait__gen__js__Gen_map_init(g, (*expr.v_bait__ast__MapInit));
	} else if ((expr.typ == 182)) {
		bait__gen__js__Gen_par_expr(g, (*expr.v_bait__ast__ParExpr));
	} else if ((expr.typ == 183)) {
		bait__gen__js__Gen_prefix_expr(g, (*expr.v_bait__ast__PrefixExpr));
	} else if ((expr.typ == 184)) {
		panic(from_c_string("cannot gen RangeExpr"));
	} else if ((expr.typ == 185)) {
		bait__gen__js__Gen_selector_expr(g, (*expr.v_bait__ast__SelectorExpr));
	} else if ((expr.typ == 186)) {
		bait__gen__js__Gen_string_literal(g, (*expr.v_bait__ast__StringLiteral));
	} else if ((expr.typ == 187)) {
		bait__gen__js__Gen_string_inter_literal(g, (*expr.v_bait__ast__StringInterLiteral));
	} else if ((expr.typ == 188)) {
		bait__gen__js__Gen_struct_init(g, (*expr.v_bait__ast__StructInit));
	} else if ((expr.typ == 189)) {
		bait__gen__js__Gen_tmp_var(g);
	} else if ((expr.typ == 190)) {
		bait__gen__js__Gen_type_of(g, (*expr.v_bait__ast__TypeOf));
	} else if ((expr.typ == 163)) {
	} else if ((expr.typ == 191)) {
		panic(from_c_string("unexpected InvalidExpr"));
	}
}

string bait__gen__js__Gen_expr_string(bait__gen__js__Gen* g, bait__ast__Expr expr) {
	bool was_line_empty = g->empty_line;
	i32 start = g->out.length;
	bait__gen__js__Gen_expr(g, expr);
	string s = bait__gen__js__Gen_cut_back_to(g, start);
	g->empty_line = was_line_empty;
	return string_trim_space(s);
}

void bait__gen__js__Gen_anon_fun(bait__gen__js__Gen* g, bait__ast__AnonFun node) {
	bait__ast__FunDecl decl = (*v_bait__ast__FunDecl_from_bait__ast__Stmt(bait__ast__Pool_stmt(*g->pool, node.decl)));
	bait__ast__FunDecl last_fun = g->cur_fun;
	g->cur_fun = decl;
	bait__gen__js__Gen_write(g, from_c_string("function ("));
	for (i32 i = 0; i < decl.params.length; i++) {
		bait__ast__Param param = (*(bait__ast__Param*)(Array_get(decl.params, i)));
		bait__gen__js__Gen_write(g, param.name);
		if (i < (i32)(decl.params.length - 1)) {
			bait__gen__js__Gen_write(g, from_c_string(", "));
		}
	}
	bait__gen__js__Gen_writeln(g, from_c_string(") {"));
	Array_string old_ref_vars = bait__gen__js__Gen_ref_params(g, decl.params, false);
	bait__gen__js__Gen_stmts(g, decl.stmts);
	g->ref_vars = old_ref_vars;
	g->cur_fun = last_fun;
	bait__gen__js__Gen_write(g, from_c_string("}"));
}

void bait__gen__js__Gen_array_init(bait__gen__js__Gen* g, bait__ast__ArrayInit node) {
	if (node.length_expr == bait__ast__NO_EXPR) {
		bait__gen__js__Gen_write(g, from_c_string("new bait_Array({ data: ["));
		for (i32 i = 0; i < node.exprs.length; i++) {
			bait__ast__ExprId id = (*(bait__ast__ExprId*)(Array_get(node.exprs, i)));
			bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, id), node.elem_type);
			if (i < (i32)(node.exprs.length - 1)) {
				bait__gen__js__Gen_write(g, from_c_string(", "));
			}
		}
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("], length: "), i32_str(node.exprs.length), from_c_string(" })"), })));
		return ;
	}
	bait__gen__js__Gen_write(g, from_c_string("from_js_arr(Array.from({ length: "));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.length_expr));
	if (node.cap_expr != bait__ast__NO_EXPR) {
		bait__gen__js__Gen_write(g, from_c_string(", cap: "));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.cap_expr));
	}
	bait__gen__js__Gen_write(g, from_c_string(" }, (v, i) => "));
	bait__gen__js__Gen_write_default_value(g, node.elem_type);
	bait__gen__js__Gen_write(g, from_c_string("))"));
}

void bait__gen__js__Gen_as_cast(bait__gen__js__Gen* g, bait__ast__AsCast node) {
	if (node.target == bait__ast__I64_TYPE || node.target == bait__ast__U64_TYPE || node.target == bait__ast__U32_TYPE) {
		bait__gen__js__Gen_write(g, from_c_string("BigInt("));
		bait__ast__Expr inner = bait__ast__Pool_expr(*g->pool, node.expr);
		bait__gen__js__Gen_expr(g, inner);
		if ((inner.typ == 180) && !bait__gen__js__is_bigint_literal((*v_bait__ast__IntegerLiteral_from_bait__ast__Expr(inner)))) {
			bait__gen__js__Gen_write(g, from_c_string("n"));
		}
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	bool is_bigint = node.expr_type == bait__ast__I64_TYPE || node.expr_type == bait__ast__U64_TYPE || node.expr_type == bait__ast__U32_TYPE;
	if (bait__ast__Type_is_int(node.expr_type)) {
		string _t774;
		if (node.target == bait__ast__I8_TYPE) {
			_t774 = from_c_string(" << 24 >> 24");
		} else if (node.target == bait__ast__I16_TYPE) {
			_t774 = from_c_string(" << 16 >> 16");
		} else if (node.target == bait__ast__I32_TYPE) {
			_t774 = from_c_string(" | 0");
		} else if (node.target == bait__ast__U8_TYPE) {
			_t774 = from_c_string(" & 0xFF");
		} else if (node.target == bait__ast__U16_TYPE) {
			_t774 = from_c_string(" & 0xFFFF");
		} else {
			_t774 = from_c_string("");
		}
		string trunc = _t774;
		if (trunc.length > 0) {
			if (is_bigint) {
				bait__gen__js__Gen_write(g, from_c_string("(Number(BigInt.asUintN(32, "));
				bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
				bait__gen__js__Gen_write(g, from_c_string("))"));
			} else {
				bait__gen__js__Gen_write(g, from_c_string("(("));
				bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
				bait__gen__js__Gen_write(g, from_c_string(")"));
			}
			bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), trunc, from_c_string(")"), })));
			return ;
		}
	}
	if (is_bigint) {
		bait__gen__js__Gen_write(g, from_c_string("Number("));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
}

void bait__gen__js__Gen_bool_literal(bait__gen__js__Gen* g, bait__ast__BoolLiteral node) {
	if (node.val) {
		bait__gen__js__Gen_write(g, from_c_string("true"));
	} else {
		bait__gen__js__Gen_write(g, from_c_string("false"));
	}
}

void bait__gen__js__Gen_char_literal(bait__gen__js__Gen* g, bait__ast__CharLiteral node) {
	if (node.val.length == 0) {
		bait__gen__js__Gen_write(g, from_c_string("u8(0)"));
		return ;
	}
	bait__gen__js__Gen_write(g, from_c_string("u8(\""));
	bait__gen__js__Gen_write(g, bait__util__escape__char(node.val, '\"'));
	bait__gen__js__Gen_write(g, from_c_string("\")"));
}

void bait__gen__js__Gen_enum_val(bait__gen__js__Gen* g, bait__ast__EnumVal node) {
	bait__gen__js__Gen_write(g, string_add(string_add(bait__gen__js__js_esc(node.name), from_c_string(".")), node.val));
}

void bait__gen__js__Gen_float_literal(bait__gen__js__Gen* g, bait__ast__FloatLiteral node) {
	bait__gen__js__Gen_write(g, node.val);
}

void bait__gen__js__Gen_hash_expr(bait__gen__js__Gen* g, bait__ast__HashExpr node) {
	if (node.lang == bait__ast__Language__c) {
		return ;
	}
	bait__gen__js__Gen_write(g, node.val);
}

void bait__gen__js__Gen_ident(bait__gen__js__Gen* g, bait__ast__Ident node) {
	if (node.lang != bait__ast__Language__bait) {
		bait__gen__js__Gen_write(g, bait__ast__Ident_full_name(node));
		return ;
	}
	if (node.pkg.length == 0 && g->match_cache_name.length > 0 && string_eq(node.name, g->match_cache_name)) {
		bait__gen__js__Gen_write(g, g->match_cache_tmp);
		return ;
	}
	bait__gen__js__Gen_write(g, bait__gen__js__js_esc(bait__ast__Ident_full_name(node)));
	if (node.pkg.length == 0 && Array_contains_string(g->ref_vars, node.name)) {
		bait__gen__js__Gen_write(g, from_c_string(".$v"));
	}
}

void bait__gen__js__Gen_integer_literal(bait__gen__js__Gen* g, bait__ast__IntegerLiteral node) {
	bait__gen__js__Gen_write(g, node.val);
	if (bait__gen__js__is_bigint_literal(node)) {
		bait__gen__js__Gen_write(g, from_c_string("n"));
	}
}

bool bait__gen__js__is_bigint_literal(bait__ast__IntegerLiteral node) {
	return node.typ == bait__ast__I64_TYPE || node.typ == bait__ast__U64_TYPE;
}

void bait__gen__js__Gen_index_expr(bait__gen__js__Gen* g, bait__ast__IndexExpr node) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, node.left_type);
	if (sym->kind == bait__ast__TypeKind__map) {
		if (g->is_lhs_assign && !node.is_selector) {
			g->is_array_map_set = true;
			bait__gen__js__Gen_write(g, from_c_string("Map_set("));
			g->is_lhs_assign = false;
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
			bait__gen__js__Gen_write(g, from_c_string(", "));
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
			g->is_lhs_assign = true;
			bait__gen__js__Gen_write(g, from_c_string(", "));
		} else {
			bait__gen__js__Gen_write(g, from_c_string("Map_get_or_init("));
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
			bait__gen__js__Gen_write(g, from_c_string(", "));
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
			bait__gen__js__Gen_write(g, from_c_string(", () => "));
			bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
			bait__gen__js__Gen_write_default_value(g, info.val_type);
			bait__gen__js__Gen_write(g, from_c_string(")"));
		}
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__array) {
		if (g->is_lhs_assign && !node.is_selector) {
			g->is_array_map_set = true;
			bait__gen__js__Gen_write(g, from_c_string("Array_set("));
			g->is_lhs_assign = false;
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
			bait__gen__js__Gen_write(g, from_c_string(", "));
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
			g->is_lhs_assign = true;
			bait__gen__js__Gen_write(g, from_c_string(", "));
		} else {
			bait__gen__js__Gen_write(g, from_c_string("Array_get("));
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
			bait__gen__js__Gen_write(g, from_c_string(", "));
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
			bait__gen__js__Gen_write(g, from_c_string(")"));
		}
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__string) {
		bait__gen__js__Gen_write(g, from_c_string("string_get("));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__js__Gen_write(g, from_c_string(", "));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	bait__gen__js__Gen_write(g, from_c_string("["));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
	bait__gen__js__Gen_write(g, from_c_string("]"));
}

void bait__gen__js__Gen_infix_expr(bait__gen__js__Gen* g, bait__ast__InfixExpr node) {
	bait__ast__TypeSymbol* lsym = bait__gen__js__Gen_concrete_sym(*g, node.left_type);
	bait__ast__FunDecl overload = bait__ast__Table_get_overload(*g->table, lsym, bait__token__Token_js_repr(node.op));
	if (overload.name.length > 0) {
		bait__ast__TypeSymbol* final_lsym = bait__ast__Table_get_sym(*g->table, (*(bait__ast__Param*)(Array_get(overload.params, 0))).typ);
		if (node.op == bait__token__Token__ne) {
			bait__gen__js__Gen_write(g, from_c_string("!"));
		}
		bait__gen__js__Gen_write(g, bait__gen__js__js_name(string_add(string_add(final_lsym->mix_name, from_c_string("_")), overload.name)));
		bait__gen__js__Gen_write(g, from_c_string("("));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__js__Gen_write(g, from_c_string(", "));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	if (node.op == bait__token__Token__eq || node.op == bait__token__Token__ne) {
		if (node.op == bait__token__Token__ne) {
			bait__gen__js__Gen_write(g, from_c_string("!"));
		}
		bait__gen__js__Gen_write(g, from_c_string("eq("));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__js__Gen_write(g, from_c_string(", "));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	bool is_cmp = node.op == bait__token__Token__lt || node.op == bait__token__Token__gt || node.op == bait__token__Token__le || node.op == bait__token__Token__ge;
	bool wrap = lsym->kind == bait__ast__TypeKind__number && !is_cmp;
	if (wrap) {
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), lsym->mix_name, from_c_string("("), })));
	}
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	bait__gen__js__Gen_write(g, from_c_string(" "));
	bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.op));
	bait__gen__js__Gen_write(g, from_c_string(" "));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
	if (wrap) {
		bait__gen__js__Gen_write(g, from_c_string(")"));
	}
}

void bait__gen__js__Gen_map_init(bait__gen__js__Gen* g, bait__ast__MapInit node) {
	bait__gen__js__Gen_write(g, from_c_string("new bait_Map({ data: new Map(["));
	for (i32 i = 0; i < node.keys.length; i++) {
		bait__ast__ExprId key = (*(bait__ast__ExprId*)(Array_get(node.keys, i)));
		bait__gen__js__Gen_write(g, from_c_string("["));
		bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, key), node.key_type);
		bait__gen__js__Gen_write(g, from_c_string(".str, "));
		bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__ExprId*)(Array_get(node.vals, i)))), node.val_type);
		bait__gen__js__Gen_write(g, from_c_string("]"));
		if (i < (i32)(node.keys.length - 1)) {
			bait__gen__js__Gen_write(g, from_c_string(", "));
		}
	}
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("]), length: "), i32_str(node.keys.length), from_c_string(" })"), })));
}

void bait__gen__js__Gen_par_expr(bait__gen__js__Gen* g, bait__ast__ParExpr node) {
	bait__gen__js__Gen_write(g, from_c_string("("));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
	bait__gen__js__Gen_write(g, from_c_string(")"));
}

void bait__gen__js__Gen_prefix_expr(bait__gen__js__Gen* g, bait__ast__PrefixExpr node) {
	if (node.op == bait__token__Token__tilde) {
		bait__ast__TypeSymbol* sym = bait__gen__js__Gen_concrete_sym(*g, node.typ);
		if (sym->kind == bait__ast__TypeKind__number) {
			bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), sym->mix_name, from_c_string("("), })));
			bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.op));
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
			bait__gen__js__Gen_write(g, from_c_string(")"));
			return ;
		}
	}
	if (node.op == bait__token__Token__amp) {
		if (bait__ast__Type_idx(node.typ) == 0) {
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
		} else {
			bait__gen__js__Gen_ref_expr(g, bait__ast__Pool_expr(*g->pool, node.right), bait__ast__Type_set_nr_amp(node.typ, (i32)(bait__ast__Type_get_nr_amp(node.typ) - 1)));
		}
		return ;
	}
	if (node.op == bait__token__Token__mul) {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
		if (bait__ast__Type_idx(node.typ) != 0) {
			bait__gen__js__Gen_write_deref(g, bait__ast__Type_set_nr_amp(node.typ, (i32)(bait__ast__Type_get_nr_amp(node.typ) + 1)), 1);
		}
		return ;
	}
	bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.op));
	bait__ast__Expr right = bait__ast__Pool_expr(*g->pool, node.right);
	if ((right.typ == 179) && ((*v_bait__ast__InfixExpr_from_bait__ast__Expr(right))).op == bait__token__Token__key_is) {
		bait__gen__js__Gen_write(g, from_c_string("("));
		bait__gen__js__Gen_expr(g, v_bait__ast__InfixExpr_to_bait__ast__Expr((*right.v_bait__ast__InfixExpr)));
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	bait__gen__js__Gen_expr(g, right);
}

void bait__gen__js__Gen_selector_expr(bait__gen__js__Gen* g, bait__ast__SelectorExpr node) {
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
	bait__gen__js__Gen_write_deref(g, node.expr_type, bait__ast__Type_get_nr_amp(node.expr_type));
	bait__gen__js__Gen_write(g, from_c_string("."));
	bait__gen__js__Gen_write(g, node.field_name);
}

void bait__gen__js__Gen_string_literal(bait__gen__js__Gen* g, bait__ast__StringLiteral node) {
	string val = bait__util__escape__char(bait__util__escape__linebreak(node.val), '\"');
	if (node.lang == bait__ast__Language__js) {
		bait__gen__js__Gen_write(g, from_c_string("\""));
		bait__gen__js__Gen_write(g, val);
		bait__gen__js__Gen_write(g, from_c_string("\""));
	} else {
		bait__gen__js__Gen_write(g, from_c_string("from_js_string(\""));
		bait__gen__js__Gen_write(g, val);
		bait__gen__js__Gen_write(g, from_c_string("\")"));
	}
}

void bait__gen__js__Gen_string_inter_literal(bait__gen__js__Gen* g, bait__ast__StringInterLiteral node) {
	if (bait__gen__js__has_octal_escape(node.vals)) {
		bait__gen__js__Gen_string_inter_concat(g, node);
		return ;
	}
	bait__gen__js__Gen_write(g, from_c_string("from_js_string(`"));
	for (i32 i = 0; i < node.vals.length; i++) {
		string val = (*(string*)(Array_get(node.vals, i)));
		bait__gen__js__Gen_write(g, bait__util__escape__char(val, '`'));
		if (i < node.exprs.length) {
			bait__gen__js__Gen_write(g, from_c_string("${"));
			bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__ExprId*)(Array_get(node.exprs, i)))), (*(bait__ast__Type*)(Array_get(node.expr_types, i))));
			bait__gen__js__Gen_write(g, from_c_string(".str}"));
		}
	}
	bait__gen__js__Gen_write(g, from_c_string("`)"));
}

bool bait__gen__js__has_octal_escape(Array_string vals) {
	for (i32 _t806 = 0; _t806 < vals.length; _t806++) {
		string val = (*(string*)(Array_get(vals, _t806)));
		i32 i = 0;
		while (i < (i32)(val.length - 1)) {
			if (string_get(val, i) == '\\') {
				u8 next = string_get(val, (i32)(i + 1));
				if (next >= '0' && next <= '7') {
					return true;
				}
				i += 1;
			}
			i += 1;
		}
	}
	return false;
}

void bait__gen__js__Gen_string_inter_concat(bait__gen__js__Gen* g, bait__ast__StringInterLiteral node) {
	bait__gen__js__Gen_write(g, from_c_string("from_js_string(\"\" + "));
	for (i32 i = 0; i < node.vals.length; i++) {
		string val = (*(string*)(Array_get(node.vals, i)));
		if (i > 0) {
			bait__gen__js__Gen_write(g, from_c_string(" + "));
		}
		bait__gen__js__Gen_write(g, from_c_string("\""));
		bait__gen__js__Gen_write(g, bait__util__escape__char(bait__util__escape__linebreak(val), '\"'));
		bait__gen__js__Gen_write(g, from_c_string("\""));
		if (i < node.exprs.length) {
			bait__gen__js__Gen_write(g, from_c_string(" + "));
			bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__ExprId*)(Array_get(node.exprs, i)))), (*(bait__ast__Type*)(Array_get(node.expr_types, i))));
			bait__gen__js__Gen_write(g, from_c_string(".str"));
		}
	}
	bait__gen__js__Gen_write(g, from_c_string(")"));
}

void bait__gen__js__Gen_type_of(bait__gen__js__Gen* g, bait__ast__TypeOf node) {
	bait__ast__TypeSymbol* sym = bait__gen__js__Gen_concrete_sym(*g, node.typ);
	string amp = string_repeat(from_c_string("*"), bait__ast__Type_get_nr_amp(node.typ));
	bait__gen__js__Gen_write(g, string_add(string_add(string_add(from_c_string("from_js_string(\""), amp), sym->mix_name), from_c_string("\")")));
}

void bait__gen__js__Gen_expr_to_string(bait__gen__js__Gen* g, bait__ast__Expr expr, bait__ast__Type typ) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, typ);
	if (sym->kind == bait__ast__TypeKind__string) {
		bait__gen__js__Gen_expr(g, expr);
		return ;
	}
	bait__ast__FunDecl str_def = bait__ast__Table_get_method(*g->table, sym, from_c_string("str"));
	if (str_def.name.length > 0) {
		bait__ast__TypeSymbol* final_sym = bait__ast__Table_get_sym(*g->table, (*(bait__ast__Param*)(Array_get(str_def.params, 0))).typ);
		string name = bait__gen__js__js_esc(final_sym->mix_name);
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), name, from_c_string("_str("), })));
		bait__gen__js__Gen_expr(g, expr);
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__generic) {
		bait__gen__js__Gen_expr_to_string(g, expr, (*(bait__ast__Type*)(map_get_or_init(&g->cur_concrete_types, sym->mix_name, NULL))));
		return ;
	}
	string name = bait__gen__js__Gen_get_str_fun(g, typ);
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), name, from_c_string("("), })));
	bait__gen__js__Gen_expr(g, expr);
	bait__gen__js__Gen_write(g, from_c_string(", 0)"));
}


void bait__gen__js__Gen_fun_decl(bait__gen__js__Gen* g, bait__ast__FunDecl node) {
	if (node.generic_names.length > 0 && map_len(g->cur_concrete_types) == 0) {
		Array_Array_bait__ast__Type gtypes = (*(Array_Array_bait__ast__Type*)(map_get_or_init(&g->table->generic_fun_types, node.key, _map_init_Array_Array_bait__ast__Type)));
		for (i32 _t814 = 0; _t814 < gtypes.length; _t814++) {
			Array_bait__ast__Type conc_types = (*(Array_bait__ast__Type*)(Array_get(gtypes, _t814)));
			for (i32 i = 0; i < node.generic_names.length; i++) {
				string gn = (*(string*)(Array_get(node.generic_names, i)));
				map_set((Map*)&g->cur_concrete_types, gn, (bait__ast__Type[]){(*(bait__ast__Type*)(Array_get(conc_types, i)))});
			}
			bait__gen__js__Gen_fun_decl(g, node);
			Map_clear(&g->cur_concrete_types);
		}
		return ;
	}
	g->cur_fun = node;
	bait__gen__js__Gen_write(g, from_c_string("function "));
	string name = from_c_string("");
	if (node.is_method) {
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, (*(bait__ast__Param*)(Array_get(node.params, 0))).typ);
		name = bait__gen__js__js_esc(string_add(string_add(sym->mix_name, from_c_string("_")), node.name));
	} else {
		if (string_eq(g->pkg, from_c_string("main")) || string_eq(g->pkg, from_c_string("builtin")) || node.is_test) {
			name = bait__gen__js__js_esc(node.name);
		} else {
			name = bait__gen__js__js_name(string_add(string_add(g->pkg, from_c_string(".")), node.name));
		}
	}
	if (map_len(g->cur_concrete_types) > 0) {
		name = bait__gen__js__Gen_get_concrete_name(*g, name, Map_values(g->cur_concrete_types));
	}
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), name, from_c_string("("), })));
	bait__gen__js__Gen_fun_params(g, node.params);
	bait__gen__js__Gen_writeln(g, from_c_string(") {"));
	Array_string old_ref_vars = bait__gen__js__Gen_ref_params(g, node.params, node.is_method);
	bait__gen__js__Gen_stmts(g, node.stmts);
	g->ref_vars = old_ref_vars;
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
	bait__ast__Attribute export_attr = Array_bait__ast__Attribute_find_attr(node.attrs, from_c_string("export"));
	if (!string_eq(export_attr.name, from_c_string(""))) {
		bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("module.exports."), export_attr.value, from_c_string(" = "), name, from_c_string(""), })));
	}
	bait__gen__js__Gen_writeln(g, from_c_string(""));
}

void bait__gen__js__Gen_fun_params(bait__gen__js__Gen* g, Array_bait__ast__Param params) {
	for (i32 i = 0; i < params.length; i++) {
		bait__ast__Param p = (*(bait__ast__Param*)(Array_get(params, i)));
		bait__gen__js__Gen_write(g, bait__gen__js__js_esc(p.name));
		if (i < (i32)(params.length - 1)) {
			bait__gen__js__Gen_write(g, from_c_string(", "));
		}
	}
}

Array_string bait__gen__js__Gen_ref_params(bait__gen__js__Gen* g, Array_bait__ast__Param params, bool is_method) {
	Array_string old = g->ref_vars;
	g->ref_vars = new_array(0, 0, sizeof(string));
	for (i32 i = 0; i < params.length; i++) {
		bait__ast__Param p = (*(bait__ast__Param*)(Array_get(params, i)));
		if (bait__ast__Param_is_ref(p) && !(is_method && i == 0)) {
			Array_push(&g->ref_vars, (string[]){p.name});
		}
	}
	return old;
}

void bait__gen__js__Gen_call_expr(bait__gen__js__Gen* g, bait__ast__CallExpr node) {
	if (node.or_block.kind == bait__ast__OrKind__none) {
		bait__gen__js__Gen_call_expr_no_or(g, node);
		return ;
	}
	string cut = bait__gen__js__Gen_cut_back_to(g, (*(i32*)(Array_last(g->stmt_offsets))));
	g->empty_line = true;
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("let "), node.or_block.uid, from_c_string(" = "), })));
	bait__gen__js__Gen_call_expr_no_or(g, node);
	bait__gen__js__Gen_writeln(g, from_c_string(""));
	bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("if ("), node.or_block.uid, from_c_string(".is_error) {"), })));
	if (node.or_block.kind == bait__ast__OrKind__block) {
		bait__gen__js__Gen_stmts(g, node.or_block.stmts);
	} else {
		if (bait__ast__FunDecl_is_main(g->cur_fun)) {
			bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\tpanic("), node.or_block.uid, from_c_string(".msg)"), })));
		} else {
			bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\treturn "), node.or_block.uid, from_c_string(""), })));
		}
	}
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
	bait__gen__js__Gen_save_stmt_offset(g);
	g->empty_line = false;
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), cut, from_c_string(""), node.or_block.uid, from_c_string(".data"), })));
}

void bait__gen__js__Gen_call_expr_no_or(bait__gen__js__Gen* g, bait__ast__CallExpr node) {
	if (node.is_method && node.lang != bait__ast__Language__bait) {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__js__Gen_write(g, string_add(string_add(from_c_string("."), node.name), from_c_string("(")));
		bait__gen__js__Gen_call_args(g, node.args);
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	if (bait__ast__CallExpr_is_expr_call(node)) {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__js__Gen_write(g, from_c_string("("));
		bait__gen__js__Gen_call_args(g, node.args);
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	if (node.is_field) {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__js__Gen_write(g, from_c_string("."));
		bait__gen__js__Gen_write(g, node.name);
		bait__gen__js__Gen_write(g, from_c_string("("));
		bait__gen__js__Gen_call_args(g, node.args);
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	string name = bait__ast__CallExpr_full_name(node);
	if (node.is_method) {
		if (string_eq(name, from_c_string("str"))) {
			bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, node.left), node.left_type);
			return ;
		}
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, node.left_type);
		bait__ast__TypeSymbol* final_sym = bait__ast__Table_get_final_sym(*g->table, sym);
		if (final_sym->kind == bait__ast__TypeKind__array && Array_contains_string(bait__gen__js__ARRAY_PUSH_METHODS, node.name)) {
			bait__gen__js__Gen_gen_array_method(g, node.name, node, final_sym);
			return ;
		}
		name = bait__gen__js__js_name(string_add(string_add(sym->mix_name, from_c_string("_")), node.name));
	} else if (node.lang == bait__ast__Language__bait) {
		name = bait__gen__js__js_esc(name);
	}
	if (node.concrete_types.length > 0) {
		Array_bait__ast__Type conc_types = node.concrete_types;
		if (map_len(g->cur_concrete_types) > 0) {
			string key = bait__ast__inst_key(Map_values(g->cur_concrete_types));
			if (Map_contains(node.inst_types, key)) {
				conc_types = (*(Array_bait__ast__Type*)(map_get_or_init(&node.inst_types, key, _map_init_Array_bait__ast__Type)));
			}
		}
		name = bait__gen__js__Gen_get_concrete_name(*g, name, conc_types);
	}
	bait__gen__js__Gen_write(g, name);
	if (!node.is_method && Array_contains_string(bait__gen__js__PRINT_FUNS, node.name)) {
		bait__gen__js__Gen_write(g, from_c_string("("));
		bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).expr), (*(bait__ast__CallArg*)(Array_get(node.args, 0))).typ);
		bait__gen__js__Gen_write(g, from_c_string(")"));
		return ;
	}
	bait__gen__js__Gen_write(g, from_c_string("("));
	if (node.is_method) {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		if (node.args.length > 0) {
			bait__gen__js__Gen_write(g, from_c_string(", "));
		}
	}
	bait__gen__js__Gen_call_args(g, node.args);
	bait__gen__js__Gen_write(g, from_c_string(")"));
}

void bait__gen__js__Gen_call_args(bait__gen__js__Gen* g, Array_bait__ast__CallArg args) {
	for (i32 i = 0; i < args.length; i++) {
		bait__ast__CallArg a = (*(bait__ast__CallArg*)(Array_get(args, i)));
		if (a.is_ref_param) {
			bait__gen__js__Gen_box_expr(g, bait__ast__Pool_expr(*g->pool, a.expr));
		} else if (a.exp_type == bait__ast__ANY_TYPE) {
			bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, a.expr), a.typ);
		} else {
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, a.expr));
		}
		if (i < (i32)(args.length - 1)) {
			bait__gen__js__Gen_write(g, from_c_string(", "));
		}
	}
}

void bait__gen__js__Gen_gen_array_method(bait__gen__js__Gen* g, string name, bait__ast__CallExpr node, bait__ast__TypeSymbol* sym) {
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("Array_"), name, from_c_string("("), })));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	bait__gen__js__Gen_write(g, from_c_string(", "));
	bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).expr), (*(bait__ast__CallArg*)(Array_get(node.args, 0))).typ);
	for (i32 i = 1; i < node.args.length; i += 1) {
		bait__gen__js__Gen_write(g, from_c_string(", "));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, i))).expr));
	}
	bait__gen__js__Gen_write(g, from_c_string(")"));
}


void bait__gen__js__Gen_if_match(bait__gen__js__Gen* g, bait__ast__IfMatch node) {
	if (node.is_comptime) {
		if (node.ct_eval_branch >= 0) {
			bait__gen__js__Gen_stmts(g, (*(bait__ast__IfBranch*)(Array_get(node.branches, node.ct_eval_branch))).stmts);
		}
		return ;
	}
	string tmp = bait__gen__js__Gen_new_temp_var(g);
	string cut = from_c_string("");
	if (node.is_expr) {
		cut = string_trim_left(bait__gen__js__Gen_cut_back_to(g, (*(i32*)(Array_last(g->stmt_offsets)))), from_c_string("\t"));
		g->empty_line = true;
		bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("let "), tmp, from_c_string(" = undefined"), })));
	} else {
		bait__gen__js__Gen_save_stmt_offset(g);
	}
	if (node.subject != bait__ast__NO_EXPR) {
		bait__gen__js__Gen_save_stmt_offset(g);
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("const "), node.subject_var, from_c_string(" = "), })));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.subject));
		bait__gen__js__Gen_writeln(g, from_c_string(""));
	}
	string cache_name = bait__gen__js__Gen_match_ref_var(*g, node);
	string cache_tmp = from_c_string("");
	if (cache_name.length > 0) {
		cache_tmp = bait__gen__js__Gen_new_temp_var(g);
		bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("const "), cache_tmp, from_c_string(" = "), bait__gen__js__js_esc(cache_name), from_c_string(".$v"), })));
	}
	for (i32 i = 0; i < node.branches.length; i++) {
		bait__ast__IfBranch b = (*(bait__ast__IfBranch*)(Array_get(node.branches, i)));
		if (i > 0) {
			bait__gen__js__Gen_write(g, from_c_string("} else "));
		}
		if (node.has_else && i == (i32)(node.branches.length - 1)) {
			bait__gen__js__Gen_writeln(g, from_c_string("{"));
		} else {
			bait__gen__js__Gen_write(g, from_c_string("if ("));
			string old_name = g->match_cache_name;
			string old_tmp = g->match_cache_tmp;
			g->match_cache_name = cache_name;
			g->match_cache_tmp = cache_tmp;
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, b.cond));
			g->match_cache_name = old_name;
			g->match_cache_tmp = old_tmp;
			bait__gen__js__Gen_writeln(g, from_c_string(") {"));
		}
		i32 branch_start = g->out.length;
		bait__gen__js__Gen_stmts(g, b.stmts);
		if (node.is_expr) {
			if (g->empty_line) {
				{
					(void)(bait__gen__js__Gen_cut_before(g, '\n'));
				}
			}
			string last_line_cut = bait__gen__js__Gen_cut_before_any(g, from_c_string("\n\t"));
			string branch_cut = string_trim_right(bait__gen__js__Gen_cut_back_to(g, branch_start), from_c_string("\n\t"));
			if (branch_cut.length > 0) {
				bait__gen__js__Gen_writeln(g, branch_cut);
			}
			bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t"), tmp, from_c_string(" = "), last_line_cut, from_c_string(""), })));
		}
	}
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
	bait__gen__js__Gen_save_stmt_offset(g);
	if (node.is_expr) {
		bait__gen__js__Gen_write(g, cut);
		bait__gen__js__Gen_write(g, tmp);
	}
}

string bait__gen__js__Gen_match_ref_var(bait__gen__js__Gen g, bait__ast__IfMatch node) {
	if (!node.is_match || node.branches.length == 0 || !((bait__ast__Pool_expr(*g.pool, (*(bait__ast__IfBranch*)(Array_get(node.branches, 0))).cond).typ == 179))) {
		return from_c_string("");
	}
	bait__ast__InfixExpr cond = (*v_bait__ast__InfixExpr_from_bait__ast__Expr(bait__ast__Pool_expr(*g.pool, (*(bait__ast__IfBranch*)(Array_get(node.branches, 0))).cond)));
	while (cond.op == bait__token__Token__key_or && (bait__ast__Pool_expr(*g.pool, cond.left).typ == 179)) {
		cond = (*v_bait__ast__InfixExpr_from_bait__ast__Expr(bait__ast__Pool_expr(*g.pool, cond.left)));
	}
	bait__ast__Expr cond_left = bait__ast__Pool_expr(*g.pool, cond.left);
	if ((cond_left.typ == 177)) {
		bait__ast__Ident ident = (*v_bait__ast__Ident_from_bait__ast__Expr(cond_left));
		if (ident.pkg.length == 0 && Array_contains_string(g.ref_vars, ident.name)) {
			return ident.name;
		}
	}
	return from_c_string("");
}


string bait__gen__js__gen(Array_bait__ast__File files, bait__ast__Table* table, bait__ast__Pool* pool, bait__preference__Prefs pref) {
	bait__gen__js__Gen g = (bait__gen__js__Gen){.pref = pref, .table = table, .pool = pool, .path = {0}, .pkg = {0}, .type_defs_out = strings__new_builder(100), .global_out = strings__new_builder(100), .fun_decls_out = strings__new_builder(100), .out = strings__new_builder(1000), .indent = -1, .empty_line = true, .stmt_offsets = new_array(0, 0, sizeof(i32)), .foreign_imports = new_map(sizeof(string), 0), .generated_str_funs = new_array(0, 0, sizeof(bait__ast__Type)), .tmp_counter = 0, .cur_concrete_types = new_map(sizeof(bait__ast__Type), 0), .cur_fun = (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = {0}, .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = 0, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))}, .is_for_loop_head = 0, .is_lhs_assign = 0, .is_array_map_set = 0, .is_for_in_val = 0, .is_for_in_ref = 0, .ref_vars = new_array(0, 0, sizeof(string)), .match_cache_name = {0}, .match_cache_tmp = {0}, .baitexe = {0}, .baitdir = {0}, .baithash = {0}};
	for (i32 _t851 = 0; _t851 < files.length; _t851++) {
		bait__ast__File file = (*(bait__ast__File*)(Array_get(files, _t851)));
		g.path = file.path;
		g.pkg = file.pkg_name;
		bait__gen__js__Gen_process_imports(&g, file.imports);
		bait__gen__js__Gen_stmts(&g, file.stmts);
		strings__Builder_write(&g.out, from_c_string("\n"));
	}
	if (!g.pref.is_library && !g.pref.is_script) {
		bait__gen__js__Gen_main_call(&g);
	}
	for (i32 _t852 = 0; _t852 < g.table->needed_str_funs.length; _t852++) {
		bait__ast__Type typ = (*(bait__ast__Type*)(Array_get(g.table->needed_str_funs, _t852)));
		bait__gen__js__Gen_generate_str_fun(&g, typ);
	}
	return string_add(string_add(string_add(string_add(string_add(bait__gen__js__Gen_headers(g), strings__Builder_str(&g.type_defs_out)), strings__Builder_str(&g.global_out)), from_c_string("\n")), strings__Builder_str(&g.fun_decls_out)), strings__Builder_str(&g.out));
}

void bait__gen__js__Gen_process_imports(bait__gen__js__Gen* g, Array_bait__ast__Import imports) {
	for (i32 _t852 = 0; _t852 < imports.length; _t852++) {
		bait__ast__Import imp = (*(bait__ast__Import*)(Array_get(imports, _t852)));
		if (imp.lang == bait__ast__Language__bait || Map_contains(g->foreign_imports, imp.alias)) {
			continue;
		}
		map_set((Map*)&g->foreign_imports, imp.alias, (string[]){imp.name});
	}
}

string bait__gen__js__Gen_headers(bait__gen__js__Gen g) {
	strings__Builder headers = strings__new_builder(100);
	strings__Builder_write(&headers, from_c_string("const JS = {}\n"));
	strings__Builder_write(&headers, from_c_string("class $IdxRef { constructor(a, i) { this.a = a; this.i = i } get $v() { return Array_get(this.a, this.i) } set $v(n) { Array_set(this.a, this.i, n) } }\n"));
	strings__Builder_write(&headers, from_c_string("class $FieldRef { constructor(o, k) { this.o = o; this.k = k } get $v() { return this.o[this.k] } set $v(n) { this.o[this.k] = n } }\n"));
	Array _t854 = Map_keys(g.foreign_imports);
	for (i32 _t855 = 0; _t855 < _t854.length; _t855++) {
		string alias = *(string*)(Array_get(_t854, _t855));
		string name = (*(string*)(map_get_or_init(&g.foreign_imports, alias, NULL)));
		strings__Builder_write(&headers, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), alias, from_c_string(" = require(\""), name, from_c_string("\")\n"), })));
	}
	strings__Builder_write(&headers, from_c_string("\n"));
	return strings__Builder_str(&headers);
}

void bait__gen__js__Gen_tmp_var(bait__gen__js__Gen* g) {
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_t"), i32_str(g->tmp_counter), from_c_string(""), })));
}

string bait__gen__js__Gen_new_temp_var(bait__gen__js__Gen* g) {
	g->tmp_counter += 1;
	return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_t"), i32_str(g->tmp_counter), from_c_string(""), }));
}

void bait__gen__js__Gen_write_indent(bait__gen__js__Gen* g) {
	if (g->indent > 0 && g->empty_line) {
		strings__Builder_write(&g->out, string_repeat(from_c_string("\t"), g->indent));
	}
}

void bait__gen__js__Gen_write(bait__gen__js__Gen* g, string s) {
	bait__gen__js__Gen_write_indent(g);
	strings__Builder_write(&g->out, s);
	g->empty_line = false;
}

void bait__gen__js__Gen_writeln(bait__gen__js__Gen* g, string s) {
	bait__gen__js__Gen_write_indent(g);
	strings__Builder_write(&g->out, s);
	strings__Builder_write(&g->out, from_c_string("\n"));
	g->empty_line = true;
}

string bait__gen__js__Gen_cut_back_to(bait__gen__js__Gen* g, i32 pos) {
	string cut = strings__Builder_substr(g->out, pos, g->out.length);
	strings__Builder_truncate(&g->out, pos);
	return cut;
}

string bait__gen__js__Gen_cut_before(bait__gen__js__Gen* g, u8 to) {
	for (i32 i = (i32)(g->out.length - 1); i >= 0; i -= 1) {
		if (strings__Builder_at(g->out, i) == to) {
			string cut = strings__Builder_substr(g->out, (i32)(i + 1), g->out.length);
			strings__Builder_truncate(&g->out, i);
			return cut;
		}
	}
	return strings__Builder_substr(g->out, 0, g->out.length);
}

string bait__gen__js__Gen_cut_before_any(bait__gen__js__Gen* g, string chars) {
	for (i32 i = (i32)(g->out.length - 1); i >= 0; i -= 1) {
		for (i32 _t857 = 0; _t857 < chars.length; _t857++) {
			u8 c = string_get(chars, _t857);
			if (strings__Builder_at(g->out, i) == c) {
				string cut = strings__Builder_substr(g->out, (i32)(i + 1), g->out.length);
				strings__Builder_truncate(&g->out, i);
				return cut;
			}
		}
	}
	return strings__Builder_substr(g->out, 0, g->out.length);
}

void bait__gen__js__Gen_save_stmt_offset(bait__gen__js__Gen* g) {
	Array_push(&g->stmt_offsets, (i32[]){g->out.length});
}

void bait__gen__js__Gen_main_call(bait__gen__js__Gen* g) {
	strings__Builder_write(&g->out, from_c_string("main()"));
}

void bait__gen__js__Gen_write_default_value(bait__gen__js__Gen* g, bait__ast__Type typ) {
	if (typ == bait__ast__I8_TYPE || typ == bait__ast__I16_TYPE || typ == bait__ast__I32_TYPE || typ == bait__ast__U8_TYPE || typ == bait__ast__U16_TYPE || typ == bait__ast__U32_TYPE) {
		bait__gen__js__Gen_write(g, from_c_string("0"));
	} else if (typ == bait__ast__I64_TYPE || typ == bait__ast__U64_TYPE) {
		bait__gen__js__Gen_write(g, from_c_string("0n"));
	} else if (typ == bait__ast__F32_TYPE || typ == bait__ast__F64_TYPE) {
		bait__gen__js__Gen_write(g, from_c_string("0.0"));
	} else if (typ == bait__ast__BOOL_TYPE) {
		bait__gen__js__Gen_write(g, from_c_string("false"));
	} else if (typ == bait__ast__STRING_TYPE) {
		bait__gen__js__Gen_write(g, from_c_string("from_js_string(\"\")"));
	} else {
		if (bait__ast__Type_get_nr_amp(typ) > 0) {
			bait__gen__js__Gen_write(g, from_c_string("null"));
			return ;
		}
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, typ);
		if (sym->kind == bait__ast__TypeKind__array) {
			bait__gen__js__Gen_array_init(g, (bait__ast__ArrayInit){.typ = 0, .elem_type = 0, .exprs = new_array(0, 0, sizeof(bait__ast__ExprId)), .expr_types = new_array(0, 0, sizeof(bait__ast__Type)), .length_expr = 0, .cap_expr = 0, .pos = {0}});
		} else if (sym->kind == bait__ast__TypeKind__map) {
			bait__gen__js__Gen_map_init(g, (bait__ast__MapInit){.typ = 0, .key_type = 0, .val_type = 0, .keys = new_array(0, 0, sizeof(bait__ast__ExprId)), .vals = new_array(0, 0, sizeof(bait__ast__ExprId)), .val_types = new_array(0, 0, sizeof(bait__ast__Type)), .pos = {0}});
		} else if (sym->kind == bait__ast__TypeKind__struct_) {
			bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("new "), bait__gen__js__js_esc(sym->mix_name), from_c_string("({})"), })));
		} else if (sym->kind == bait__ast__TypeKind__alias_type) {
			bait__gen__js__Gen_write_default_value(g, sym->parent);
		} else if (sym->kind == bait__ast__TypeKind__enum_) {
			bait__gen__js__Gen_write(g, from_c_string("0"));
		} else {
			bait__gen__js__Gen_write(g, from_c_string("undefined"));
		}
	}
}

string bait__gen__js__Gen_get_concrete_name(bait__gen__js__Gen g, string name, Array_bait__ast__Type concrete_types) {
	string full_name = name;
	for (i32 _t861 = 0; _t861 < concrete_types.length; _t861++) {
		bait__ast__Type t = (*(bait__ast__Type*)(Array_get(concrete_types, _t861)));
		full_name = string_add(full_name, string_add(from_c_string("_"), bait__ast__Table_get_sym(*g.table, t)->mix_name));
	}
	return bait__gen__js__js_esc(full_name);
}

bait__ast__TypeSymbol* bait__gen__js__Gen_concrete_sym(bait__gen__js__Gen g, bait__ast__Type typ) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g.table, typ);
	if (sym->kind != bait__ast__TypeKind__generic || map_len(g.cur_concrete_types) == 0) {
		return sym;
	}
	return bait__ast__Table_get_sym(*g.table, (*(bait__ast__Type*)(map_get_or_init(&g.cur_concrete_types, sym->mix_name, NULL))));
}

string bait__gen__js__js_name(string n) {
	string name = n;
	if (string_contains(name, from_c_string("."))) {
		name = string_replace(name, from_c_string("."), from_c_string("__"));
	}
	if (string_contains(name, from_c_string("[")) || string_contains(name, from_c_string("]"))) {
		name = string_replace(string_replace(string_replace(name, from_c_string("[]"), from_c_string("Array_")), from_c_string("["), from_c_string("_")), from_c_string("]"), from_c_string("_"));
	}
	if (string_contains(name, from_c_string("&"))) {
		name = string_replace(name, from_c_string("&"), from_c_string("ptr_"));
	}
	return name;
}

string bait__gen__js__js_esc(string n) {
	string name = bait__gen__js__js_name(n);
	if (bait__gen__js__is_reserved(name)) {
		return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("bait_"), name, from_c_string(""), }));
	}
	return name;
}


bool bait__gen__js__is_reserved(string name) {
	bool _t867;
	if (name.length == 2) {
		_t867 = Array_contains_string(bait__gen__js__RESERVED_LEN_2, name);
	} else if (name.length == 3) {
		_t867 = Array_contains_string(bait__gen__js__RESERVED_LEN_3, name);
	} else if (name.length == 4) {
		_t867 = Array_contains_string(bait__gen__js__RESERVED_LEN_4, name);
	} else if (name.length == 5) {
		_t867 = Array_contains_string(bait__gen__js__RESERVED_LEN_5, name);
	} else if (name.length == 6) {
		_t867 = Array_contains_string(bait__gen__js__RESERVED_LEN_6, name);
	} else if (name.length == 7) {
		_t867 = Array_contains_string(bait__gen__js__RESERVED_LEN_7, name);
	} else if (name.length == 8) {
		_t867 = Array_contains_string(bait__gen__js__RESERVED_LEN_8, name);
	} else if (name.length == 9) {
		_t867 = Array_contains_string(bait__gen__js__RESERVED_LEN_9, name);
	} else if (name.length == 10) {
		_t867 = Array_contains_string(bait__gen__js__RESERVED_LEN_10, name);
	} else {
		_t867 = Array_contains_string(bait__gen__js__RESERVED_LONGER, name);
	}
	return _t867;
}


void bait__gen__js__Gen_stmts(bait__gen__js__Gen* g, Array_bait__ast__StmtId stmts) {
	bait__gen__js__Gen_save_stmt_offset(g);
	g->indent += 1;
	for (i32 _t867 = 0; _t867 < stmts.length; _t867++) {
		bait__ast__StmtId id = (*(bait__ast__StmtId*)(Array_get(stmts, _t867)));
		bait__gen__js__Gen_stmt(g, bait__ast__Pool_stmt(*g->pool, id));
	}
	g->indent -= 1;
}

void bait__gen__js__Gen_stmt(bait__gen__js__Gen* g, bait__ast__Stmt stmt) {
	if ((stmt.typ == 146)) {
		bait__gen__js__Gen_assert_stmt(g, (*stmt.v_bait__ast__AssertStmt));
	} else if ((stmt.typ == 147)) {
		bait__gen__js__Gen_assign_stmt(g, (*stmt.v_bait__ast__AssignStmt));
	} else if ((stmt.typ == 148)) {
		bait__gen__js__Gen_block(g, (*stmt.v_bait__ast__Block));
	} else if ((stmt.typ == 149)) {
		bait__gen__js__Gen_const_decl(g, (*stmt.v_bait__ast__ConstDecl));
	} else if ((stmt.typ == 151)) {
		bait__gen__js__Gen_save_stmt_offset(g);
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, (*stmt.v_bait__ast__ExprStmt).expr));
		if (!g->empty_line) {
			bait__gen__js__Gen_writeln(g, from_c_string(""));
		}
	} else if ((stmt.typ == 150)) {
		bait__gen__js__Gen_enum_decl(g, (*stmt.v_bait__ast__EnumDecl));
	} else if ((stmt.typ == 152)) {
		bait__gen__js__Gen_for_loop(g, (*stmt.v_bait__ast__ForLoop));
	} else if ((stmt.typ == 153)) {
		bait__gen__js__Gen_for_classic_loop(g, (*stmt.v_bait__ast__ForClassicLoop));
	} else if ((stmt.typ == 154)) {
		bait__gen__js__Gen_for_in_loop(g, (*stmt.v_bait__ast__ForInLoop));
	} else if ((stmt.typ == 155)) {
		bait__gen__js__Gen_fun_decl(g, (*stmt.v_bait__ast__FunDecl));
	} else if ((stmt.typ == 156)) {
		bait__gen__js__Gen_static_decl(g, (*stmt.v_bait__ast__StaticDecl));
	} else if ((stmt.typ == 162)) {
		bait__gen__js__Gen_if_match(g, (*stmt.v_bait__ast__IfMatch));
	} else if ((stmt.typ == 157)) {
		bait__gen__js__Gen_interface_decl(g, (*stmt.v_bait__ast__InterfaceDecl));
	} else if ((stmt.typ == 161)) {
		bait__gen__js__Gen_loop_control_stmt(g, (*stmt.v_bait__ast__LoopControlStmt));
	} else if ((stmt.typ == 158)) {
		bait__gen__js__Gen_return_stmt(g, (*stmt.v_bait__ast__ReturnStmt));
	} else if ((stmt.typ == 159)) {
		bait__gen__js__Gen_struct_decl(g, (*stmt.v_bait__ast__StructDecl));
	} else if ((stmt.typ == 160)) {
		bait__gen__js__Gen_type_decl(g, (*stmt.v_bait__ast__TypeDecl));
	} else if ((stmt.typ == 163)) {
	} else {
		panic(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot gen "), bait__ast__Stmt_str(stmt), from_c_string(""), })));
	}
}

void bait__gen__js__Gen_assign_stmt(bait__gen__js__Gen* g, bait__ast__AssignStmt node) {
	bait__gen__js__Gen_save_stmt_offset(g);
	bool copy = !g->is_for_in_val;
	g->is_for_in_val = false;
	if (g->is_for_in_ref) {
		g->is_for_in_ref = false;
		bait__ast__Ident left = (*v_bait__ast__Ident_from_bait__ast__Expr(bait__ast__Pool_expr(*g->pool, node.left)));
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("const "), bait__gen__js__js_esc(left.name), from_c_string(" = "), })));
		bait__gen__js__Gen_box_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
		bait__gen__js__Gen_writeln(g, from_c_string(""));
		Array_push(&g->ref_vars, (string[]){left.name});
		return ;
	}
	if (node.op == bait__token__Token__decl_assign) {
		if ((bait__ast__Pool_expr(*g->pool, node.left).typ == 177) && ((*v_bait__ast__Ident_from_bait__ast__Expr(bait__ast__Pool_expr(*g->pool, node.left)))).is_mut) {
			bait__gen__js__Gen_write(g, from_c_string("let "));
		} else {
			bait__gen__js__Gen_write(g, from_c_string("const "));
		}
	}
	g->is_lhs_assign = true;
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	g->is_lhs_assign = false;
	bait__ast__TypeSymbol* lsym = bait__ast__Table_get_sym(*g->table, node.left_type);
	if (Map_contains(lsym->overloads, bait__token__Token_js_repr(node.op))) {
		bait__gen__js__Gen_write(g, from_c_string(" = "));
		bait__ast__FunDecl overload = (*(bait__ast__FunDecl*)(map_get_or_init(&lsym->overloads, bait__token__Token_js_repr(node.op), _map_init_bait__ast__FunDecl)));
		bait__gen__js__Gen_write(g, bait__gen__js__js_esc(string_add(string_add(lsym->mix_name, from_c_string("_")), overload.name)));
		bait__gen__js__Gen_write(g, from_c_string("("));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__js__Gen_write(g, from_c_string(", "));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
		bait__gen__js__Gen_writeln(g, from_c_string(")"));
		return ;
	}
	if (g->is_array_map_set) {
		g->is_array_map_set = false;
		bait__gen__js__Gen_assign_right(g, node, copy);
		bait__gen__js__Gen_writeln(g, from_c_string(")"));
		return ;
	}
	bait__gen__js__Gen_write(g, from_c_string(" "));
	bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.op));
	bait__gen__js__Gen_write(g, from_c_string(" "));
	bait__gen__js__Gen_assign_right(g, node, copy);
	if (!g->is_for_loop_head) {
		bait__gen__js__Gen_writeln(g, from_c_string(""));
	}
}

void bait__gen__js__Gen_assign_right(bait__gen__js__Gen* g, bait__ast__AssignStmt node, bool copy) {
	if (copy && (node.op == bait__token__Token__assign || node.op == bait__token__Token__decl_assign)) {
		bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, node.right), node.right_type);
	} else {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
	}
}

void bait__gen__js__Gen_block(bait__gen__js__Gen* g, bait__ast__Block node) {
	bait__gen__js__Gen_save_stmt_offset(g);
	bait__gen__js__Gen_writeln(g, from_c_string("{"));
	bait__gen__js__Gen_stmts(g, node.stmts);
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
}

void bait__gen__js__Gen_const_decl(bait__gen__js__Gen* g, bait__ast__ConstDecl node) {
	string pkg = bait__gen__js__js_name(g->pkg);
	string name = bait__gen__js__js_name(node.name);
	bait__gen__js__Gen_save_stmt_offset(g);
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("const "), pkg, from_c_string("__"), name, from_c_string(" = "), })));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
	bait__gen__js__Gen_writeln(g, from_c_string(""));
}

void bait__gen__js__Gen_enum_decl(bait__gen__js__Gen* g, bait__ast__EnumDecl node) {
	if (node.lang != bait__ast__Language__bait) {
		return ;
	}
	bait__gen__js__Gen_writeln(g, string_add(string_add(from_c_string("const "), bait__gen__js__js_esc(node.name)), from_c_string(" = {")));
	g->indent += 1;
	for (i32 _t877 = 0; _t877 < node.fields.length; _t877++) {
		bait__ast__EnumField field = (*(bait__ast__EnumField*)(Array_get(node.fields, _t877)));
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), field.name, from_c_string(": "), })));
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, field.expr));
		bait__gen__js__Gen_writeln(g, from_c_string(","));
	}
	g->indent -= 1;
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
}

void bait__gen__js__Gen_loop_control_stmt(bait__gen__js__Gen* g, bait__ast__LoopControlStmt node) {
	bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.kind));
	if (node.label.length > 0) {
		bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(" "), node.label, from_c_string(""), })));
	} else {
		bait__gen__js__Gen_writeln(g, from_c_string(""));
	}
}

void bait__gen__js__Gen_write_label(bait__gen__js__Gen* g, string label) {
	if (label.length > 0) {
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), label, from_c_string(": "), })));
	}
}

void bait__gen__js__Gen_for_loop(bait__gen__js__Gen* g, bait__ast__ForLoop node) {
	bait__gen__js__Gen_write_label(g, node.label);
	bait__gen__js__Gen_write(g, from_c_string("while ("));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.cond));
	bait__gen__js__Gen_writeln(g, from_c_string(") {"));
	bait__gen__js__Gen_stmts(g, node.stmts);
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
}

void bait__gen__js__Gen_for_classic_loop(bait__gen__js__Gen* g, bait__ast__ForClassicLoop node) {
	bait__gen__js__Gen_write_label(g, node.label);
	g->is_for_loop_head = true;
	bait__gen__js__Gen_write(g, from_c_string("for ("));
	bait__gen__js__Gen_stmt(g, bait__ast__Pool_stmt(*g->pool, node.init));
	bait__gen__js__Gen_write(g, from_c_string("; "));
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.cond));
	bait__gen__js__Gen_write(g, from_c_string("; "));
	bait__gen__js__Gen_stmt(g, bait__ast__Pool_stmt(*g->pool, node.inc));
	bait__gen__js__Gen_writeln(g, from_c_string(") {"));
	g->is_for_loop_head = false;
	bait__gen__js__Gen_stmts(g, node.stmts);
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
}

void bait__gen__js__Gen_for_in_loop(bait__gen__js__Gen* g, bait__ast__ForInLoop node) {
	bait__gen__js__Gen_write_label(g, node.label);
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, node.expr_type);
	if (sym->kind == bait__ast__TypeKind__map) {
		bait__gen__js__Gen_for_in_map(g, node);
		return ;
	}
	string i = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.idxvar));
	string container = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.expr));
	bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(9, 9, sizeof(string), (string[9]){from_c_string("for (let "), i, from_c_string(" = 0; "), i, from_c_string(" < "), container, from_c_string(".length; "), i, from_c_string("++) {"), })));
	bait__gen__js__Gen_for_in_body(g, node, sym->kind != bait__ast__TypeKind__string);
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
}

void bait__gen__js__Gen_for_in_map(bait__gen__js__Gen* g, bait__ast__ForInLoop node) {
	string container = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.expr));
	string keys_var = bait__gen__js__Gen_new_temp_var(g);
	bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("const "), keys_var, from_c_string(" = Map_keys("), container, from_c_string(")"), })));
	string i = bait__gen__js__Gen_new_temp_var(g);
	string idxvar = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.idxvar));
	bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(9, 9, sizeof(string), (string[9]){from_c_string("for (let "), i, from_c_string(" = 0; "), i, from_c_string(" < "), keys_var, from_c_string(".length; "), i, from_c_string("++) {"), })));
	bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("\tconst "), idxvar, from_c_string(" = Array_get("), keys_var, from_c_string(", "), i, from_c_string(")"), })));
	bait__gen__js__Gen_for_in_body(g, node, true);
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
}

void bait__gen__js__Gen_for_in_body(bait__gen__js__Gen* g, bait__ast__ForInLoop node, bool can_ref) {
	bool is_ref = node.valvar.is_mut && can_ref;
	g->is_for_in_val = true;
	g->is_for_in_ref = is_ref;
	Array_string old_ref_vars = Array_copy(g->ref_vars);
	bait__gen__js__Gen_stmts(g, node.stmts);
	g->ref_vars = old_ref_vars;
}

void bait__gen__js__Gen_static_decl(bait__gen__js__Gen* g, bait__ast__StaticDecl node) {
	string name = bait__gen__js__js_name(node.name);
	string pkg = bait__gen__js__js_name(g->pkg);
	string expr = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.expr));
	strings__Builder_write(&g->global_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("var "), pkg, from_c_string("__"), name, from_c_string(" = "), expr, from_c_string("\n"), })));
}

void bait__gen__js__Gen_interface_decl(bait__gen__js__Gen* g, bait__ast__InterfaceDecl node) {
	if (node.lang != bait__ast__Language__bait) {
		return ;
	}
	bait__errors__err(g->path, node.pos, from_c_string("Bait interfaces are not yet supported"));
	bait_exit(1);
}

void bait__gen__js__Gen_return_stmt(bait__gen__js__Gen* g, bait__ast__ReturnStmt node) {
	bait__gen__js__Gen_save_stmt_offset(g);
	bait__gen__js__Gen_write(g, from_c_string("return"));
	if (node.expr != bait__ast__NO_EXPR) {
		bait__gen__js__Gen_write(g, from_c_string(" "));
		bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, node.expr), node.typ);
	}
	bait__gen__js__Gen_writeln(g, from_c_string(""));
}

void bait__gen__js__Gen_type_decl(bait__gen__js__Gen* g, bait__ast__TypeDecl node) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, node.typ);
	if (sym->kind != bait__ast__TypeKind__alias_type) {
		return ;
	}
	bait__gen__js__Gen_write(g, from_c_string("function "));
	bait__gen__js__Gen_write(g, bait__gen__js__js_esc(node.name));
	bait__gen__js__Gen_writeln(g, from_c_string("(val) { return val }"));
}


void bait__gen__js__Gen_struct_decl(bait__gen__js__Gen* g, bait__ast__StructDecl node) {
	if (node.lang != bait__ast__Language__bait) {
		return ;
	}
	bait__gen__js__Gen_write(g, from_c_string("function "));
	string jsname = bait__gen__js__js_esc(string_add(node.pkg_prefix, node.name));
	bait__gen__js__Gen_write(g, jsname);
	bait__gen__js__Gen_write(g, from_c_string("({ "));
	for (i32 i = 0; i < node.fields.length; i++) {
		bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(node.fields, i)));
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), bait__gen__js__js_esc(field.name), from_c_string(" = "), })));
		if (node.typ == field.typ) {
			bait__gen__js__Gen_write(g, from_c_string("this"));
		} else if (field.expr != bait__ast__NO_EXPR) {
			bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, field.expr), field.typ);
		} else {
			bait__gen__js__Gen_write_default_value(g, field.typ);
		}
		if (i < (i32)(node.fields.length - 1)) {
			bait__gen__js__Gen_write(g, from_c_string(", "));
		}
	}
	if (node.fields.length > 0) {
		bait__gen__js__Gen_write(g, from_c_string(" "));
	}
	bait__gen__js__Gen_writeln(g, from_c_string("}) {"));
	g->indent += 1;
	for (i32 _t887 = 0; _t887 < node.fields.length; _t887++) {
		bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(node.fields, _t887)));
		bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("this."), field.name, from_c_string(" = "), bait__gen__js__js_esc(field.name), from_c_string(""), })));
	}
	g->indent -= 1;
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
	bait__gen__js__Gen_clone_method(g, jsname, node.fields);
}

void bait__gen__js__Gen_struct_init(bait__gen__js__Gen* g, bait__ast__StructInit node) {
	bait__gen__js__Gen_write(g, string_add(string_add(from_c_string("new "), bait__gen__js__js_esc(node.name)), from_c_string("({")));
	if (node.fields.length == 0) {
		bait__gen__js__Gen_write(g, from_c_string("})"));
		return ;
	}
	bait__gen__js__Gen_write(g, from_c_string(" "));
	for (i32 i = 0; i < node.fields.length; i++) {
		bait__ast__StructInitField field = (*(bait__ast__StructInitField*)(Array_get(node.fields, i)));
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), bait__gen__js__js_esc(field.name), from_c_string(": "), })));
		bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, field.expr), field.typ);
		if (i < (i32)(node.fields.length - 1)) {
			bait__gen__js__Gen_write(g, from_c_string(", "));
		}
	}
	bait__gen__js__Gen_write(g, from_c_string(" })"));
}


bait__ast__Type bait__gen__js__Gen_resolve_type(bait__gen__js__Gen g, bait__ast__Type typ) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g.table, typ);
	if (sym->kind == bait__ast__TypeKind__generic && Map_contains(g.cur_concrete_types, sym->mix_name)) {
		bait__ast__Type conc = (*(bait__ast__Type*)(map_get_or_init(&g.cur_concrete_types, sym->mix_name, NULL)));
		return bait__ast__Type_set_nr_amp(conc, (i32)(bait__ast__Type_get_nr_amp(conc) + bait__ast__Type_get_nr_amp(typ)));
	}
	return typ;
}

bool bait__gen__js__Gen_is_value_struct(bait__gen__js__Gen g, bait__ast__Type typ) {
	bait__ast__Type t = bait__gen__js__Gen_resolve_type(g, typ);
	if (bait__ast__Type_get_nr_amp(t) > 0) {
		return false;
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_final_sym(*g.table, bait__ast__Table_get_sym(*g.table, t));
	if (sym->kind != bait__ast__TypeKind__struct_ && sym->kind != bait__ast__TypeKind__generic_inst) {
		return false;
	}
	return !(string_eq(sym->pkg, from_c_string("builtin")) && (string_eq(sym->mix_name, from_c_string("Array")) || string_eq(sym->mix_name, from_c_string("Map"))));
}

bool bait__gen__js__Gen_is_boxed_ref(bait__gen__js__Gen g, bait__ast__Type pointee) {
	bait__ast__Type t = bait__gen__js__Gen_resolve_type(g, pointee);
	if (bait__ast__Type_get_nr_amp(t) > 0) {
		return true;
	}
	enum bait__ast__TypeKind kind = bait__ast__Table_get_final_sym(*g.table, bait__ast__Table_get_sym(*g.table, t))->kind;
	return !(kind == bait__ast__TypeKind__struct_ || kind == bait__ast__TypeKind__generic_inst || kind == bait__ast__TypeKind__array || kind == bait__ast__TypeKind__map || kind == bait__ast__TypeKind__interface_);
}

bool bait__gen__js__is_fresh_value(bait__ast__Expr expr) {
	return (expr.typ == 188) || (expr.typ == 171) || (expr.typ == 167) || (expr.typ == 181);
}

void bait__gen__js__Gen_expr_value(bait__gen__js__Gen* g, bait__ast__Expr expr, bait__ast__Type typ) {
	if (bait__gen__js__is_fresh_value(expr) || !bait__gen__js__Gen_is_value_struct(*g, typ)) {
		bait__gen__js__Gen_expr(g, expr);
		return ;
	}
	bool is_ident = (expr.typ == 177);
	if (is_ident) {
		bait__gen__js__Gen_expr(g, expr);
		bait__gen__js__Gen_write(g, from_c_string(".$clone()"));
		return ;
	}
	bait__gen__js__Gen_write(g, from_c_string("("));
	bait__gen__js__Gen_expr(g, expr);
	bait__gen__js__Gen_write(g, from_c_string(").$clone()"));
}

string bait__gen__js__Gen_clone_code(bait__gen__js__Gen g, string val, bait__ast__Type typ, i32 depth) {
	bait__ast__Type t = bait__gen__js__Gen_resolve_type(g, typ);
	if (bait__ast__Type_get_nr_amp(t) > 0) {
		return from_c_string("");
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_final_sym(*g.table, bait__ast__Table_get_sym(*g.table, t));
	if (sym->kind == bait__ast__TypeKind__array) {
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(sym->info));
		string x = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("$e"), i32_str(depth), from_c_string(""), }));
		string elem = bait__gen__js__Gen_clone_code(g, x, info.elem_type, (i32)(depth + 1));
		string _t898;
		if (elem.length == 0) {
			_t898 = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("[..."), val, from_c_string(".data]"), }));
		} else {
			_t898 = interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), val, from_c_string(".data.map(("), x, from_c_string(") => "), elem, from_c_string(")"), }));
		}
		string data = _t898;
		return interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("new bait_Array({ data: "), data, from_c_string(", length: "), val, from_c_string(".length })"), }));
	}
	if (sym->kind == bait__ast__TypeKind__map) {
		bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
		string x = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("$e"), i32_str(depth), from_c_string(""), }));
		string elem = bait__gen__js__Gen_clone_code(g, x, info.val_type, (i32)(depth + 1));
		string _t900;
		if (elem.length == 0) {
			_t900 = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("new Map("), val, from_c_string(".data)"), }));
		} else {
			_t900 = interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("new Map(Array.from("), val, from_c_string(".data, ([k, "), x, from_c_string("]) => [k, "), elem, from_c_string("]))"), }));
		}
		string data = _t900;
		return interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("new bait_Map({ data: "), data, from_c_string(", length: "), val, from_c_string(".length })"), }));
	}
	if (bait__gen__js__Gen_is_value_struct(g, t)) {
		return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), val, from_c_string(".$clone()"), }));
	}
	return from_c_string("");
}

void bait__gen__js__Gen_clone_method(bait__gen__js__Gen* g, string jsname, Array_bait__ast__StructField fields) {
	string ctor = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), jsname, from_c_string("$C"), }));
	bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("function "), ctor, from_c_string("(o) {"), })));
	g->indent += 1;
	for (i32 _t901 = 0; _t901 < fields.length; _t901++) {
		bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(fields, _t901)));
		string name = field.name;
		string code = bait__gen__js__Gen_clone_code(*g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("o."), name, from_c_string(""), })), field.typ, 0);
		if (code.length > 0) {
			bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(9, 9, sizeof(string), (string[9]){from_c_string("this."), name, from_c_string(" = o."), name, from_c_string(" ? "), code, from_c_string(" : o."), name, from_c_string(""), })));
		} else {
			bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("this."), name, from_c_string(" = o."), name, from_c_string(""), })));
		}
	}
	g->indent -= 1;
	bait__gen__js__Gen_writeln(g, from_c_string("}"));
	bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), ctor, from_c_string(".prototype = "), jsname, from_c_string(".prototype"), })));
	bait__gen__js__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), jsname, from_c_string(".prototype.$clone = function () { return new "), ctor, from_c_string("(this) }"), })));
}

void bait__gen__js__Gen_ref_expr(bait__gen__js__Gen* g, bait__ast__Expr expr, bait__ast__Type pointee) {
	if (!bait__gen__js__Gen_is_boxed_ref(*g, pointee)) {
		bait__gen__js__Gen_expr(g, expr);
		return ;
	}
	bait__gen__js__Gen_box_expr(g, expr);
}

void bait__gen__js__Gen_box_expr(bait__gen__js__Gen* g, bait__ast__Expr expr) {
	if ((expr.typ == 177)) {
		bait__ast__Ident ident = (*v_bait__ast__Ident_from_bait__ast__Expr(expr));
		if (ident.pkg.length == 0 && Array_contains_string(g->ref_vars, ident.name)) {
			bait__gen__js__Gen_write(g, bait__gen__js__js_esc(ident.name));
			return ;
		}
	}
	if (!bait__ast__is_lvalue(g->pool, expr)) {
		bait__gen__js__Gen_write(g, from_c_string("{ $v: "));
		bait__gen__js__Gen_expr(g, expr);
		bait__gen__js__Gen_write(g, from_c_string(" }"));
		return ;
	}
	if ((expr.typ == 178)) {
		bait__ast__IndexExpr index = (*v_bait__ast__IndexExpr_from_bait__ast__Expr(expr));
		if (bait__ast__Table_get_sym(*g->table, index.left_type)->kind == bait__ast__TypeKind__array) {
			string arr = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, index.left));
			string idx = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, index.index));
			bait__gen__js__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("new $IdxRef("), arr, from_c_string(", "), idx, from_c_string(")"), })));
			return ;
		}
	}
	if ((expr.typ == 185)) {
		bait__ast__SelectorExpr sel = (*v_bait__ast__SelectorExpr_from_bait__ast__Expr(expr));
		bool was_line_empty = g->empty_line;
		i32 start = g->out.length;
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(*g->pool, sel.expr));
		bait__gen__js__Gen_write_deref(g, sel.expr_type, bait__ast__Type_get_nr_amp(sel.expr_type));
		string obj = string_trim_space(bait__gen__js__Gen_cut_back_to(g, start));
		g->empty_line = was_line_empty;
		bait__gen__js__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("new $FieldRef("), obj, from_c_string(", \""), sel.field_name, from_c_string("\")"), })));
		return ;
	}
	string getter = bait__gen__js__Gen_expr_string(g, expr);
	if ((expr.typ == 177)) {
		bait__ast__Ident ident = (*v_bait__ast__Ident_from_bait__ast__Expr(expr));
		if (!ident.is_mut) {
			bait__gen__js__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("{ get $v() { return "), getter, from_c_string(" } }"), })));
			return ;
		}
	}
	bool was_line_empty = g->empty_line;
	i32 start = g->out.length;
	g->is_lhs_assign = true;
	bait__gen__js__Gen_expr(g, expr);
	g->is_lhs_assign = false;
	if (g->is_array_map_set) {
		g->is_array_map_set = false;
		bait__gen__js__Gen_write(g, from_c_string("$n)"));
	} else {
		bait__gen__js__Gen_write(g, from_c_string(" = $n"));
	}
	string setter = string_trim_space(bait__gen__js__Gen_cut_back_to(g, start));
	g->empty_line = was_line_empty;
	bait__gen__js__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("{ get $v() { return "), getter, from_c_string(" }, set $v($n) { "), setter, from_c_string(" } }"), })));
}

void bait__gen__js__Gen_write_deref(bait__gen__js__Gen* g, bait__ast__Type typ, i32 levels) {
	bait__ast__Type t = bait__gen__js__Gen_resolve_type(*g, typ);
	i32 nr = bait__ast__Type_get_nr_amp(t);
	for (i32 i = 0; i < levels && nr > 0; i += 1) {
		nr -= 1;
		if (bait__gen__js__Gen_is_boxed_ref(*g, bait__ast__Type_set_nr_amp(t, nr))) {
			bait__gen__js__Gen_write(g, from_c_string(".$v"));
		}
	}
}


void bait__gen__c__Gen_assert_stmt(bait__gen__c__Gen* g, bait__ast__AssertStmt node) {
	bait__gen__c__Gen_save_stmt_offset(g);
	if (bait__gen__c__has_printable_sides(bait__ast__Pool_expr(*g->pool, node.expr))) {
		bait__gen__c__Gen_assert_infix(g, node);
		return ;
	}
	bait__gen__c__Gen_write(g, from_c_string("if ("));
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
	bait__gen__c__Gen_writeln(g, from_c_string(") {"));
	bait__gen__c__Gen_writeln(g, from_c_string("\tTestRunner_pass(&builtin__test_runner);"));
	bait__gen__c__Gen_writeln(g, from_c_string("} else {"));
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\tTestRunner_fail(&builtin__test_runner, "), i32_str(node.pos.line), from_c_string(", from_c_string(\"assert "), })));
	bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
	bait__gen__c__Gen_writeln(g, from_c_string("\"));"));
	bait__gen__c__Gen_writeln(g, from_c_string("}"));
}

void bait__gen__c__Gen_assert_infix(bait__gen__c__Gen* g, bait__ast__AssertStmt node) {
	bait__ast__InfixExpr expr = (*v_bait__ast__InfixExpr_from_bait__ast__Expr(bait__ast__Pool_expr(*g->pool, node.expr)));
	bool short_circuit = expr.op == bait__token__Token__key_and || expr.op == bait__token__Token__key_or;
	bait__ast__Expr left = bait__ast__Pool_expr(*g->pool, expr.left);
	bait__ast__Expr right = bait__ast__Pool_expr(*g->pool, expr.right);
	if (!short_circuit) {
		left = bait__gen__c__Gen_assert_tmp(g, left, expr.left_type);
		right = bait__gen__c__Gen_assert_tmp(g, right, expr.right_type);
	}
	bait__ast__InfixExpr new_infix = (bait__ast__InfixExpr){.left_type = expr.left_type, .right_type = expr.right_type, .op = expr.op, .right = bait__ast__Pool_add_expr(g->pool, right), .left = bait__ast__Pool_add_expr(g->pool, left), .is_match = 0, .pos = {0}};
	bait__gen__c__Gen_write(g, from_c_string("if ("));
	bait__gen__c__Gen_expr(g, v_bait__ast__InfixExpr_to_bait__ast__Expr(new_infix));
	bait__gen__c__Gen_writeln(g, from_c_string(") {"));
	bait__gen__c__Gen_writeln(g, from_c_string("\tTestRunner_pass(&builtin__test_runner);"));
	bait__gen__c__Gen_writeln(g, from_c_string("} else {"));
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\tTestRunner_fail_infix(&builtin__test_runner, "), i32_str(node.pos.line), from_c_string(", from_c_string(\"assert "), })));
	bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, expr.left));
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(" "), bait__token__Token_c_repr(expr.op), from_c_string(" "), })));
	bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, expr.right));
	bait__gen__c__Gen_write(g, from_c_string("\"), "));
	bait__gen__c__Gen_expr_to_string(g, left, expr.left_type);
	bait__gen__c__Gen_write(g, from_c_string(", "));
	bait__gen__c__Gen_expr_to_string(g, right, expr.right_type);
	bait__gen__c__Gen_writeln(g, from_c_string(");"));
	bait__gen__c__Gen_writeln(g, from_c_string("}"));
}

bait__ast__Expr bait__gen__c__Gen_assert_tmp(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type typ) {
	string tmp = bait__gen__c__Gen_new_temp_var(g);
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__gen__c__Gen_typ(g, typ), from_c_string(" "), tmp, from_c_string(" = "), })));
	bait__gen__c__Gen_expr(g, expr);
	bait__gen__c__Gen_writeln(g, from_c_string(";"));
	bait__gen__c__Gen_save_stmt_offset(g);
	return v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = tmp, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0});
}

bool bait__gen__c__has_printable_sides(bait__ast__Expr expr) {
	if ((expr.typ == 179)) {
		return (*expr.v_bait__ast__InfixExpr).op != bait__token__Token__key_is;
	}
	return false;
}

void bait__gen__c__Gen_assert_side_expr(bait__gen__c__Gen* g, bait__ast__Expr node) {
	if ((node.typ == 170)) {
		bait__gen__c__Gen_bool_literal(g, (*node.v_bait__ast__BoolLiteral));
	} else if ((node.typ == 180)) {
		bait__gen__c__Gen_integer_literal(g, (*node.v_bait__ast__IntegerLiteral));
	} else if ((node.typ == 179)) {
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__InfixExpr).left));
		bait__gen__c__Gen_write(g, from_c_string(" "));
		bait__gen__c__Gen_write(g, bait__token__Token_c_repr((*node.v_bait__ast__InfixExpr).op));
		bait__gen__c__Gen_write(g, from_c_string(" "));
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__InfixExpr).right));
	} else if ((node.typ == 183)) {
		bait__gen__c__Gen_write(g, bait__token__Token_c_repr((*node.v_bait__ast__PrefixExpr).op));
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__PrefixExpr).right));
	} else if ((node.typ == 182)) {
		bait__gen__c__Gen_write(g, from_c_string("("));
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__ParExpr).expr));
		bait__gen__c__Gen_write(g, from_c_string(")"));
	} else if ((node.typ == 168)) {
		bait__gen__c__Gen_write(g, from_c_string("("));
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__AsCast).expr));
		bait__gen__c__Gen_write(g, from_c_string(" as "));
		bait__gen__c__Gen_write(g, bait__ast__Table_type_name(*g->table, (*node.v_bait__ast__AsCast).target));
		bait__gen__c__Gen_write(g, from_c_string(")"));
	} else if ((node.typ == 186)) {
		bait__gen__c__Gen_write(g, from_c_string("'"));
		bait__gen__c__Gen_write(g, bait__util__escape__linebreak(bait__gen__c__unescape_dollar((*node.v_bait__ast__StringLiteral).val)));
		bait__gen__c__Gen_write(g, from_c_string("'"));
	} else if ((node.typ == 172)) {
		bait__gen__c__Gen_write(g, from_c_string("`"));
		bait__gen__c__Gen_write(g, (*node.v_bait__ast__CharLiteral).val);
		bait__gen__c__Gen_write(g, from_c_string("`"));
	} else if ((node.typ == 167)) {
		bait__gen__c__Gen_write(g, from_c_string("["));
		for (i32 i = 0; i < (*node.v_bait__ast__ArrayInit).exprs.length; i++) {
			bait__ast__ExprId id = (*(bait__ast__ExprId*)(Array_get((*node.v_bait__ast__ArrayInit).exprs, i)));
			bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, id));
			if (i < (i32)((*node.v_bait__ast__ArrayInit).exprs.length - 1)) {
				bait__gen__c__Gen_write(g, from_c_string(", "));
			}
		}
		bait__gen__c__Gen_write(g, from_c_string("]"));
	} else if ((node.typ == 177)) {
		bait__gen__c__Gen_write(g, bait__ast__Ident_full_name((*node.v_bait__ast__Ident)));
	} else if ((node.typ == 178)) {
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__IndexExpr).left));
		bait__gen__c__Gen_write(g, from_c_string("["));
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__IndexExpr).index));
		bait__gen__c__Gen_write(g, from_c_string("]"));
	} else if ((node.typ == 185)) {
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__SelectorExpr).expr));
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("."), (*node.v_bait__ast__SelectorExpr).field_name, from_c_string(""), })));
	} else if ((node.typ == 171)) {
		if ((*node.v_bait__ast__CallExpr).is_method) {
			bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__CallExpr).left));
			bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("."), (*node.v_bait__ast__CallExpr).name, from_c_string(""), })));
		} else if (bait__ast__CallExpr_is_expr_call((*node.v_bait__ast__CallExpr))) {
			bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, (*node.v_bait__ast__CallExpr).left));
		} else {
			bait__gen__c__Gen_write(g, bait__ast__CallExpr_full_name((*node.v_bait__ast__CallExpr)));
		}
		bait__gen__c__Gen_write(g, from_c_string("("));
		for (i32 i = 0; i < (*node.v_bait__ast__CallExpr).args.length; i++) {
			bait__ast__CallArg arg = (*(bait__ast__CallArg*)(Array_get((*node.v_bait__ast__CallExpr).args, i)));
			if (arg.is_mut) {
				bait__gen__c__Gen_write(g, from_c_string("mut "));
			}
			bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(*g->pool, arg.expr));
			if (i < (i32)((*node.v_bait__ast__CallExpr).args.length - 1)) {
				bait__gen__c__Gen_write(g, from_c_string(", "));
			}
		}
		bait__gen__c__Gen_write(g, from_c_string(")"));
	} else if ((node.typ == 173)) {
		bait__gen__c__Gen_write(g, from_c_string("$"));
		bait__gen__c__Gen_write(g, bait__token__ComptimeVar_str((*node.v_bait__ast__ComptimeVar).kind));
	} else {
		bait__gen__c__Gen_write(g, from_c_string("UNHANDLED EXPR"));
	}
}


string bait__gen__c__Gen_get_str_fun(bait__gen__c__Gen* g, bait__ast__Type typ) {
	bait__ast__Type conc = bait__ast__Type_set_nr_amp(bait__gen__c__Gen_concrete_type(g, typ), 0);
	Array_push(&g->table->needed_str_funs, (bait__ast__Type[]){conc});
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, conc);
	return bait__gen__c__c_esc(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), sym->mix_name, from_c_string("_str"), })));
}

bool bait__gen__c__Gen_str_needs_indent(bait__gen__c__Gen g, bait__ast__Type typ) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g.table, bait__ast__Type_set_nr_amp(typ, 0));
	if (bait__ast__TypeSymbol_has_method(*sym, from_c_string("str"))) {
		return false;
	}
	if (sym->kind == bait__ast__TypeKind__alias_type) {
		return bait__gen__c__Gen_str_needs_indent(g, sym->parent);
	}
	return sym->kind == bait__ast__TypeKind__struct_ || sym->kind == bait__ast__TypeKind__generic_inst || sym->kind == bait__ast__TypeKind__array || sym->kind == bait__ast__TypeKind__sum_type;
}

string bait__gen__c__Gen_indent_str(bait__gen__c__Gen g, bait__ast__Type typ, string val) {
	if (bait__gen__c__Gen_str_needs_indent(g, typ)) {
		return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("string_replace("), val, from_c_string(", from_c_string(\"\\n\"), from_c_string(\"\\n  \"))"), }));
	}
	return val;
}

void bait__gen__c__Gen_generate_str_fun(bait__gen__c__Gen* g, bait__ast__Type ptr_typ) {
	bait__ast__Type typ = bait__ast__Type_set_nr_amp(ptr_typ, 0);
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, typ);
	if (Array_contains_bait__ast__Type(g->generated_str_funs, typ)) {
		return ;
	}
	if (bait__ast__TypeSymbol_has_method(*sym, from_c_string("str"))) {
		return ;
	}
	if (bait__gen__c__Gen_has_generic(*g, typ)) {
		return ;
	}
	Array_push(&g->generated_str_funs, (bait__ast__Type[]){typ});
	string sname = bait__gen__c__c_esc(sym->mix_name);
	string fname = string_add(sname, from_c_string("_str"));
	if (sym->kind == bait__ast__TypeKind__array) {
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(sym->info));
		string elem_type_str = bait__gen__c__Gen_typ(g, info.elem_type);
		string el_str = bait__gen__c__Gen_get_str_fun(g, info.elem_type);
		string el_call = bait__gen__c__Gen_indent_str(*g, info.elem_type, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), el_str, from_c_string("(*("), elem_type_str, from_c_string("*)Array_get(a, i))"), })));
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("string "), fname, from_c_string("("), sname, from_c_string(" a);\n"), })));
		strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("string "), fname, from_c_string("("), sname, from_c_string(" a) {\n	strings__Builder b = strings__new_builder(100);\n	strings__Builder_write(&b, from_c_string(\"[\"));\n	for (int i = 0; i < a.length; i++) {\n		string el = "), el_call, from_c_string(";\n		strings__Builder_write(&b, el);\n		if (i < a.length - 1) {\n			strings__Builder_write(&b, from_c_string(\", \"));\n		}\n	}\n	strings__Builder_write_u8(&b, \']\');\n	return strings__Builder_str(&b);\n}\n\n"), })));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__struct_ || sym->kind == bait__ast__TypeKind__generic_inst) {
		Array_bait__ast__StructField fields = bait__gen__c__Gen_struct_fields(g, typ);
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("string "), fname, from_c_string("("), sname, from_c_string(" it);"), })));
		strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("string "), fname, from_c_string("("), sname, from_c_string(" it) {\n	int indent = 0;\n	string space = string_repeat(from_c_string(\" \"), indent * 2);\n	strings__Builder b = strings__new_builder(100);\n	strings__Builder_write(&b, space);\n	strings__Builder_write(&b, from_c_string(\""), sym->mix_name, from_c_string("{\"));\n"), })));
		if (fields.length > 0) {
			strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\tstrings__Builder_write(&b, from_c_string(\""), bait__gen__c__LB, from_c_string("\"));\n"), })));
		}
		for (i32 _t931 = 0; _t931 < fields.length; _t931++) {
			bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(fields, _t931)));
			if (typ == field.typ) {
				strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("\tstrings__Builder_write(&b, space);\n	strings__Builder_write(&b, from_c_string(\"  "), field.name, from_c_string(" = "), sym->mix_name, from_c_string("{...}"), bait__gen__c__LB, from_c_string("\"));\n"), })));
				continue;
			}
			string str_fun_name = bait__gen__c__Gen_get_str_fun(g, field.typ);
			string field_call = bait__gen__c__Gen_indent_str(*g, field.typ, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), str_fun_name, from_c_string("(it."), bait__gen__c__c_esc(field.name), from_c_string(")"), })));
			strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("\tstrings__Builder_write(&b, space);\n	strings__Builder_write(&b, from_c_string(\"  "), field.name, from_c_string(" = \"));\n	strings__Builder_write(&b, "), field_call, from_c_string(");\n	strings__Builder_write(&b, from_c_string(\""), bait__gen__c__LB, from_c_string("\"));\n"), })));
		}
		strings__Builder_write(&g->auto_funs_out, from_c_string("\tstrings__Builder_write(&b, space);\n	strings__Builder_write_u8(&b, \'}\');\n	return strings__Builder_str(&b);\n}\n\n"));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__sum_type) {
		bait__ast__SumTypeInfo info = (*v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(sym->info));
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("string "), fname, from_c_string("("), sname, from_c_string(" it);\n"), })));
		string cases = from_c_string("");
		for (i32 _t933 = 0; _t933 < info.variants.length; _t933++) {
			bait__ast__Type var = (*(bait__ast__Type*)(Array_get(info.variants, _t933)));
			string val = bait__gen__c__Gen_sum_field(*g, typ, from_c_string("it"), var);
			if (bait__ast__Table_get_sym(*g->table, var)->kind == bait__ast__TypeKind__string) {
				cases = string_add(cases, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t\tcase "), i32_str(bait__ast__Type_idx(var)), from_c_string(": return *"), val, from_c_string(";\n"), })));
			} else {
				cases = string_add(cases, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("\t\tcase "), i32_str(bait__ast__Type_idx(var)), from_c_string(": return "), bait__gen__c__Gen_get_str_fun(g, var), from_c_string("(*"), val, from_c_string(");\n"), })));
			}
		}
		strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("string "), fname, from_c_string("("), sname, from_c_string(" it) {\n	switch (it.typ) {\n"), cases, from_c_string("	}\n	return from_c_string(\"\");\n}\n\n"), })));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__enum_) {
		bait__ast__EnumInfo info = (*v_bait__ast__EnumInfo_from_bait__ast__TypeInfo(sym->info));
		string type_str = bait__gen__c__Gen_typ(g, typ);
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("string "), fname, from_c_string("("), type_str, from_c_string(" it);\n"), })));
		string cases = from_c_string("");
		for (i32 _t935 = 0; _t935 < info.vals.length; _t935++) {
			string val = (*(string*)(Array_get(info.vals, _t935)));
			cases = string_add(cases, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t\tcase "), bait__gen__c__enum_val_name(sym->mix_name, val), from_c_string(": return from_c_string(\""), val, from_c_string("\");\n"), })));
		}
		strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("string "), fname, from_c_string("("), type_str, from_c_string(" it) {\n	switch (it) {\n"), cases, from_c_string("	}\n	return from_c_string(\"\");\n}\n\n"), })));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__map) {
		bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
		string val_type_str = bait__gen__c__Gen_typ(g, info.val_type);
		string val_str = bait__gen__c__Gen_get_str_fun(g, info.val_type);
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("string "), fname, from_c_string("("), sname, from_c_string(" m);\n"), })));
		strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(9, 9, sizeof(string), (string[9]){from_c_string("string "), fname, from_c_string("("), sname, from_c_string(" m) {\n	Array_string keys = Map_keys(m);\n	strings__Builder b = strings__new_builder(100);\n	strings__Builder_write_u8(&b, \'{\');\n	for (int i = 0; i < keys.length; i++) {\n		string key = *(string*)Array_get(keys, i);\n		strings__Builder_write_u8(&b, \'\\\'\');\n		strings__Builder_write(&b, key);\n		strings__Builder_write(&b, from_c_string(\"\': \"));\n		string val = "), val_str, from_c_string("(*("), val_type_str, from_c_string("*)map_get(&m, key));\n		strings__Builder_write(&b, val);\n		if (i < keys.length - 1) {\n			strings__Builder_write(&b, from_c_string(\", \"));\n		}\n	}\n	strings__Builder_write_u8(&b, \'}\');\n	return strings__Builder_str(&b);\n}\n\n"), })));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__alias_type) {
		string par_fun_name = bait__gen__c__Gen_get_str_fun(g, sym->parent);
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("string "), fname, from_c_string("("), sname, from_c_string(" it);\n"), })));
		strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("string "), fname, from_c_string("("), sname, from_c_string(" it) {\n	return "), par_fun_name, from_c_string("(it);\n}\n\n"), })));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__result && sym->parent != bait__ast__VOID_TYPE) {
		string par_fun_name = bait__gen__c__Gen_get_str_fun(g, sym->parent);
		string rname = bait__gen__c__Gen_typ(g, typ);
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("string "), fname, from_c_string("("), rname, from_c_string(" it);\n"), })));
		strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("string "), fname, from_c_string("("), rname, from_c_string(" it) {\n	return "), par_fun_name, from_c_string("(it.data);\n}\n\n"), })));
		return ;
	}
	bait__errors__generic_error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot convert "), sym->mix_name, from_c_string(" to string"), })));
	bait_exit(1);
}


string bait__gen__c__gen(Array_bait__ast__File files, bait__ast__Table* table, bait__ast__Pool* pool, bait__preference__Prefs pref) {
	bait__gen__c__Gen g = (bait__gen__c__Gen){.pref = pref, .table = table, .pool = pool, .path = {0}, .pkg = {0}, .main_inits_out = strings__new_builder(100), .result_defs_out = strings__new_builder(100), .type_defs_out = strings__new_builder(100), .sum_impls_out = strings__new_builder(100), .fun_decls_out = strings__new_builder(100), .type_impls_out = strings__new_builder(100), .auto_funs_out = strings__new_builder(100), .globals_out = strings__new_builder(100), .anon_funs_out = strings__new_builder(100), .out = strings__new_builder(1000), .indent = -1, .empty_line = true, .stmt_offsets = new_array(0, 0, sizeof(i32)), .foreign_imports = new_array(0, 0, sizeof(string)), .generated_eq_funs = new_array(0, 0, sizeof(bait__ast__Type)), .generated_map_inits = new_array(0, 0, sizeof(string)), .generated_clone_funs = new_array(0, 0, sizeof(string)), .generated_str_funs = new_array(0, 0, sizeof(bait__ast__Type)), .generated_sum_casts = new_array(0, 0, sizeof(string)), .generated_results = new_array(0, 0, sizeof(string)), .generated_type_defs = new_array(0, 0, sizeof(string)), .generated_struct_bodies = new_array(0, 0, sizeof(string)), .tmp_counter = 0, .loop_label_names = new_array(0, 0, sizeof(string)), .loop_continue_targets = new_array(0, 0, sizeof(string)), .cur_concrete_types = new_map(sizeof(bait__ast__Type), 0), .cur_fun = (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = {0}, .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = 0, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))}, .ref_vars = new_array(0, 0, sizeof(string)), .is_for_in_val = 0, .is_for_in_ref = 0, .is_lhs_assign = 0, .is_array_map_set = 0, .is_for_loop_head = 0, .baitexe = {0}, .baitdir = {0}, .baithash = {0}};
	bait__gen__c__Gen_write_enum_types(&g, files);
	bait__gen__c__Gen_write_types(&g);
	bait__gen__c__Gen_gen_equality_funs(&g);
	for (i32 _t938 = 0; _t938 < files.length; _t938++) {
		bait__ast__File file = (*(bait__ast__File*)(Array_get(files, _t938)));
		g.path = file.path;
		g.pkg = file.pkg_name;
		bait__gen__c__Gen_process_imports(&g, file.imports);
		bait__gen__c__Gen_stmts(&g, file.stmts);
		strings__Builder_write(&g.out, from_c_string("\n"));
	}
	if (!g.pref.is_library) {
		bait__gen__c__Gen_c_main(&g);
	}
	for (i32 _t939 = 0; _t939 < g.table->needed_str_funs.length; _t939++) {
		bait__ast__Type typ = (*(bait__ast__Type*)(Array_get(g.table->needed_str_funs, _t939)));
		bait__gen__c__Gen_generate_str_fun(&g, typ);
	}
	bait__gen__c__Gen_write_struct_bodies(&g);
	return string_add(string_add(string_add(string_add(string_add(string_add(string_add(string_add(string_add(string_add(bait__gen__c__Gen_headers(g), strings__Builder_str(&g.result_defs_out)), strings__Builder_str(&g.type_defs_out)), strings__Builder_str(&g.sum_impls_out)), strings__Builder_str(&g.fun_decls_out)), strings__Builder_str(&g.type_impls_out)), strings__Builder_str(&g.auto_funs_out)), strings__Builder_str(&g.globals_out)), strings__Builder_str(&g.anon_funs_out)), from_c_string("\n")), strings__Builder_str(&g.out));
}

void bait__gen__c__Gen_process_imports(bait__gen__c__Gen* g, Array_bait__ast__Import imports) {
	for (i32 _t939 = 0; _t939 < imports.length; _t939++) {
		bait__ast__Import imp = (*(bait__ast__Import*)(Array_get(imports, _t939)));
		if (imp.lang == bait__ast__Language__bait || Array_contains_string(g->foreign_imports, imp.name)) {
			continue;
		}
		Array_push(&g->foreign_imports, (string[]){imp.name});
	}
}

string bait__gen__c__Gen_headers(bait__gen__c__Gen g) {
	strings__Builder headers = strings__new_builder(100);
	strings__Builder_write(&headers, from_c_string("// Headers and includes\n"));
	for (i32 _t940 = 0; _t940 < g.foreign_imports.length; _t940++) {
		string name = (*(string*)(Array_get(g.foreign_imports, _t940)));
		strings__Builder_write(&headers, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("#include <"), name, from_c_string(">\n"), })));
	}
	strings__Builder_write(&headers, from_c_string("\n"));
	return strings__Builder_str(&headers);
}

void bait__gen__c__Gen_c_main(bait__gen__c__Gen* g) {
	bait__gen__c__Gen_writeln(g, from_c_string("int main(int argc, char* argv[]) {"));
	bait__gen__c__Gen_writeln(g, strings__Builder_str(&g->main_inits_out));
	if (!g->pref.is_script) {
		bait__gen__c__Gen_writeln(g, from_c_string("\tbait_main();"));
	}
	bait__gen__c__Gen_writeln(g, from_c_string("\treturn 0;"));
	bait__gen__c__Gen_writeln(g, from_c_string("}"));
}

string bait__gen__c__Gen_get_concrete_name(bait__gen__c__Gen g, string name, Array_bait__ast__Type concrete_types) {
	string full_name = name;
	for (i32 _t941 = 0; _t941 < concrete_types.length; _t941++) {
		bait__ast__Type t = (*(bait__ast__Type*)(Array_get(concrete_types, _t941)));
		full_name = string_add(full_name, string_add(from_c_string("_"), bait__ast__Table_get_sym(*g.table, t)->mix_name));
	}
	return bait__gen__c__c_esc(full_name);
}

void bait__gen__c__Gen_tmp_var(bait__gen__c__Gen* g) {
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_t"), i32_str(g->tmp_counter), from_c_string(""), })));
}

string bait__gen__c__Gen_new_temp_var(bait__gen__c__Gen* g) {
	g->tmp_counter += 1;
	return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_t"), i32_str(g->tmp_counter), from_c_string(""), }));
}

void bait__gen__c__Gen_write_indent(bait__gen__c__Gen* g) {
	if (g->indent > 0 && g->empty_line) {
		strings__Builder_write(&g->out, string_repeat(from_c_string("\t"), g->indent));
	}
}

void bait__gen__c__Gen_write(bait__gen__c__Gen* g, string s) {
	bait__gen__c__Gen_write_indent(g);
	strings__Builder_write(&g->out, s);
	g->empty_line = false;
}

void bait__gen__c__Gen_writeln(bait__gen__c__Gen* g, string s) {
	bait__gen__c__Gen_write_indent(g);
	strings__Builder_write(&g->out, s);
	strings__Builder_write(&g->out, from_c_string("\n"));
	g->empty_line = true;
}

string bait__gen__c__Gen_cut_before(bait__gen__c__Gen* g, u8 to) {
	for (i32 i = (i32)(g->out.length - 1); i >= 0; i -= 1) {
		if (strings__Builder_at(g->out, i) == to) {
			string cut = strings__Builder_substr(g->out, (i32)(i + 1), g->out.length);
			strings__Builder_truncate(&g->out, i);
			return cut;
		}
	}
	return strings__Builder_substr(g->out, 0, g->out.length);
}

string bait__gen__c__Gen_cut_before_any(bait__gen__c__Gen* g, string chars) {
	for (i32 i = (i32)(g->out.length - 1); i >= 0; i -= 1) {
		for (i32 _t943 = 0; _t943 < chars.length; _t943++) {
			u8 c = string_get(chars, _t943);
			if (strings__Builder_at(g->out, i) == c) {
				string cut = strings__Builder_substr(g->out, (i32)(i + 1), g->out.length);
				strings__Builder_truncate(&g->out, i);
				return cut;
			}
		}
	}
	return strings__Builder_substr(g->out, 0, g->out.length);
}

string bait__gen__c__Gen_cut_back_to(bait__gen__c__Gen* g, i32 pos) {
	string cut = strings__Builder_substr(g->out, pos, g->out.length);
	strings__Builder_truncate(&g->out, pos);
	return cut;
}

void bait__gen__c__Gen_save_stmt_offset(bait__gen__c__Gen* g) {
	Array_push(&g->stmt_offsets, (i32[]){g->out.length});
}

string bait__gen__c__c_name(string n) {
	if (!bait__gen__c__needs_c_name_escape(n)) {
		return n;
	}
	return string_replace(string_replace(string_replace(string_replace(string_replace(string_replace(string_replace(string_replace(string_replace(n, from_c_string("."), from_c_string("__")), from_c_string("[]"), from_c_string("Array_")), from_c_string("["), from_c_string("_")), from_c_string("]"), from_c_string("_")), from_c_string(","), from_c_string("_")), from_c_string("&"), from_c_string("ptr_")), from_c_string(" "), from_c_string("_")), from_c_string("("), from_c_string("_")), from_c_string(")"), from_c_string("_"));
}

bool bait__gen__c__needs_c_name_escape(string n) {
	for (i32 i = 0; i < n.length; i += 1) {
		u8 c = string_get(n, i);
		if (c == '.' || c == '[' || c == ']' || c == ',' || c == '&' || c == ' ' || c == '(' || c == ')') {
			return true;
		}
	}
	return false;
}

string bait__gen__c__c_esc(string n) {
	string name = bait__gen__c__c_name(n);
	if (bait__gen__c__is_reserved(name)) {
		return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("bait_"), name, from_c_string(""), }));
	}
	return name;
}


bool bait__gen__c__is_fresh_value(bait__ast__Expr expr) {
	return (expr.typ == 188) || (expr.typ == 171) || (expr.typ == 167) || (expr.typ == 181);
}

void bait__gen__c__Gen_expr_value(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type typ, bait__ast__Type exp) {
	if (bait__gen__c__is_fresh_value(expr) || bait__gen__c__Gen_is_variant_of(g, typ, exp) || !bait__gen__c__Gen_needs_clone(g, typ)) {
		bait__gen__c__Gen_expr_as(g, expr, typ, exp);
		return ;
	}
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), bait__gen__c__Gen_clone_fun(g, typ), from_c_string("("), })));
	bait__gen__c__Gen_expr(g, expr);
	bait__gen__c__Gen_write(g, from_c_string(")"));
}

bool bait__gen__c__Gen_needs_clone(bait__gen__c__Gen* g, bait__ast__Type typ) {
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return false;
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_final_sym(*g->table, bait__gen__c__Gen_concrete_sym(g, typ));
	if (sym->kind != bait__ast__TypeKind__struct_ && sym->kind != bait__ast__TypeKind__generic_inst) {
		return false;
	}
	if (string_eq(sym->pkg, from_c_string("builtin")) && (string_eq(sym->mix_name, from_c_string("Array")) || string_eq(sym->mix_name, from_c_string("Map")))) {
		return false;
	}
	{
		Array_bait__ast__StructField _fi4 = bait__gen__c__Gen_struct_fields(g, typ);
		for (i32 _t951 = 0; _t951 < _fi4.length; _t951++) {
			bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(_fi4, _t951)));
			if (bait__gen__c__Gen_is_map_value(g, field.typ) || bait__gen__c__Gen_needs_clone(g, field.typ)) {
				return true;
			}
		}
	}
	return false;
}

bool bait__gen__c__Gen_is_map_value(bait__gen__c__Gen* g, bait__ast__Type typ) {
	return bait__ast__Type_get_nr_amp(typ) == 0 && bait__ast__Table_get_final_sym(*g->table, bait__gen__c__Gen_concrete_sym(g, typ))->kind == bait__ast__TypeKind__map;
}

string bait__gen__c__Gen_clone_code(bait__gen__c__Gen* g, string val, bait__ast__Type typ) {
	if (bait__gen__c__Gen_is_map_value(g, typ)) {
		bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(bait__ast__Table_get_final_sym(*g->table, bait__gen__c__Gen_concrete_sym(g, typ))->info));
		return interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("map_clone("), val, from_c_string(", "), bait__gen__c__Gen_clone_val_fun(g, info.val_type), from_c_string(")"), }));
	}
	if (bait__gen__c__Gen_needs_clone(g, typ)) {
		return interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__gen__c__Gen_clone_fun(g, typ), from_c_string("("), val, from_c_string(")"), }));
	}
	return from_c_string("");
}

string bait__gen__c__Gen_clone_fun(bait__gen__c__Gen* g, bait__ast__Type typ) {
	bait__ast__Type conc = bait__gen__c__Gen_concrete_type(g, typ);
	string type_str = bait__gen__c__Gen_typ(g, conc);
	string fname = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_clone_"), type_str, from_c_string(""), }));
	if (Array_contains_string(g->generated_clone_funs, fname)) {
		return fname;
	}
	Array_push(&g->generated_clone_funs, (string[]){fname});
	string body = from_c_string("");
	{
		Array_bait__ast__StructField _fi5 = bait__gen__c__Gen_struct_fields(g, conc);
		for (i32 _t955 = 0; _t955 < _fi5.length; _t955++) {
			bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(_fi5, _t955)));
			string name = bait__gen__c__c_esc(field.name);
			string code = bait__gen__c__Gen_clone_code(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("o."), name, from_c_string(""), })), field.typ);
			if (code.length > 0) {
				body = string_add(body, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\to."), name, from_c_string(" = "), code, from_c_string(";\n"), })));
			}
		}
	}
	strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), type_str, from_c_string(" "), fname, from_c_string("("), type_str, from_c_string(" o);\n"), })));
	strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(9, 9, sizeof(string), (string[9]){from_c_string(""), type_str, from_c_string(" "), fname, from_c_string("("), type_str, from_c_string(" o) {\n"), body, from_c_string("\treturn o;\n}\n\n"), })));
	return fname;
}

string bait__gen__c__Gen_clone_val_fun(bait__gen__c__Gen* g, bait__ast__Type typ) {
	bait__ast__Type conc = bait__gen__c__Gen_concrete_type(g, typ);
	string type_str = bait__gen__c__Gen_typ(g, conc);
	string code = bait__gen__c__Gen_clone_code(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("*("), type_str, from_c_string("*)p"), })), conc);
	if (code.length == 0) {
		return from_c_string("NULL");
	}
	string fname = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_clone_val_"), type_str, from_c_string(""), }));
	if (Array_contains_string(g->generated_clone_funs, fname)) {
		return fname;
	}
	Array_push(&g->generated_clone_funs, (string[]){fname});
	strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("void "), fname, from_c_string("(void* p);\n"), })));
	strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("void "), fname, from_c_string("(void* p) {\n\t*("), type_str, from_c_string("*)p = "), code, from_c_string(";\n}\n\n"), })));
	return fname;
}


void bait__gen__c__Gen_comptime_var(bait__gen__c__Gen* g, bait__ast__ComptimeVar node) {
	bait__gen__c__Gen_write(g, from_c_string("from_c_string(\""));
	bait__gen__c__Gen_write(g, bait__gen__c__Gen_get_comptime_val(g, node.kind, node.pos));
	bait__gen__c__Gen_write(g, from_c_string("\")"));
}

string bait__gen__c__Gen_get_comptime_val(bait__gen__c__Gen* g, enum bait__token__ComptimeVar kind, bait__token__Pos pos) {
	string _t959;
	if (kind == bait__token__ComptimeVar__pkg) {
		_t959 = g->pkg;
	} else if (kind == bait__token__ComptimeVar__abs_file) {
		_t959 = string_replace(os__abs_path(g->path), from_c_string("\\"), from_c_string("\\\\"));
	} else if (kind == bait__token__ComptimeVar__file) {
		_t959 = string_replace(g->path, from_c_string("\\"), from_c_string("\\\\"));
	} else if (kind == bait__token__ComptimeVar__dir) {
		_t959 = os__dir(bait__gen__c__Gen_get_comptime_val(g, bait__token__ComptimeVar__abs_file, pos));
	} else if (kind == bait__token__ComptimeVar__line) {
		_t959 = i32_str(pos.line);
	} else if (kind == bait__token__ComptimeVar__file_line) {
			string file = bait__gen__c__Gen_get_comptime_val(g, bait__token__ComptimeVar__file, pos);
		string line = bait__gen__c__Gen_get_comptime_val(g, bait__token__ComptimeVar__line, pos);
		_t959 = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), file, from_c_string(":"), line, from_c_string(""), }));
	} else if (kind == bait__token__ComptimeVar__fun_) {
		_t959 = g->cur_fun.name;
	} else if (kind == bait__token__ComptimeVar__baitexe) {
		_t959 = bait__gen__c__Gen_comptime_baitexe(g);
	} else if (kind == bait__token__ComptimeVar__baitdir) {
		_t959 = bait__gen__c__Gen_comptime_baitdir(g);
	} else if (kind == bait__token__ComptimeVar__baithash) {
		_t959 = bait__gen__c__Gen_comptime_baithash(g);
	} else if (kind == bait__token__ComptimeVar__unknown) {
		panic(from_c_string("this should never happen"));
	}
	return _t959;
}

string bait__gen__c__Gen_comptime_baitexe(bait__gen__c__Gen* g) {
	if (g->baitexe.length == 0) {
		g->baitexe = string_replace(os__executable(), from_c_string("\\"), from_c_string("\\\\"));
	}
	return g->baitexe;
}

string bait__gen__c__Gen_comptime_baitdir(bait__gen__c__Gen* g) {
	if (g->baitdir.length == 0) {
		g->baitdir = string_trim_right(os__dir(bait__gen__c__Gen_comptime_baitexe(g)), from_c_string("\\"));
	}
	return g->baitdir;
}

string bait__gen__c__Gen_comptime_baithash(bait__gen__c__Gen* g) {
	if (g->baithash.length == 0) {
		string bd = bait__gen__c__Gen_comptime_baitdir(g);
		g->baithash = string_trim_space(os__exec(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("git -C "), bd, from_c_string(" rev-parse --short HEAD"), }))).stdout);
	}
	return g->baithash;
}


void bait__gen__c__Gen_gen_equality_funs(bait__gen__c__Gen* g) {
	for (i32 _t962 = 0; _t962 < g->table->needed_equality_funs.length; _t962++) {
		bait__ast__Type typ = (*(bait__ast__Type*)(Array_get(g->table->needed_equality_funs, _t962)));
		if (bait__gen__c__Gen_has_generic(*g, typ)) {
			continue;
		}
		{
			(void)(bait__gen__c__Gen_equality_fun(g, typ));
		}
	}
}

string bait__gen__c__Gen_equality_fun(bait__gen__c__Gen* g, bait__ast__Type raw_typ) {
	bait__ast__Type typ = bait__gen__c__Gen_concrete_type(g, raw_typ);
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return from_c_string("");
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, typ);
	if (Array_contains_bait__ast__Type(g->generated_eq_funs, typ)) {
		return bait__gen__c__c_esc(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), sym->mix_name, from_c_string("_eq"), })));
	}
	if (sym->kind == bait__ast__TypeKind__number || sym->kind == bait__ast__TypeKind__other) {
		return from_c_string("");
	}
	if (sym->kind == bait__ast__TypeKind__enum_) {
		return from_c_string("");
	}
	if (Map_contains(sym->overloads, from_c_string("=="))) {
		bait__ast__FunDecl overload = (*(bait__ast__FunDecl*)(map_get_or_init(&sym->overloads, from_c_string("=="), _map_init_bait__ast__FunDecl)));
		return bait__gen__c__c_esc(string_add(string_add(sym->mix_name, from_c_string("_")), overload.name));
	}
	if (sym->kind == bait__ast__TypeKind__generic) {
		return from_c_string("");
	}
	if (sym->kind == bait__ast__TypeKind__array) {
		Array_push(&g->generated_eq_funs, (bait__ast__Type[]){typ});
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(sym->info));
		string sname = bait__gen__c__c_esc(sym->mix_name);
		string fname = bait__gen__c__c_esc(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), sym->mix_name, from_c_string("_eq"), })));
		string elem_type_str = bait__gen__c__Gen_typ(g, info.elem_type);
		strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("bool "), fname, from_c_string("("), sname, from_c_string(" a, "), sname, from_c_string(" b);\n"), })));
		string elem_eq_fun = bait__gen__c__Gen_equality_fun(g, info.elem_type);
		strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("bool "), fname, from_c_string("("), sname, from_c_string(" a, "), sname, from_c_string(" b) {\n"), })));
		strings__Builder_write(&g->auto_funs_out, from_c_string("\tif (a.length != b.length) {\n"));
		strings__Builder_write(&g->auto_funs_out, from_c_string("\t\treturn false;\n"));
		strings__Builder_write(&g->auto_funs_out, from_c_string("\t}\n"));
		strings__Builder_write(&g->auto_funs_out, from_c_string("\tfor (int i = 0; i < a.length; i++) {\n"));
		if (elem_eq_fun.length > 0) {
			strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("\t\tif (!"), elem_eq_fun, from_c_string("(*("), elem_type_str, from_c_string("*)Array_get(a, i), *("), elem_type_str, from_c_string("*)Array_get(b, i))) {\n"), })));
		} else {
			strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t\tif (*("), elem_type_str, from_c_string("*)Array_get(a, i) != *("), elem_type_str, from_c_string("*)Array_get(b, i)) {\n"), })));
		}
		strings__Builder_write(&g->auto_funs_out, from_c_string("\t\t\treturn false;\n"));
		strings__Builder_write(&g->auto_funs_out, from_c_string("\t\t}\n"));
		strings__Builder_write(&g->auto_funs_out, from_c_string("\t}\n"));
		strings__Builder_write(&g->auto_funs_out, from_c_string("\treturn true;\n"));
		strings__Builder_write(&g->auto_funs_out, from_c_string("}\n\n"));
		return fname;
	}
	if (sym->kind == bait__ast__TypeKind__map) {
		return bait__gen__c__Gen_map_equality_fun(g, typ, sym);
	}
	if (sym->kind == bait__ast__TypeKind__sum_type) {
		return bait__gen__c__Gen_sum_equality_fun(g, typ, sym);
	}
	if (sym->kind == bait__ast__TypeKind__struct_ || sym->kind == bait__ast__TypeKind__generic_inst) {
		return bait__gen__c__Gen_struct_equality_fun(g, typ, sym);
	}
	if (sym->kind == bait__ast__TypeKind__alias_type) {
		return bait__gen__c__Gen_equality_fun(g, sym->parent);
	}
	if (sym->kind == bait__ast__TypeKind__fun_) {
		return from_c_string("");
	}
	bait__errors__generic_error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cannot generate equality function for type "), sym->mix_name, from_c_string(""), })));
	bait_exit(1);
}

string bait__gen__c__Gen_eq_check(bait__gen__c__Gen* g, bait__ast__Type typ, string a, string b) {
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), a, from_c_string(" == "), b, from_c_string(""), }));
	}
	string eq_fun = bait__gen__c__Gen_equality_fun(g, typ);
	if (eq_fun.length > 0) {
		return interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), eq_fun, from_c_string("("), a, from_c_string(", "), b, from_c_string(")"), }));
	}
	return interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), a, from_c_string(" == "), b, from_c_string(""), }));
}

string bait__gen__c__Gen_sum_equality_fun(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__TypeSymbol* sym) {
	Array_push(&g->generated_eq_funs, (bait__ast__Type[]){typ});
	bait__ast__SumTypeInfo info = (*v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(sym->info));
	string sname = bait__gen__c__c_esc(sym->mix_name);
	string fname = bait__gen__c__c_esc(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), sym->mix_name, from_c_string("_eq"), })));
	strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("bool "), fname, from_c_string("("), sname, from_c_string(" a, "), sname, from_c_string(" b);\n"), })));
	string cases = from_c_string("");
	for (i32 _t978 = 0; _t978 < info.variants.length; _t978++) {
		bait__ast__Type var = (*(bait__ast__Type*)(Array_get(info.variants, _t978)));
		string a = string_add(from_c_string("*"), bait__gen__c__Gen_sum_field(*g, typ, from_c_string("a"), var));
		string b = string_add(from_c_string("*"), bait__gen__c__Gen_sum_field(*g, typ, from_c_string("b"), var));
		cases = string_add(cases, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t\tcase "), i32_str(bait__ast__Type_idx(var)), from_c_string(": return "), bait__gen__c__Gen_eq_check(g, var, a, b), from_c_string(";\n"), })));
	}
	strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("bool "), fname, from_c_string("("), sname, from_c_string(" a, "), sname, from_c_string(" b) {\n"), })));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\tif (a.typ != b.typ) {\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t\treturn false;\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t}\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\tswitch (a.typ) {\n"));
	strings__Builder_write(&g->auto_funs_out, cases);
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t}\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\treturn true;\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("}\n\n"));
	return fname;
}

string bait__gen__c__Gen_struct_equality_fun(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__TypeSymbol* sym) {
	Array_push(&g->generated_eq_funs, (bait__ast__Type[]){typ});
	string sname = bait__gen__c__c_esc(sym->mix_name);
	string fname = bait__gen__c__c_esc(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), sym->mix_name, from_c_string("_eq"), })));
	strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("bool "), fname, from_c_string("("), sname, from_c_string(" a, "), sname, from_c_string(" b);\n"), })));
	string checks = from_c_string("");
	{
		Array_bait__ast__StructField _fi6 = bait__gen__c__Gen_struct_fields(g, typ);
		for (i32 _t978 = 0; _t978 < _fi6.length; _t978++) {
			bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(_fi6, _t978)));
			string name = bait__gen__c__c_esc(field.name);
			string check = bait__gen__c__Gen_eq_check(g, field.typ, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("a."), name, from_c_string(""), })), interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("b."), name, from_c_string(""), })));
			checks = string_add(checks, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\tif (!("), check, from_c_string(")) {\n\t\treturn false;\n\t}\n"), })));
		}
	}
	strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("bool "), fname, from_c_string("("), sname, from_c_string(" a, "), sname, from_c_string(" b) {\n"), })));
	strings__Builder_write(&g->auto_funs_out, checks);
	strings__Builder_write(&g->auto_funs_out, from_c_string("\treturn true;\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("}\n\n"));
	return fname;
}

string bait__gen__c__Gen_map_equality_fun(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__TypeSymbol* sym) {
	Array_push(&g->generated_eq_funs, (bait__ast__Type[]){typ});
	bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
	string sname = bait__gen__c__c_esc(sym->mix_name);
	string fname = bait__gen__c__c_esc(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), sym->mix_name, from_c_string("_eq"), })));
	string val_type_str = bait__gen__c__Gen_typ(g, info.val_type);
	strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("bool "), fname, from_c_string("("), sname, from_c_string(" a, "), sname, from_c_string(" b);\n"), })));
	string a_val = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("*("), val_type_str, from_c_string("*)map_get(&a, key)"), }));
	string b_val = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("*("), val_type_str, from_c_string("*)map_get(&b, key)"), }));
	string check = bait__gen__c__Gen_eq_check(g, info.val_type, a_val, b_val);
	strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("bool "), fname, from_c_string("("), sname, from_c_string(" a, "), sname, from_c_string(" b) {\n"), })));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\tif (map_len(a) != map_len(b)) {\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t\treturn false;\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t}\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\tArray keys = Map_keys(a);\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\tfor (i32 i = 0; i < keys.length; i++) {\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t\tstring key = *(string*)Array_get(keys, i);\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t\tif (!map_contains(&b, key)) {\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t\t\treturn false;\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t\t}\n"));
	strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\t\tif (!("), check, from_c_string(")) {\n"), })));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t\t\treturn false;\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t\t}\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\t}\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("\treturn true;\n"));
	strings__Builder_write(&g->auto_funs_out, from_c_string("}\n\n"));
	return fname;
}


void bait__gen__c__Gen_expr(bait__gen__c__Gen* g, bait__ast__Expr expr) {
	if ((expr.typ == 166)) {
		bait__gen__c__Gen_anon_fun(g, (*expr.v_bait__ast__AnonFun));
	} else if ((expr.typ == 167)) {
		bait__gen__c__Gen_array_init(g, (*expr.v_bait__ast__ArrayInit));
	} else if ((expr.typ == 168)) {
		bait__gen__c__Gen_as_cast(g, (*expr.v_bait__ast__AsCast));
	} else if ((expr.typ == 169)) {
		bait__gen__c__Gen_write(g, from_c_string("_"));
	} else if ((expr.typ == 170)) {
		bait__gen__c__Gen_bool_literal(g, (*expr.v_bait__ast__BoolLiteral));
	} else if ((expr.typ == 171)) {
		bait__gen__c__Gen_call_expr(g, (*expr.v_bait__ast__CallExpr));
	} else if ((expr.typ == 172)) {
		bait__gen__c__Gen_char_literal(g, (*expr.v_bait__ast__CharLiteral));
	} else if ((expr.typ == 173)) {
		bait__gen__c__Gen_comptime_var(g, (*expr.v_bait__ast__ComptimeVar));
	} else if ((expr.typ == 174)) {
		bait__gen__c__Gen_enum_val(g, (*expr.v_bait__ast__EnumVal));
	} else if ((expr.typ == 175)) {
		bait__gen__c__Gen_float_literal(g, (*expr.v_bait__ast__FloatLiteral));
	} else if ((expr.typ == 176)) {
		bait__gen__c__Gen_hash_expr(g, (*expr.v_bait__ast__HashExpr));
	} else if ((expr.typ == 177)) {
		bait__gen__c__Gen_ident(g, (*expr.v_bait__ast__Ident));
	} else if ((expr.typ == 162)) {
		bait__gen__c__Gen_if_match(g, (*expr.v_bait__ast__IfMatch));
	} else if ((expr.typ == 178)) {
		bait__gen__c__Gen_index_expr(g, (*expr.v_bait__ast__IndexExpr));
	} else if ((expr.typ == 179)) {
		bait__gen__c__Gen_infix_expr(g, (*expr.v_bait__ast__InfixExpr));
	} else if ((expr.typ == 180)) {
		bait__gen__c__Gen_integer_literal(g, (*expr.v_bait__ast__IntegerLiteral));
	} else if ((expr.typ == 181)) {
		bait__gen__c__Gen_map_init(g, (*expr.v_bait__ast__MapInit));
	} else if ((expr.typ == 182)) {
		bait__gen__c__Gen_par_expr(g, (*expr.v_bait__ast__ParExpr));
	} else if ((expr.typ == 183)) {
		bait__gen__c__Gen_prefix_expr(g, (*expr.v_bait__ast__PrefixExpr));
	} else if ((expr.typ == 184)) {
		panic(from_c_string("ranges not implemented"));
	} else if ((expr.typ == 185)) {
		bait__gen__c__Gen_selector_expr(g, (*expr.v_bait__ast__SelectorExpr));
	} else if ((expr.typ == 186)) {
		bait__gen__c__Gen_string_literal(g, (*expr.v_bait__ast__StringLiteral));
	} else if ((expr.typ == 187)) {
		bait__gen__c__Gen_string_inter_literal(g, (*expr.v_bait__ast__StringInterLiteral));
	} else if ((expr.typ == 188)) {
		bait__gen__c__Gen_struct_init(g, (*expr.v_bait__ast__StructInit));
	} else if ((expr.typ == 189)) {
		bait__gen__c__Gen_tmp_var(g);
	} else if ((expr.typ == 190)) {
		bait__gen__c__Gen_type_of(g, (*expr.v_bait__ast__TypeOf));
	} else if ((expr.typ == 163)) {
	} else if ((expr.typ == 191)) {
		panic(from_c_string("unexpected InvalidExpr"));
	}
}

string bait__gen__c__Gen_expr_string(bait__gen__c__Gen* g, bait__ast__Expr expr) {
	bool was_line_empty = g->empty_line;
	i32 start = g->out.length;
	bait__gen__c__Gen_expr(g, expr);
	string s = strings__Builder_substr(g->out, start, g->out.length);
	strings__Builder_truncate(&g->out, start);
	g->empty_line = was_line_empty;
	return string_trim_space(s);
}

void bait__gen__c__Gen_array_init(bait__gen__c__Gen* g, bait__ast__ArrayInit node) {
	string elem_type = bait__gen__c__Gen_typ(g, node.elem_type);
	if (node.exprs.length == 0) {
		bait__gen__c__Gen_write(g, from_c_string("new_array("));
		if (node.length_expr == bait__ast__NO_EXPR) {
			bait__gen__c__Gen_write(g, from_c_string("0, "));
		} else {
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.length_expr));
			bait__gen__c__Gen_write(g, from_c_string(", "));
		}
		if (node.cap_expr == bait__ast__NO_EXPR) {
			bait__gen__c__Gen_write(g, from_c_string("0, "));
		} else {
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.cap_expr));
			bait__gen__c__Gen_write(g, from_c_string(", "));
		}
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("sizeof("), elem_type, from_c_string("))"), })));
		return ;
	}
	i32 len = node.exprs.length;
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(11, 11, sizeof(string), (string[11]){from_c_string("new_array_from_c("), i32_str(len), from_c_string(", "), i32_str(len), from_c_string(", sizeof("), elem_type, from_c_string("), ("), elem_type, from_c_string("["), i32_str(len), from_c_string("]){"), })));
	g->indent += 1;
	for (i32 i = 0; i < node.exprs.length; i++) {
		bait__ast__ExprId id = (*(bait__ast__ExprId*)(Array_get(node.exprs, i)));
		bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, id), (*(bait__ast__Type*)(Array_get(node.expr_types, i))), node.elem_type);
		bait__gen__c__Gen_write(g, from_c_string(", "));
	}
	g->indent -= 1;
	bait__gen__c__Gen_write(g, from_c_string("})"));
}

void bait__gen__c__Gen_map_init(bait__gen__c__Gen* g, bait__ast__MapInit node) {
	string val_type_str = bait__gen__c__Gen_typ(g, node.val_type);
	if (node.keys.length == 0) {
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("new_map(sizeof("), val_type_str, from_c_string("), 0)"), })));
		return ;
	}
	i32 len = node.keys.length;
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("new_map_from_c("), i32_str(len), from_c_string(", sizeof("), val_type_str, from_c_string("), (string["), i32_str(len), from_c_string("]){"), })));
	for (i32 i = 0; i < node.keys.length; i++) {
		bait__ast__ExprId key = (*(bait__ast__ExprId*)(Array_get(node.keys, i)));
		bait__gen__c__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, key), node.key_type);
		if (i < (i32)(len - 1)) {
			bait__gen__c__Gen_write(g, from_c_string(", "));
		}
	}
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("}, ("), val_type_str, from_c_string("["), i32_str(len), from_c_string("]){"), })));
	for (i32 i = 0; i < node.vals.length; i++) {
		bait__ast__ExprId val = (*(bait__ast__ExprId*)(Array_get(node.vals, i)));
		bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, val), (*(bait__ast__Type*)(Array_get(node.val_types, i))), node.val_type);
		if (i < (i32)(len - 1)) {
			bait__gen__c__Gen_write(g, from_c_string(", "));
		}
	}
	bait__gen__c__Gen_write(g, from_c_string("})"));
}

void bait__gen__c__Gen_as_cast(bait__gen__c__Gen* g, bait__ast__AsCast node) {
	bait__ast__Expr inner = bait__ast__Pool_expr(*g->pool, node.expr);
	if (bait__gen__c__Gen_concrete_sym(g, node.target)->kind == bait__ast__TypeKind__sum_type) {
		bait__gen__c__Gen_expr_as(g, inner, node.expr_type, node.target);
		return ;
	}
	bait__ast__Type from = bait__gen__c__Gen_unsmartcast_type(*g, inner, node.expr_type);
	if (bait__gen__c__Gen_concrete_sym(g, from)->kind == bait__ast__TypeKind__sum_type) {
		bait__gen__c__Gen_sum_unwrap(g, inner, from, node.target);
		return ;
	}
	string type_str = bait__gen__c__Gen_typ(g, node.target);
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("("), type_str, from_c_string(")("), })));
	bait__gen__c__Gen_expr(g, inner);
	bait__gen__c__Gen_write(g, from_c_string(")"));
}

void bait__gen__c__Gen_bool_literal(bait__gen__c__Gen* g, bait__ast__BoolLiteral node) {
	if (node.val) {
		bait__gen__c__Gen_write(g, from_c_string("true"));
	} else {
		bait__gen__c__Gen_write(g, from_c_string("false"));
	}
}

void bait__gen__c__Gen_char_literal(bait__gen__c__Gen* g, bait__ast__CharLiteral node) {
	if (node.val.length == 0) {
		bait__gen__c__Gen_write(g, from_c_string("0"));
		return ;
	}
	if (string_eq(node.val, from_c_string("\\`"))) {
		bait__gen__c__Gen_write(g, from_c_string("'`'"));
		return ;
	}
	string val = bait__util__escape__char(node.val, '\'');
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("'"), val, from_c_string("'"), })));
}

void bait__gen__c__Gen_enum_val(bait__gen__c__Gen* g, bait__ast__EnumVal node) {
	string enum_name = bait__ast__Table_get_sym(*g->table, node.typ)->mix_name;
	bait__gen__c__Gen_write(g, bait__gen__c__enum_val_name(enum_name, node.val));
}

void bait__gen__c__Gen_float_literal(bait__gen__c__Gen* g, bait__ast__FloatLiteral node) {
	bait__gen__c__Gen_write(g, node.val);
}

void bait__gen__c__Gen_hash_expr(bait__gen__c__Gen* g, bait__ast__HashExpr node) {
	if (node.lang == bait__ast__Language__js) {
		return ;
	}
	bait__gen__c__Gen_write(g, node.val);
}

void bait__gen__c__Gen_ident(bait__gen__c__Gen* g, bait__ast__Ident node) {
	if (node.lang != bait__ast__Language__bait) {
		bait__gen__c__Gen_write(g, node.name);
		return ;
	}
	string name = bait__gen__c__Gen_ident_name(*g, node);
	if (node.smartcast_from != (bait__ast__Type)(0)) {
		string field = bait__gen__c__Gen_sum_field(*g, node.smartcast_from, name, node.smartcast_to);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("(*"), field, from_c_string(")"), })));
		return ;
	}
	bait__gen__c__Gen_write(g, name);
}

string bait__gen__c__Gen_ident_name(bait__gen__c__Gen g, bait__ast__Ident node) {
	string name = bait__gen__c__c_esc(bait__ast__Ident_full_name(node));
	if (node.pkg.length == 0 && Array_contains_string(g.ref_vars, node.name)) {
		return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("(*"), name, from_c_string(")"), }));
	}
	return name;
}

void bait__gen__c__Gen_index_expr(bait__gen__c__Gen* g, bait__ast__IndexExpr node) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, node.left_type);
	if (sym->kind == bait__ast__TypeKind__map) {
		bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
		string val_type_str = bait__gen__c__Gen_typ(g, info.val_type);
		if (g->is_lhs_assign && !node.is_selector) {
			g->is_array_map_set = true;
			bait__gen__c__Gen_write(g, from_c_string("map_set((Map*)&"));
			g->is_lhs_assign = false;
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
			bait__gen__c__Gen_write(g, from_c_string(", "));
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
			g->is_lhs_assign = true;
			bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(", ("), val_type_str, from_c_string("[])"), })));
		} else {
			string init_fun = bait__gen__c__Gen_map_init_fun(g, info.val_type);
			bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("(*("), val_type_str, from_c_string("*)(map_get_or_init(&"), })));
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
			bait__gen__c__Gen_write(g, from_c_string(", "));
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
			bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(", "), init_fun, from_c_string(")))"), })));
		}
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__array) {
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(sym->info));
		string elem_type_str = bait__gen__c__Gen_typ(g, info.elem_type);
		if (g->is_lhs_assign && !node.is_selector) {
			g->is_array_map_set = true;
			bait__gen__c__Gen_write(g, from_c_string("Array_set(&"));
			g->is_lhs_assign = false;
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
			bait__gen__c__Gen_write(g, from_c_string(", "));
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
			g->is_lhs_assign = true;
			bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(", ("), elem_type_str, from_c_string("[])"), })));
		} else {
			bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("(*("), elem_type_str, from_c_string("*)(Array_get("), })));
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
			bait__gen__c__Gen_write(g, from_c_string(", "));
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
			bait__gen__c__Gen_write(g, from_c_string(")))"));
		}
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__string) {
		bait__gen__c__Gen_write(g, from_c_string("string_get("));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__c__Gen_write(g, from_c_string(", "));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
		bait__gen__c__Gen_write(g, from_c_string(")"));
		return ;
	}
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	bait__gen__c__Gen_write(g, from_c_string("["));
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.index));
	bait__gen__c__Gen_write(g, from_c_string("]"));
}

void bait__gen__c__Gen_infix_expr(bait__gen__c__Gen* g, bait__ast__InfixExpr node) {
	if (node.op == bait__token__Token__key_is) {
		bait__gen__c__Gen_sum_is(g, node);
		return ;
	}
	bait__ast__TypeSymbol* lsym = bait__gen__c__Gen_concrete_sym(g, node.left_type);
	if (Map_contains(lsym->overloads, bait__token__Token_c_repr(node.op))) {
		bait__ast__FunDecl overload = (*(bait__ast__FunDecl*)(map_get_or_init(&lsym->overloads, bait__token__Token_c_repr(node.op), _map_init_bait__ast__FunDecl)));
		if (node.op == bait__token__Token__ne) {
			bait__gen__c__Gen_write(g, from_c_string("!"));
		}
		bait__gen__c__Gen_write(g, bait__gen__c__c_esc(string_add(string_add(lsym->mix_name, from_c_string("_")), overload.name)));
		bait__gen__c__Gen_write(g, from_c_string("("));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__c__Gen_write(g, from_c_string(", "));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
		bait__gen__c__Gen_write(g, from_c_string(")"));
		return ;
	}
	if ((node.op == bait__token__Token__eq || node.op == bait__token__Token__ne) && bait__ast__Type_get_nr_amp(bait__gen__c__Gen_concrete_type(g, node.left_type)) == 0) {
		string eq_fun = bait__gen__c__Gen_equality_fun(g, node.left_type);
		if (eq_fun.length > 0) {
			if (node.op == bait__token__Token__ne) {
				bait__gen__c__Gen_write(g, from_c_string("!"));
			}
			bait__gen__c__Gen_write(g, eq_fun);
			bait__gen__c__Gen_write(g, from_c_string("("));
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
			bait__gen__c__Gen_write(g, from_c_string(", "));
			bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(*g->pool, node.right), node.right_type, node.left_type);
			bait__gen__c__Gen_write(g, from_c_string(")"));
			return ;
		}
	}
	bool wrap_int_result = bait__ast__Type_is_int(node.left_type) && (bait__token__Token_is_math(node.op) || bait__token__Token_is_bitwise(node.op));
	if (wrap_int_result) {
		string type_str = bait__gen__c__Gen_typ(g, node.left_type);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("("), type_str, from_c_string(")("), })));
	}
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	bait__gen__c__Gen_write(g, from_c_string(" "));
	bait__gen__c__Gen_write(g, bait__token__Token_c_repr(node.op));
	bait__gen__c__Gen_write(g, from_c_string(" "));
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
	if (wrap_int_result) {
		bait__gen__c__Gen_write(g, from_c_string(")"));
	}
}

void bait__gen__c__Gen_integer_literal(bait__gen__c__Gen* g, bait__ast__IntegerLiteral node) {
	if (string_starts_with(node.val, from_c_string("0o"))) {
		bait__gen__c__Gen_write(g, from_c_string("0"));
		bait__gen__c__Gen_write(g, string_substr(node.val, 2, node.val.length));
	} else if (string_starts_with(node.val, from_c_string("-0o"))) {
		bait__gen__c__Gen_write(g, from_c_string("-0"));
		bait__gen__c__Gen_write(g, string_substr(node.val, 3, node.val.length));
	} else {
		bait__gen__c__Gen_write(g, node.val);
	}
	if (node.typ == bait__ast__U32_TYPE) {
		bait__gen__c__Gen_write(g, from_c_string("U"));
	} else if (node.typ == bait__ast__U64_TYPE) {
		bait__gen__c__Gen_write(g, from_c_string("ULL"));
	} else if (node.typ == bait__ast__I64_TYPE) {
		bait__gen__c__Gen_write(g, from_c_string("LL"));
	}
}

void bait__gen__c__Gen_par_expr(bait__gen__c__Gen* g, bait__ast__ParExpr node) {
	bait__gen__c__Gen_write(g, from_c_string("("));
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
	bait__gen__c__Gen_write(g, from_c_string(")"));
}

void bait__gen__c__Gen_prefix_expr(bait__gen__c__Gen* g, bait__ast__PrefixExpr node) {
	bait__ast__Expr right = bait__ast__Pool_expr(*g->pool, node.right);
	if (node.op == bait__token__Token__amp && (right.typ == 188)) {
		bait__ast__StructInit init = (*v_bait__ast__StructInit_from_bait__ast__Expr(right));
		string type_str = bait__gen__c__Gen_typ(g, init.typ);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("("), type_str, from_c_string("*)memcpy(malloc(sizeof("), type_str, from_c_string(")), &"), })));
		bait__gen__c__Gen_struct_init(g, init);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(", sizeof("), type_str, from_c_string("))"), })));
		return ;
	}
	bait__gen__c__Gen_write(g, bait__token__Token_c_repr(node.op));
	bait__gen__c__Gen_expr(g, right);
}

void bait__gen__c__Gen_selector_expr(bait__gen__c__Gen* g, bait__ast__SelectorExpr node) {
	if (string_eq(node.field_name, from_c_string("length")) && bait__ast__Table_get_final_sym(*g->table, bait__gen__c__Gen_concrete_sym(g, node.expr_type))->kind == bait__ast__TypeKind__map) {
		bait__gen__c__Gen_write(g, from_c_string("map_len("));
		bait__gen__c__Gen_write(g, string_repeat(from_c_string("*"), bait__ast__Type_get_nr_amp(node.expr_type)));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
		bait__gen__c__Gen_write(g, from_c_string(")"));
		return ;
	}
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
	if (bait__ast__Type_get_nr_amp(node.expr_type) > 0) {
		bait__gen__c__Gen_write(g, from_c_string("->"));
	} else {
		bait__gen__c__Gen_write(g, from_c_string("."));
	}
	bait__gen__c__Gen_write(g, bait__gen__c__c_esc(node.field_name));
}

void bait__gen__c__Gen_string_literal(bait__gen__c__Gen* g, bait__ast__StringLiteral node) {
	string val = bait__gen__c__c_string_val(node.val);
	bait__gen__c__Gen_write(g, from_c_string("from_c_string(\""));
	bait__gen__c__Gen_write(g, val);
	bait__gen__c__Gen_write(g, from_c_string("\")"));
}

string bait__gen__c__c_string_val(string val) {
	return bait__util__escape__char(string_replace(bait__gen__c__unescape_dollar(val), from_c_string("\n"), from_c_string("\\n")), '\"');
}

string bait__gen__c__unescape_dollar(string s) {
	if (!string_contains(s, from_c_string("\\$"))) {
		return s;
	}
	string res = from_c_string("");
	i32 start = 0;
	bool is_escaped = false;
	for (i32 i = 0; i < s.length; i += 1) {
		u8 c = string_get(s, i);
		if (c == '$' && is_escaped) {
			res = string_add(res, string_substr(s, start, (i32)(i - 1)));
			start = i;
		}
		is_escaped = c == '\\' && !is_escaped;
	}
	return string_add(res, string_substr(s, start, s.length));
}

void bait__gen__c__Gen_string_inter_literal(bait__gen__c__Gen* g, bait__ast__StringInterLiteral node) {
	i32 len = (i32)(node.vals.length + node.exprs.length);
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("interpolate(new_array_from_c("), i32_str(len), from_c_string(", "), i32_str(len), from_c_string(", sizeof(string), (string["), i32_str(len), from_c_string("]){"), })));
	for (i32 i = 0; i < node.vals.length; i++) {
		string val = (*(string*)(Array_get(node.vals, i)));
		string esc_val = bait__gen__c__c_string_val(val);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("from_c_string(\""), esc_val, from_c_string("\")"), })));
		bait__gen__c__Gen_write(g, from_c_string(", "));
		if (i < node.exprs.length) {
			bait__gen__c__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__ExprId*)(Array_get(node.exprs, i)))), (*(bait__ast__Type*)(Array_get(node.expr_types, i))));
			bait__gen__c__Gen_write(g, from_c_string(", "));
		}
	}
	bait__gen__c__Gen_write(g, from_c_string("}))"));
}

void bait__gen__c__Gen_struct_init(bait__gen__c__Gen* g, bait__ast__StructInit node) {
	string type_str = bait__gen__c__Gen_typ(g, node.typ);
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("("), type_str, from_c_string("){"), })));
	Array_string inited_fields = new_array(0, 0, sizeof(string));
	for (i32 _t1015 = 0; _t1015 < node.fields.length; _t1015++) {
		bait__ast__StructInitField field = (*(bait__ast__StructInitField*)(Array_get(node.fields, _t1015)));
		Array_push(&inited_fields, (string[]){field.name});
	}
	Array_bait__ast__StructField fields = bait__gen__c__Gen_struct_fields(g, node.typ);
	for (i32 i = 0; i < fields.length; i++) {
		bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(fields, i)));
		string name = bait__gen__c__c_esc(field.name);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("."), name, from_c_string(" = "), })));
		i32 init_idx = Array_index_string(inited_fields, field.name);
		if (init_idx != -1) {
			bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__StructInitField*)(Array_get(node.fields, init_idx))).expr), (*(bait__ast__StructInitField*)(Array_get(node.fields, init_idx))).typ, field.typ);
		} else if (field.expr != bait__ast__NO_EXPR) {
			bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, field.expr), field.expr_type, field.typ);
		} else if (bait__gen__c__Gen_needs_default_init(g, field.typ)) {
			bait__gen__c__Gen_default_value(g, field.typ);
		} else {
			bait__gen__c__Gen_write(g, bait__gen__c__Gen_zero_init(g, field.typ));
		}
		if (i < (i32)(fields.length - 1)) {
			bait__gen__c__Gen_write(g, from_c_string(", "));
		}
	}
	bait__gen__c__Gen_write(g, from_c_string("}"));
}

bool bait__gen__c__Gen_needs_default_init(bait__gen__c__Gen* g, bait__ast__Type typ) {
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return false;
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_final_sym(*g->table, bait__gen__c__Gen_concrete_sym(g, typ));
	if (sym->kind == bait__ast__TypeKind__array || sym->kind == bait__ast__TypeKind__map) {
		return true;
	}
	if (sym->kind != bait__ast__TypeKind__struct_ && sym->kind != bait__ast__TypeKind__generic_inst) {
		return false;
	}
	{
		Array_bait__ast__StructField _fi7 = bait__gen__c__Gen_struct_fields(g, typ);
		for (i32 _t1020 = 0; _t1020 < _fi7.length; _t1020++) {
			bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(_fi7, _t1020)));
			if (field.expr != bait__ast__NO_EXPR || bait__gen__c__Gen_needs_default_init(g, field.typ)) {
				return true;
			}
		}
	}
	return false;
}

void bait__gen__c__Gen_default_value(bait__gen__c__Gen* g, bait__ast__Type typ) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_final_sym(*g->table, bait__gen__c__Gen_concrete_sym(g, typ));
	if (sym->kind == bait__ast__TypeKind__array) {
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(sym->info));
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("new_array(0, 0, sizeof("), bait__gen__c__Gen_typ(g, info.elem_type), from_c_string("))"), })));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__map) {
		bait__ast__MapInfo info = (*v_bait__ast__MapInfo_from_bait__ast__TypeInfo(sym->info));
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("new_map(sizeof("), bait__gen__c__Gen_typ(g, info.val_type), from_c_string("), 0)"), })));
		return ;
	}
	bait__gen__c__Gen_struct_init(g, (bait__ast__StructInit){.typ = typ, .pos = {0}, .name = {0}, .fields = new_array(0, 0, sizeof(bait__ast__StructInitField)), .concrete_types = new_array(0, 0, sizeof(bait__ast__Type))});
}

string bait__gen__c__Gen_map_init_fun(bait__gen__c__Gen* g, bait__ast__Type typ) {
	if (!bait__gen__c__Gen_needs_default_init(g, typ)) {
		return from_c_string("NULL");
	}
	string type_str = bait__gen__c__Gen_typ(g, typ);
	string fname = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_map_init_"), type_str, from_c_string(""), }));
	if (Array_contains_string(g->generated_map_inits, fname)) {
		return fname;
	}
	Array_push(&g->generated_map_inits, (string[]){fname});
	strings__Builder old_out = g->out;
	i32 old_indent = g->indent;
	bool old_empty_line = g->empty_line;
	g->out = strings__new_builder(100);
	g->empty_line = false;
	bait__gen__c__Gen_default_value(g, typ);
	string val = strings__Builder_str(&g->out);
	g->out = old_out;
	g->indent = old_indent;
	g->empty_line = old_empty_line;
	strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("void "), fname, from_c_string("(void* p);\n"), })));
	strings__Builder_write(&g->anon_funs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("void "), fname, from_c_string("(void* p) {\n\t*("), type_str, from_c_string("*)p = "), val, from_c_string(";\n}\n"), })));
	return fname;
}

string bait__gen__c__Gen_zero_init(bait__gen__c__Gen* g, bait__ast__Type typ) {
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return from_c_string("0");
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_final_sym(*g->table, bait__gen__c__Gen_concrete_sym(g, typ));
	if (sym->kind == bait__ast__TypeKind__number || sym->kind == bait__ast__TypeKind__enum_ || sym->kind == bait__ast__TypeKind__fun_ || sym->kind == bait__ast__TypeKind__other) {
		return from_c_string("0");
	}
	if ((sym->info.typ == 238)) {
		bait__ast__StructInfo info = (*v_bait__ast__StructInfo_from_bait__ast__TypeInfo(sym->info));
		if (info.fields.length == 0) {
			return from_c_string("{}");
		}
	}
	return from_c_string("{0}");
}

void bait__gen__c__Gen_type_of(bait__gen__c__Gen* g, bait__ast__TypeOf node) {
	bait__ast__TypeSymbol* sym = bait__gen__c__Gen_concrete_sym(g, node.typ);
	string amp = string_repeat(from_c_string("*"), bait__ast__Type_get_nr_amp(node.typ));
	bait__gen__c__Gen_write(g, string_add(string_add(string_add(from_c_string("from_c_string(\""), amp), sym->mix_name), from_c_string("\")")));
}

void bait__gen__c__Gen_expr_to_string(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type typ) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, typ);
	if (sym->kind == bait__ast__TypeKind__string) {
		bait__gen__c__Gen_expr(g, expr);
		return ;
	}
	bait__ast__FunDecl str_def = bait__ast__Table_get_method(*g->table, sym, from_c_string("str"));
	if (str_def.name.length > 0) {
		bait__ast__TypeSymbol* final_sym = bait__ast__Table_get_sym(*g->table, (*(bait__ast__Param*)(Array_get(str_def.params, 0))).typ);
		string name = bait__gen__c__c_esc(final_sym->mix_name);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), name, from_c_string("_str("), })));
		bait__gen__c__Gen_deref_expr(g, expr, (i32)(bait__ast__Type_get_nr_amp(typ) - bait__ast__Type_get_nr_amp((*(bait__ast__Param*)(Array_get(str_def.params, 0))).typ)));
		bait__gen__c__Gen_write(g, from_c_string(")"));
		return ;
	}
	if (sym->kind == bait__ast__TypeKind__generic) {
		bait__gen__c__Gen_expr_to_string(g, expr, (*(bait__ast__Type*)(map_get_or_init(&g->cur_concrete_types, sym->mix_name, NULL))));
		return ;
	}
	string name = bait__gen__c__Gen_get_str_fun(g, typ);
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), name, from_c_string("("), })));
	bait__gen__c__Gen_deref_expr(g, expr, bait__ast__Type_get_nr_amp(typ));
	bait__gen__c__Gen_write(g, from_c_string(")"));
}

void bait__gen__c__Gen_deref_expr(bait__gen__c__Gen* g, bait__ast__Expr expr, i32 count) {
	if (count <= 0) {
		bait__gen__c__Gen_expr(g, expr);
		return ;
	}
	bait__gen__c__Gen_write(g, string_repeat(from_c_string("*"), count));
	bait__gen__c__Gen_write(g, from_c_string("("));
	bait__gen__c__Gen_expr(g, expr);
	bait__gen__c__Gen_write(g, from_c_string(")"));
}


void bait__gen__c__Gen_anon_fun(bait__gen__c__Gen* g, bait__ast__AnonFun node) {
	bait__ast__FunDecl decl = (*v_bait__ast__FunDecl_from_bait__ast__Stmt(bait__ast__Pool_stmt(*g->pool, node.decl)));
	bool was_line_empty = g->empty_line;
	i32 start = g->out.length;
	i32 last_indent = g->indent;
	bait__ast__FunDecl last_fun = g->cur_fun;
	g->indent = 0;
	bait__gen__c__Gen_fun_decl(g, decl);
	g->cur_fun = last_fun;
	strings__Builder_write(&g->anon_funs_out, strings__Builder_substr(g->out, start, g->out.length));
	strings__Builder_truncate(&g->out, start);
	g->indent = last_indent;
	g->empty_line = was_line_empty;
	bait__gen__c__Gen_write(g, bait__gen__c__Gen_fun_decl_name(*g, decl));
}

void bait__gen__c__Gen_fun_decl(bait__gen__c__Gen* g, bait__ast__FunDecl node) {
	if (node.generic_names.length > 0 && map_len(g->cur_concrete_types) == 0) {
		Array_Array_bait__ast__Type gtypes = (*(Array_Array_bait__ast__Type*)(map_get_or_init(&g->table->generic_fun_types, node.key, _map_init_Array_Array_bait__ast__Type)));
		for (i32 _t1034 = 0; _t1034 < gtypes.length; _t1034++) {
			Array_bait__ast__Type conc_types = (*(Array_bait__ast__Type*)(Array_get(gtypes, _t1034)));
			for (i32 i = 0; i < node.generic_names.length; i++) {
				string gn = (*(string*)(Array_get(node.generic_names, i)));
				map_set((Map*)&g->cur_concrete_types, gn, (bait__ast__Type[]){(*(bait__ast__Type*)(Array_get(conc_types, i)))});
			}
			bait__gen__c__Gen_fun_decl(g, node);
			Map_clear(&g->cur_concrete_types);
		}
		return ;
	}
	g->cur_fun = node;
	Array_string old_ref_vars = g->ref_vars;
	g->ref_vars = new_array(0, 0, sizeof(string));
	bait__ast__TypeSymbol* ret_sym = bait__ast__Table_get_sym(*g->table, node.return_type);
	if (ret_sym->kind == bait__ast__TypeKind__result) {
		{
			(void)(bait__gen__c__Gen_result_type(g, ret_sym->parent));
		}
	}
	string type_str = bait__gen__c__Gen_typ(g, node.return_type);
	string name = bait__gen__c__Gen_fun_decl_name(*g, node);
	string s = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), type_str, from_c_string(" "), name, from_c_string("("), }));
	strings__Builder_write(&g->fun_decls_out, s);
	bait__gen__c__Gen_write(g, s);
	bait__gen__c__Gen_fun_params(g, node.params, node.is_method);
	strings__Builder_write(&g->fun_decls_out, from_c_string(");\n"));
	bait__gen__c__Gen_writeln(g, from_c_string(") {"));
	bait__gen__c__Gen_stmts(g, node.stmts);
	bait__gen__c__Gen_writeln(g, from_c_string("}\n"));
	g->ref_vars = old_ref_vars;
}

string bait__gen__c__Gen_fun_decl_name(bait__gen__c__Gen g, bait__ast__FunDecl node) {
	string name = from_c_string("");
	if (node.is_method) {
		bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g.table, (*(bait__ast__Param*)(Array_get(node.params, 0))).typ);
		name = bait__gen__c__c_name(string_add(string_add(sym->mix_name, from_c_string("_")), node.name));
	} else {
		if (string_eq(g.pkg, from_c_string("main")) || string_eq(g.pkg, from_c_string("builtin")) || node.is_test) {
			name = bait__gen__c__c_esc(node.name);
		} else {
			name = bait__gen__c__c_name(string_add(string_add(g.pkg, from_c_string(".")), node.name));
		}
	}
	if (map_len(g.cur_concrete_types) > 0) {
		name = bait__gen__c__Gen_get_concrete_name(g, name, Map_values(g.cur_concrete_types));
	}
	return name;
}

void bait__gen__c__Gen_fun_params(bait__gen__c__Gen* g, Array_bait__ast__Param params, bool is_method) {
	for (i32 i = 0; i < params.length; i++) {
		bait__ast__Param p = (*(bait__ast__Param*)(Array_get(params, i)));
		string s = string_add(string_add(bait__gen__c__Gen_typ(g, p.typ), from_c_string(" ")), bait__gen__c__c_esc(p.name));
		if (bait__ast__Param_is_ref(p) && !(is_method && i == 0)) {
			s = string_add(string_add(bait__gen__c__Gen_typ(g, p.typ), from_c_string("* ")), bait__gen__c__c_esc(p.name));
			Array_push(&g->ref_vars, (string[]){p.name});
		}
		strings__Builder_write(&g->fun_decls_out, s);
		bait__gen__c__Gen_write(g, s);
		if (i < (i32)(params.length - 1)) {
			strings__Builder_write(&g->fun_decls_out, from_c_string(", "));
			bait__gen__c__Gen_write(g, from_c_string(", "));
		}
	}
}

void bait__gen__c__Gen_call_expr(bait__gen__c__Gen* g, bait__ast__CallExpr node) {
	if (node.or_block.kind == bait__ast__OrKind__none) {
		bait__gen__c__Gen_call_expr_no_or(g, node);
	} else {
		bait__gen__c__Gen_or_block(g, node);
	}
}

void bait__gen__c__Gen_call_expr_no_or(bait__gen__c__Gen* g, bait__ast__CallExpr node) {
	if (bait__ast__CallExpr_is_expr_call(node)) {
		bait__gen__c__Gen_write(g, from_c_string("("));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__c__Gen_write(g, from_c_string(")("));
		bait__gen__c__Gen_call_args(g, node.args);
		bait__gen__c__Gen_write(g, from_c_string(")"));
		return ;
	}
	if (node.is_field) {
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		if (bait__ast__Type_get_nr_amp(node.left_type) > 0) {
			bait__gen__c__Gen_write(g, from_c_string("->"));
		} else {
			bait__gen__c__Gen_write(g, from_c_string("."));
		}
		bait__gen__c__Gen_write(g, bait__gen__c__c_esc(node.name));
		bait__gen__c__Gen_write(g, from_c_string("("));
		bait__gen__c__Gen_call_args(g, node.args);
		bait__gen__c__Gen_write(g, from_c_string(")"));
		return ;
	}
	string name = bait__gen__c__c_esc(bait__ast__CallExpr_full_name(node));
	if (node.is_method) {
		bait__ast__TypeSymbol* sym = bait__gen__c__Gen_concrete_sym(g, node.left_type);
		bait__ast__TypeSymbol* final_sym = bait__ast__Table_get_final_sym(*g->table, sym);
		if (final_sym->kind == bait__ast__TypeKind__array) {
			if (string_eq(name, from_c_string("push"))) {
				bait__gen__c__Gen_gen_array_method(g, name, node, final_sym, true);
				return ;
			}
			if (string_eq(name, from_c_string("push_many_with_len"))) {
				bait__gen__c__Gen_gen_array_method(g, name, node, final_sym, false);
				return ;
			}
			if (string_eq(name, from_c_string("push_many"))) {
				bait__gen__c__Gen_gen_array_push_many(g, node);
				return ;
			}
			if (string_eq(name, from_c_string("insert"))) {
				bait__gen__c__Gen_gen_array_insert(g, node);
				return ;
			}
			if (string_eq(name, from_c_string("filter"))) {
				bait__gen__c__Gen_gen_array_filter(g, node);
				return ;
			}
			if (string_eq(name, from_c_string("last"))) {
				string elem_type_str = bait__gen__c__Gen_typ(g, node.return_type);
				bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("(*("), elem_type_str, from_c_string("*)(Array_last("), })));
				bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
				bait__gen__c__Gen_write(g, from_c_string(")))"));
				return ;
			}
		}
		if (string_eq(name, from_c_string("str")) && bait__ast__Type_get_nr_amp(node.left_type) > 0 && !bait__ast__TypeSymbol_has_method(*sym, from_c_string("str"))) {
			bait__gen__c__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, node.left), node.left_type);
			return ;
		}
		name = bait__gen__c__c_name(string_add(string_add(sym->mix_name, from_c_string("_")), node.name));
	} else if (node.lang != bait__ast__Language__bait) {
		name = string_replace(node.name, from_c_string("C."), from_c_string(""));
	}
	if (node.concrete_types.length > 0) {
		Array_bait__ast__Type conc_types = node.concrete_types;
		if (map_len(g->cur_concrete_types) > 0) {
			string key = bait__ast__inst_key(Map_values(g->cur_concrete_types));
			if (Map_contains(node.inst_types, key)) {
				conc_types = (*(Array_bait__ast__Type*)(map_get_or_init(&node.inst_types, key, _map_init_Array_bait__ast__Type)));
			}
		}
		name = bait__gen__c__Gen_get_concrete_name(*g, name, conc_types);
	}
	bait__gen__c__Gen_write(g, name);
	if (!node.is_method && Array_contains_string(bait__gen__c__PRINT_FUNS, node.name)) {
		bait__gen__c__Gen_write(g, from_c_string("("));
		bait__gen__c__Gen_expr_to_string(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).expr), (*(bait__ast__CallArg*)(Array_get(node.args, 0))).typ);
		bait__gen__c__Gen_write(g, from_c_string(")"));
		return ;
	}
	bait__gen__c__Gen_write(g, from_c_string("("));
	if (node.is_method) {
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		if (node.args.length > 0) {
			bait__gen__c__Gen_write(g, from_c_string(", "));
		}
	}
	bait__gen__c__Gen_call_args(g, node.args);
	bait__gen__c__Gen_write(g, from_c_string(")"));
}

void bait__gen__c__Gen_call_args(bait__gen__c__Gen* g, Array_bait__ast__CallArg args) {
	for (i32 i = 0; i < args.length; i++) {
		bait__ast__CallArg a = (*(bait__ast__CallArg*)(Array_get(args, i)));
		if (a.is_ref_param) {
			bait__gen__c__Gen_ref_arg(g, a);
		} else if (a.exp_type == bait__ast__ANY_TYPE) {
			bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, a.expr), a.typ, a.exp_type);
		} else {
			bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(*g->pool, a.expr), a.typ, a.exp_type);
		}
		if (i < (i32)(args.length - 1)) {
			bait__gen__c__Gen_write(g, from_c_string(", "));
		}
	}
}

void bait__gen__c__Gen_ref_arg(bait__gen__c__Gen* g, bait__ast__CallArg a) {
	bait__ast__Expr a_expr = bait__ast__Pool_expr(*g->pool, a.expr);
	if ((a_expr.typ == 168)) {
		bait__ast__AsCast cast = (*v_bait__ast__AsCast_from_bait__ast__Expr(a_expr));
		bait__ast__Expr cast_inner = bait__ast__Pool_expr(*g->pool, cast.expr);
		bait__ast__Type from = bait__gen__c__Gen_unsmartcast_type(*g, cast_inner, cast.expr_type);
		if (bait__gen__c__Gen_concrete_sym(g, from)->kind == bait__ast__TypeKind__sum_type && bait__gen__c__Gen_concrete_sym(g, cast.target)->kind != bait__ast__TypeKind__sum_type && bait__ast__Type_get_nr_amp(cast.target) == 0) {
			bait__gen__c__Gen_sum_variant_ptr(g, cast_inner, from, cast.target);
			return ;
		}
	}
	if (bait__ast__is_lvalue(g->pool, a_expr)) {
		bait__gen__c__Gen_write(g, from_c_string("&"));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, a.expr));
		return ;
	}
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("&("), bait__gen__c__Gen_typ(g, a.exp_type), from_c_string("[]){"), })));
	bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(*g->pool, a.expr), a.typ, a.exp_type);
	bait__gen__c__Gen_write(g, from_c_string("}[0]"));
}

void bait__gen__c__Gen_gen_array_method(bait__gen__c__Gen* g, string name, bait__ast__CallExpr node, bait__ast__TypeSymbol* sym, bool cast) {
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("Array_"), name, from_c_string("("), })));
	if (bait__ast__Type_get_nr_amp(node.left_type) == 0) {
		bait__gen__c__Gen_write(g, from_c_string("&"));
	}
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	if (cast) {
		bait__ast__ArrayInfo info = (*v_bait__ast__ArrayInfo_from_bait__ast__TypeInfo(sym->info));
		string type_str = bait__gen__c__Gen_typ(g, info.elem_type);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(", ("), type_str, from_c_string("[]){"), })));
		bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).expr), (*(bait__ast__CallArg*)(Array_get(node.args, 0))).typ, info.elem_type);
		bait__gen__c__Gen_write(g, from_c_string("}"));
	} else {
		bait__gen__c__Gen_write(g, from_c_string(", "));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).expr));
	}
	for (i32 i = 1; i < node.args.length; i += 1) {
		bait__gen__c__Gen_write(g, from_c_string(", "));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, i))).expr));
	}
	bait__gen__c__Gen_write(g, from_c_string(")"));
}

void bait__gen__c__Gen_gen_array_push_many(bait__gen__c__Gen* g, bait__ast__CallExpr node) {
	bait__gen__c__Gen_write(g, from_c_string("Array_push_many("));
	if (bait__ast__Type_get_nr_amp(node.left_type) == 0) {
		bait__gen__c__Gen_write(g, from_c_string("&"));
	}
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	if (bait__ast__is_lvalue(g->pool, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).expr))) {
		bait__gen__c__Gen_write(g, from_c_string(", &"));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).expr));
	} else {
		bait__gen__c__Gen_write(g, from_c_string(", &(Array[]){"));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).expr));
		bait__gen__c__Gen_write(g, from_c_string("}[0]"));
	}
	bait__gen__c__Gen_write(g, from_c_string(")"));
}

void bait__gen__c__Gen_gen_array_insert(bait__gen__c__Gen* g, bait__ast__CallExpr node) {
	bait__ast__Type elem_type = bait__gen__c__Gen_concrete_type(g, node.elem_type);
	bait__gen__c__Gen_write(g, from_c_string("Array_insert("));
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	bait__gen__c__Gen_write(g, from_c_string(", "));
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).expr));
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(", ("), bait__gen__c__Gen_typ(g, elem_type), from_c_string("[]){"), })));
	bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 1))).expr), (*(bait__ast__CallArg*)(Array_get(node.args, 1))).typ, elem_type);
	bait__gen__c__Gen_write(g, from_c_string("})"));
}

void bait__gen__c__Gen_gen_array_filter(bait__gen__c__Gen* g, bait__ast__CallExpr node) {
	bait__ast__Type elem_type = bait__gen__c__Gen_concrete_type(g, node.elem_type);
	string elem_str = bait__gen__c__Gen_typ(g, elem_type);
	bait__gen__c__Gen_write(g, from_c_string("({ Array _filter_src = "));
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("; "), bait__gen__c__Gen_typ(g, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).typ), from_c_string(" _filter_cb = "), })));
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__CallArg*)(Array_get(node.args, 0))).expr));
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("; Array _filter_res = new_array(0, 0, sizeof("), elem_str, from_c_string(")); "), })));
	bait__gen__c__Gen_write(g, from_c_string("for (i32 _filter_i = 0; _filter_i < _filter_src.length; _filter_i++) { "));
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), elem_str, from_c_string(" _filter_el = *("), elem_str, from_c_string("*)Array_get(_filter_src, _filter_i); "), })));
	bait__gen__c__Gen_write(g, from_c_string("if (_filter_cb(_filter_el)) { Array_push(&_filter_res, &_filter_el); } } "));
	bait__gen__c__Gen_write(g, from_c_string("_filter_res; })"));
}


bait__ast__Type bait__gen__c__Gen_concrete_type(bait__gen__c__Gen* g, bait__ast__Type typ) {
	if (map_len(g->cur_concrete_types) == 0) {
		return typ;
	}
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, typ);
	if (sym->kind == bait__ast__TypeKind__generic) {
		if (!Map_contains(g->cur_concrete_types, sym->mix_name)) {
			return typ;
		}
		bait__ast__Type conc = (*(bait__ast__Type*)(map_get_or_init(&g->cur_concrete_types, sym->mix_name, NULL)));
		return bait__ast__Type_set_nr_amp(conc, (i32)(bait__ast__Type_get_nr_amp(conc) + bait__ast__Type_get_nr_amp(typ)));
	}
	if (sym->kind == bait__ast__TypeKind__generic_inst) {
		bait__ast__GenericInst inst = (*v_bait__ast__GenericInst_from_bait__ast__TypeInfo(sym->info));
		Array_bait__ast__Type conc = new_array(0, 0, sizeof(bait__ast__Type));
		bool changed = false;
		for (i32 _t1072 = 0; _t1072 < inst.concrete_types.length; _t1072++) {
			bait__ast__Type t = (*(bait__ast__Type*)(Array_get(inst.concrete_types, _t1072)));
			bait__ast__Type ct = bait__gen__c__Gen_concrete_type(g, t);
			changed = changed || ct != t;
			Array_push(&conc, (bait__ast__Type[]){ct});
		}
		if (!changed) {
			return typ;
		}
		return bait__ast__Type_set_nr_amp(bait__ast__Table_find_or_register_generic_inst(g->table, sym->parent, conc), bait__ast__Type_get_nr_amp(typ));
	}
	if (sym->kind == bait__ast__TypeKind__fun_) {
		bait__ast__FunInfo info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(sym->info));
		Array_bait__ast__Type params = new_array(0, 0, sizeof(bait__ast__Type));
		bool changed = false;
		for (i32 _t1074 = 0; _t1074 < info.param_types.length; _t1074++) {
			bait__ast__Type t = (*(bait__ast__Type*)(Array_get(info.param_types, _t1074)));
			bait__ast__Type ct = bait__gen__c__Gen_concrete_type(g, t);
			changed = changed || ct != t;
			Array_push(&params, (bait__ast__Type[]){ct});
		}
		bait__ast__Type ret = bait__gen__c__Gen_concrete_type(g, info.return_type);
		changed = changed || ret != info.return_type;
		if (!changed) {
			return typ;
		}
		return bait__ast__Type_set_nr_amp(bait__ast__Table_find_or_register_fun(g->table, params, ret, false), bait__ast__Type_get_nr_amp(typ));
	}
	return typ;
}

bool bait__gen__c__Gen_has_generic(bait__gen__c__Gen g, bait__ast__Type typ) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g.table, typ);
	if (sym->kind == bait__ast__TypeKind__generic) {
		return true;
	}
	if (sym->kind == bait__ast__TypeKind__generic_inst) {
		bait__ast__GenericInst inst = (*v_bait__ast__GenericInst_from_bait__ast__TypeInfo(sym->info));
		for (i32 _t1077 = 0; _t1077 < inst.concrete_types.length; _t1077++) {
			bait__ast__Type t = (*(bait__ast__Type*)(Array_get(inst.concrete_types, _t1077)));
			if (bait__gen__c__Gen_has_generic(g, t)) {
				return true;
			}
		}
	}
	return false;
}

Array_bait__ast__StructField bait__gen__c__Gen_struct_fields(bait__gen__c__Gen* g, bait__ast__Type typ) {
	return bait__gen__c__Gen_sym_fields(*g, bait__ast__Table_get_final_sym(*g->table, bait__ast__Table_get_sym(*g->table, bait__gen__c__Gen_concrete_type(g, typ))));
}

Array_bait__ast__StructField bait__gen__c__Gen_sym_fields(bait__gen__c__Gen g, bait__ast__TypeSymbol* sym) {
	if (sym->kind == bait__ast__TypeKind__generic_inst) {
		return bait__ast__Table_generic_inst_fields(*g.table, sym);
	}
	bait__ast__StructInfo info = (*v_bait__ast__StructInfo_from_bait__ast__TypeInfo(sym->info));
	return info.fields;
}

bool bait__gen__c__Gen_is_c_struct(bait__gen__c__Gen g, bait__ast__TypeSymbol* sym) {
	if (string_starts_with(sym->mix_name, from_c_string("C."))) {
		return false;
	}
	if (sym->kind == bait__ast__TypeKind__generic_inst) {
		bait__ast__GenericInst inst = (*v_bait__ast__GenericInst_from_bait__ast__TypeInfo(sym->info));
		for (i32 _t1081 = 0; _t1081 < inst.concrete_types.length; _t1081++) {
			bait__ast__Type t = (*(bait__ast__Type*)(Array_get(inst.concrete_types, _t1081)));
			if (bait__gen__c__Gen_has_generic(g, t)) {
				return false;
			}
		}
		return true;
	}
	if ((sym->info.typ == 238)) {
		bait__ast__StructInfo info = (*v_bait__ast__StructInfo_from_bait__ast__TypeInfo(sym->info));
		return info.generic_names.length == 0;
	}
	return false;
}


void bait__gen__c__Gen_if_match(bait__gen__c__Gen* g, bait__ast__IfMatch node) {
	if (node.is_comptime) {
		if (node.ct_eval_branch >= 0) {
			bait__gen__c__Gen_stmts(g, (*(bait__ast__IfBranch*)(Array_get(node.branches, node.ct_eval_branch))).stmts);
		}
		return ;
	}
	string tmp = bait__gen__c__Gen_new_temp_var(g);
	string cut = from_c_string("");
	if (node.is_expr) {
		cut = string_trim_left(bait__gen__c__Gen_cut_back_to(g, (*(i32*)(Array_last(g->stmt_offsets)))), from_c_string("\t"));
		g->empty_line = true;
		string typ = bait__gen__c__Gen_typ(g, node.typ);
		bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), typ, from_c_string(" "), tmp, from_c_string(";"), })));
	} else {
		bait__gen__c__Gen_save_stmt_offset(g);
	}
	if (node.subject != bait__ast__NO_EXPR) {
		bait__gen__c__Gen_save_stmt_offset(g);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__gen__c__Gen_typ(g, node.subject_type), from_c_string(" "), node.subject_var, from_c_string(" = "), })));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.subject));
		bait__gen__c__Gen_writeln(g, from_c_string(";"));
	}
	for (i32 i = 0; i < node.branches.length; i++) {
		bait__ast__IfBranch b = (*(bait__ast__IfBranch*)(Array_get(node.branches, i)));
		if (i > 0) {
			bait__gen__c__Gen_write(g, from_c_string("} else "));
		}
		if (node.has_else && i == (i32)(node.branches.length - 1)) {
			bait__gen__c__Gen_writeln(g, from_c_string("{"));
		} else {
			bait__gen__c__Gen_write(g, from_c_string("if ("));
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, b.cond));
			bait__gen__c__Gen_writeln(g, from_c_string(") {"));
		}
		i32 branch_start = g->out.length;
		bait__gen__c__Gen_stmts(g, b.stmts);
		if (node.is_expr) {
			if (g->empty_line) {
				{
					(void)(bait__gen__c__Gen_cut_before(g, '\n'));
				}
			}
			string last_line_cut = string_trim_right(bait__gen__c__Gen_cut_before_any(g, from_c_string("\n\t")), from_c_string(";"));
			string branch_cut = string_trim_right(bait__gen__c__Gen_cut_back_to(g, branch_start), from_c_string("\n\t"));
			if (branch_cut.length > 0) {
				bait__gen__c__Gen_writeln(g, branch_cut);
			}
			if (bait__gen__c__Gen_branch_type(*g, b) == bait__ast__VOID_TYPE) {
				bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\t"), last_line_cut, from_c_string(";"), })));
			} else {
				string value = bait__gen__c__Gen_sum_cast_str(g, last_line_cut, bait__gen__c__Gen_branch_type(*g, b), node.typ);
				bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t"), tmp, from_c_string(" = "), value, from_c_string(";"), })));
			}
		}
	}
	bait__gen__c__Gen_writeln(g, from_c_string("}"));
	bait__gen__c__Gen_save_stmt_offset(g);
	if (node.is_expr) {
		bait__gen__c__Gen_write(g, cut);
		bait__gen__c__Gen_write(g, tmp);
	}
}

bait__ast__Type bait__gen__c__Gen_branch_type(bait__gen__c__Gen g, bait__ast__IfBranch branch) {
	bait__ast__Stmt last = bait__ast__Pool_stmt(*g.pool, (*(bait__ast__StmtId*)(Array_last(branch.stmts))));
	bait__ast__Type _t1095;
	if ((last.typ == 151)) {
		_t1095 = (*last.v_bait__ast__ExprStmt).typ;
	} else if ((last.typ == 162)) {
		_t1095 = (*last.v_bait__ast__IfMatch).typ;
	} else {
		_t1095 = bait__ast__VOID_TYPE;
	}
	return _t1095;
}


bool bait__gen__c__is_reserved(string name) {
	bool _t1096;
	if (name.length == 2) {
		_t1096 = string_eq(name, from_c_string("do"));
	} else if (name.length == 3) {
		_t1096 = Array_contains_string(bait__gen__c__RESERVED_LEN_3, name);
	} else if (name.length == 4) {
		_t1096 = Array_contains_string(bait__gen__c__RESERVED_LEN_4, name);
	} else if (name.length == 5) {
		_t1096 = Array_contains_string(bait__gen__c__RESERVED_LEN_5, name);
	} else if (name.length == 6) {
		_t1096 = Array_contains_string(bait__gen__c__RESERVED_LEN_6, name);
	} else if (name.length == 7) {
		_t1096 = Array_contains_string(bait__gen__c__RESERVED_LEN_7, name);
	} else if (name.length == 8) {
		_t1096 = Array_contains_string(bait__gen__c__RESERVED_LEN_8, name);
	} else {
		_t1096 = false;
	}
	return _t1096;
}


string bait__gen__c__Gen_result_name(bait__gen__c__Gen* g, bait__ast__Type value) {
	return bait__gen__c__c_esc(string_add(string_add(from_c_string("Result["), bait__gen__c__Gen_concrete_sym(g, value)->mix_name), from_c_string("]")));
}

string bait__gen__c__Gen_result_type(bait__gen__c__Gen* g, bait__ast__Type value) {
	string name = bait__gen__c__Gen_result_name(g, value);
	if (Array_contains_string(g->generated_results, name)) {
		return name;
	}
	Array_push(&g->generated_results, (string[]){name});
	strings__Builder_write(&g->result_defs_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("typedef struct "), name, from_c_string(" "), name, from_c_string(";\n"), })));
	bait__gen__c__Gen_write_value_struct(g, value);
	strings__Builder_write(&g->type_impls_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("struct "), name, from_c_string(" {\n\tbool is_error;\n\tstring msg;\n"), })));
	if (value != bait__ast__VOID_TYPE) {
		strings__Builder_write(&g->type_impls_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\t"), bait__gen__c__Gen_typ(g, value), from_c_string(" data;\n"), })));
	}
	strings__Builder_write(&g->type_impls_out, from_c_string("};\n"));
	return name;
}

void bait__gen__c__Gen_write_result_types(bait__gen__c__Gen* g) {
	for (i32 _t1098 = 0; _t1098 < g->table->type_symbols.length; _t1098++) {
		bait__ast__TypeSymbol* sym = (*(bait__ast__TypeSymbol**)(Array_get(g->table->type_symbols, _t1098)));
		if (sym->kind == bait__ast__TypeKind__result && bait__ast__Table_get_sym(*g->table, sym->parent)->kind != bait__ast__TypeKind__generic) {
			{
				(void)(bait__gen__c__Gen_result_type(g, sym->parent));
			}
		}
	}
}

void bait__gen__c__Gen_return_error(bait__gen__c__Gen* g, string msg) {
	bait__ast__Type value = bait__ast__Table_get_sym(*g->table, g->cur_fun.return_type)->parent;
	bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("return ("), bait__gen__c__Gen_result_type(g, value), from_c_string("){ .is_error = true, .msg = "), msg, from_c_string(" };"), })));
}

void bait__gen__c__Gen_return_result(bait__gen__c__Gen* g, bait__ast__ReturnStmt node) {
	bait__ast__Expr expr = bait__ast__Pool_expr(*g->pool, node.expr);
	if ((expr.typ == 188)) {
		if ((*expr.v_bait__ast__StructInit).typ == (bait__ast__Type)(0)) {
			bait__gen__c__Gen_return_value(g, node, (*expr.v_bait__ast__StructInit));
			return ;
		}
	}
	bait__gen__c__Gen_return_error(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("("), bait__gen__c__Gen_expr_string(g, expr), from_c_string(").msg"), })));
}

void bait__gen__c__Gen_return_value(bait__gen__c__Gen* g, bait__ast__ReturnStmt node, bait__ast__StructInit init) {
	bait__ast__Type value = bait__ast__Table_get_sym(*g->table, g->cur_fun.return_type)->parent;
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("return ("), bait__gen__c__Gen_result_type(g, value), from_c_string("){ .is_error = false"), })));
	if (init.fields.length > 0) {
		bait__gen__c__Gen_write(g, from_c_string(", .data = "));
		bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(*g->pool, (*(bait__ast__StructInitField*)(Array_get(init.fields, 0))).expr), node.typ, value);
	}
	bait__gen__c__Gen_writeln(g, from_c_string(" };"));
}

void bait__gen__c__Gen_or_block(bait__gen__c__Gen* g, bait__ast__CallExpr node) {
	string uid = node.or_block.uid;
	string cut = string_trim_left(bait__gen__c__Gen_cut_back_to(g, (*(i32*)(Array_last(g->stmt_offsets)))), from_c_string("\t"));
	g->empty_line = true;
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__gen__c__Gen_result_type(g, node.return_type), from_c_string(" "), uid, from_c_string(" = "), })));
	bait__gen__c__Gen_call_expr_no_or(g, node);
	bait__gen__c__Gen_writeln(g, from_c_string(";"));
	bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("if ("), uid, from_c_string(".is_error) {"), })));
	if (node.or_block.kind == bait__ast__OrKind__block) {
		bait__gen__c__Gen_stmts(g, node.or_block.stmts);
	} else if (bait__ast__FunDecl_is_main(g->cur_fun)) {
		bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("\tpanic("), uid, from_c_string(".msg);"), })));
	} else {
		g->indent += 1;
		bait__gen__c__Gen_return_error(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), uid, from_c_string(".msg"), })));
		g->indent -= 1;
	}
	bait__gen__c__Gen_writeln(g, from_c_string("}"));
	bait__gen__c__Gen_save_stmt_offset(g);
	bait__gen__c__Gen_write(g, cut);
	if (node.return_type != bait__ast__VOID_TYPE) {
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), uid, from_c_string(".data"), })));
	}
}


void bait__gen__c__Gen_stmts(bait__gen__c__Gen* g, Array_bait__ast__StmtId stmts) {
	bait__gen__c__Gen_save_stmt_offset(g);
	g->indent += 1;
	for (i32 _t1104 = 0; _t1104 < stmts.length; _t1104++) {
		bait__ast__StmtId id = (*(bait__ast__StmtId*)(Array_get(stmts, _t1104)));
		bait__gen__c__Gen_stmt(g, bait__ast__Pool_stmt(*g->pool, id));
	}
	g->indent -= 1;
}

void bait__gen__c__Gen_stmt(bait__gen__c__Gen* g, bait__ast__Stmt stmt) {
	if ((stmt.typ == 146)) {
		bait__gen__c__Gen_assert_stmt(g, (*stmt.v_bait__ast__AssertStmt));
	} else if ((stmt.typ == 147)) {
		bait__gen__c__Gen_assign_stmt(g, (*stmt.v_bait__ast__AssignStmt));
	} else if ((stmt.typ == 148)) {
		bait__gen__c__Gen_block(g, (*stmt.v_bait__ast__Block));
	} else if ((stmt.typ == 149)) {
		bait__gen__c__Gen_const_decl(g, (*stmt.v_bait__ast__ConstDecl));
	} else if ((stmt.typ == 150)) {
	} else if ((stmt.typ == 151)) {
		bait__gen__c__Gen_expr_stmt(g, (*stmt.v_bait__ast__ExprStmt));
	} else if ((stmt.typ == 152)) {
		bait__gen__c__Gen_for_loop(g, (*stmt.v_bait__ast__ForLoop));
	} else if ((stmt.typ == 153)) {
		bait__gen__c__Gen_for_classic_loop(g, (*stmt.v_bait__ast__ForClassicLoop));
	} else if ((stmt.typ == 154)) {
		bait__gen__c__Gen_for_in_loop(g, (*stmt.v_bait__ast__ForInLoop));
	} else if ((stmt.typ == 155)) {
		bait__gen__c__Gen_fun_decl(g, (*stmt.v_bait__ast__FunDecl));
	} else if ((stmt.typ == 156)) {
		bait__gen__c__Gen_static_decl(g, (*stmt.v_bait__ast__StaticDecl));
	} else if ((stmt.typ == 162)) {
		bait__gen__c__Gen_if_match(g, (*stmt.v_bait__ast__IfMatch));
	} else if ((stmt.typ == 157)) {
		bait__gen__c__Gen_interface_decl(*g, (*stmt.v_bait__ast__InterfaceDecl));
	} else if ((stmt.typ == 161)) {
		bait__gen__c__Gen_loop_control_stmt(g, (*stmt.v_bait__ast__LoopControlStmt));
	} else if ((stmt.typ == 158)) {
		bait__gen__c__Gen_return_stmt(g, (*stmt.v_bait__ast__ReturnStmt));
	} else if ((stmt.typ == 159)) {
	} else if ((stmt.typ == 160)) {
	} else if ((stmt.typ == 163)) {
	} else if ((stmt.typ == 164)) {
		panic(from_c_string("unexpected InvalidStmt"));
	}
}

void bait__gen__c__Gen_assign_stmt(bait__gen__c__Gen* g, bait__ast__AssignStmt node) {
	bait__gen__c__Gen_save_stmt_offset(g);
	bool copy = !g->is_for_in_val;
	g->is_for_in_val = false;
	if ((bait__ast__Pool_expr(*g->pool, node.left).typ == 169)) {
		bait__gen__c__Gen_write(g, from_c_string("(void)("));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
		bait__gen__c__Gen_writeln(g, from_c_string(");"));
		return ;
	}
	if (g->is_for_in_ref) {
		g->is_for_in_ref = false;
		bait__ast__Ident left = (*v_bait__ast__Ident_from_bait__ast__Expr(bait__ast__Pool_expr(*g->pool, node.left)));
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__gen__c__Gen_typ(g, node.right_type), from_c_string("* "), bait__gen__c__c_esc(left.name), from_c_string(" = &"), })));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
		bait__gen__c__Gen_writeln(g, from_c_string(";"));
		Array_push(&g->ref_vars, (string[]){left.name});
		return ;
	}
	if (node.op == bait__token__Token__decl_assign) {
		string type_str = bait__gen__c__Gen_typ(g, node.right_type);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), type_str, from_c_string(" "), })));
	} else if (bait__ast__Type_get_nr_amp(node.left_type) > bait__ast__Type_get_nr_amp(node.right_type) && (bait__ast__Pool_expr(*g->pool, node.left).typ == 177)) {
		bait__gen__c__Gen_write(g, from_c_string("*"));
	}
	g->is_lhs_assign = true;
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
	g->is_lhs_assign = false;
	bait__ast__TypeSymbol* lsym = bait__ast__Table_get_sym(*g->table, node.left_type);
	if (Map_contains(lsym->overloads, bait__token__Token_c_repr(node.op))) {
		bait__gen__c__Gen_write(g, from_c_string(" = "));
		bait__ast__FunDecl overload = (*(bait__ast__FunDecl*)(map_get_or_init(&lsym->overloads, bait__token__Token_c_repr(node.op), _map_init_bait__ast__FunDecl)));
		bait__gen__c__Gen_write(g, bait__gen__c__c_esc(string_add(string_add(lsym->mix_name, from_c_string("_")), overload.name)));
		bait__gen__c__Gen_write(g, from_c_string("("));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.left));
		bait__gen__c__Gen_write(g, from_c_string(", "));
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.right));
		bait__gen__c__Gen_writeln(g, from_c_string(");"));
		return ;
	}
	if (g->is_array_map_set) {
		g->is_array_map_set = false;
		bait__gen__c__Gen_write(g, from_c_string("{"));
		bait__gen__c__Gen_assign_right(g, node, copy);
		bait__gen__c__Gen_writeln(g, from_c_string("});"));
		return ;
	}
	bait__gen__c__Gen_write(g, from_c_string(" "));
	bait__gen__c__Gen_write(g, bait__token__Token_c_repr(node.op));
	bait__gen__c__Gen_write(g, from_c_string(" "));
	bait__gen__c__Gen_assign_right(g, node, copy);
	if (!g->is_for_loop_head) {
		bait__gen__c__Gen_writeln(g, from_c_string(";"));
	}
}

void bait__gen__c__Gen_assign_right(bait__gen__c__Gen* g, bait__ast__AssignStmt node, bool copy) {
	if (copy && (node.op == bait__token__Token__assign || node.op == bait__token__Token__decl_assign)) {
		bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, node.right), node.right_type, node.left_type);
	} else {
		bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(*g->pool, node.right), node.right_type, node.left_type);
	}
}

void bait__gen__c__Gen_block(bait__gen__c__Gen* g, bait__ast__Block node) {
	bait__gen__c__Gen_save_stmt_offset(g);
	bait__gen__c__Gen_writeln(g, from_c_string("{"));
	bait__gen__c__Gen_stmts(g, node.stmts);
	bait__gen__c__Gen_writeln(g, from_c_string("}"));
}

void bait__gen__c__Gen_const_decl(bait__gen__c__Gen* g, bait__ast__ConstDecl node) {
	string pkg = bait__gen__c__c_name(g->pkg);
	string name = bait__gen__c__c_name(node.name);
	string full_name = string_add(string_add(pkg, from_c_string("__")), name);
	bait__gen__c__Gen_save_stmt_offset(g);
	string val = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.expr));
	if (string_contains(val, from_c_string("\n")) || (bait__ast__Pool_expr(*g->pool, node.expr).typ == 167) || (bait__ast__Pool_expr(*g->pool, node.expr).typ == 171) || (bait__ast__Pool_expr(*g->pool, node.expr).typ == 181)) {
		string typ = bait__gen__c__Gen_typ(g, node.typ);
		bait__gen__c__Gen_init_global_in_main(g, full_name, typ, val);
	} else if (bait__ast__Type_is_int(node.typ)) {
		string typ = bait__gen__c__Gen_typ(g, node.typ);
		strings__Builder_write(&g->type_impls_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("static const "), typ, from_c_string(" "), full_name, from_c_string(" = "), val, from_c_string(";\n"), })));
	} else {
		strings__Builder_write(&g->type_impls_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("#define "), full_name, from_c_string(" "), val, from_c_string("\n"), })));
	}
}

void bait__gen__c__Gen_expr_stmt(bait__gen__c__Gen* g, bait__ast__ExprStmt node) {
	bait__gen__c__Gen_save_stmt_offset(g);
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.expr));
	if (!g->empty_line) {
		bait__gen__c__Gen_writeln(g, from_c_string(";"));
	}
}

void bait__gen__c__Gen_write_label(bait__gen__c__Gen* g, string label) {
	if (label.length > 0) {
		bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), bait__gen__c__c_esc(label), from_c_string(": ;"), })));
	}
}

string bait__gen__c__Gen_push_loop_continue_label(bait__gen__c__Gen* g, string label) {
	string cont_label = bait__gen__c__Gen_new_temp_var(g);
	Array_push(&g->loop_label_names, (string[]){label});
	Array_push(&g->loop_continue_targets, (string[]){cont_label});
	return cont_label;
}

void bait__gen__c__Gen_pop_loop_continue_label(bait__gen__c__Gen* g) {
	i32 last = (i32)(g->loop_label_names.length - 1);
	Array_delete(&g->loop_label_names, last);
	Array_delete(&g->loop_continue_targets, last);
}

string bait__gen__c__Gen_get_loop_continue_label(bait__gen__c__Gen g, string label) {
	for (i32 i = (i32)(g.loop_label_names.length - 1); i >= 0; i -= 1) {
		if (string_eq((*(string*)(Array_get(g.loop_label_names, i))), label)) {
			return (*(string*)(Array_get(g.loop_continue_targets, i)));
		}
	}
	return bait__gen__c__c_esc(label);
}

void bait__gen__c__Gen_for_loop(bait__gen__c__Gen* g, bait__ast__ForLoop node) {
	string continue_label = from_c_string("");
	if (node.label.length > 0) {
		continue_label = bait__gen__c__Gen_push_loop_continue_label(g, node.label);
	}
	bait__gen__c__Gen_write(g, from_c_string("while ("));
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.cond));
	bait__gen__c__Gen_writeln(g, from_c_string(") {"));
	bait__gen__c__Gen_stmts(g, node.stmts);
	if (continue_label.length > 0) {
		bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), continue_label, from_c_string(": ;"), })));
		bait__gen__c__Gen_pop_loop_continue_label(g);
	}
	bait__gen__c__Gen_writeln(g, from_c_string("}"));
	bait__gen__c__Gen_write_label(g, node.label);
}

void bait__gen__c__Gen_for_classic_loop(bait__gen__c__Gen* g, bait__ast__ForClassicLoop node) {
	string continue_label = from_c_string("");
	if (node.label.length > 0) {
		continue_label = bait__gen__c__Gen_push_loop_continue_label(g, node.label);
	}
	g->is_for_loop_head = true;
	bait__gen__c__Gen_write(g, from_c_string("for ("));
	bait__gen__c__Gen_stmt(g, bait__ast__Pool_stmt(*g->pool, node.init));
	bait__gen__c__Gen_write(g, from_c_string("; "));
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(*g->pool, node.cond));
	bait__gen__c__Gen_write(g, from_c_string("; "));
	bait__gen__c__Gen_stmt(g, bait__ast__Pool_stmt(*g->pool, node.inc));
	bait__gen__c__Gen_writeln(g, from_c_string(") {"));
	g->is_for_loop_head = false;
	bait__gen__c__Gen_stmts(g, node.stmts);
	if (continue_label.length > 0) {
		bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), continue_label, from_c_string(": ;"), })));
		bait__gen__c__Gen_pop_loop_continue_label(g);
	}
	bait__gen__c__Gen_writeln(g, from_c_string("}"));
	bait__gen__c__Gen_write_label(g, node.label);
}

void bait__gen__c__Gen_for_in_loop(bait__gen__c__Gen* g, bait__ast__ForInLoop node) {
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, node.expr_type);
	if (sym->kind == bait__ast__TypeKind__map) {
		bait__gen__c__Gen_for_in_map(g, node);
		return ;
	}
	string continue_label = from_c_string("");
	if (node.label.length > 0) {
		continue_label = bait__gen__c__Gen_push_loop_continue_label(g, node.label);
	}
	string i = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.idxvar));
	string container = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.expr));
	bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(9, 9, sizeof(string), (string[9]){from_c_string("for (i32 "), i, from_c_string(" = 0; "), i, from_c_string(" < "), container, from_c_string(".length; "), i, from_c_string("++) {"), })));
	bait__gen__c__Gen_for_in_body(g, node, sym->kind != bait__ast__TypeKind__string);
	if (continue_label.length > 0) {
		bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), continue_label, from_c_string(": ;"), })));
		bait__gen__c__Gen_pop_loop_continue_label(g);
	}
	bait__gen__c__Gen_writeln(g, from_c_string("}"));
	bait__gen__c__Gen_write_label(g, node.label);
}

void bait__gen__c__Gen_for_in_body(bait__gen__c__Gen* g, bait__ast__ForInLoop node, bool can_ref) {
	bool is_ref = node.valvar.is_mut && can_ref;
	g->is_for_in_val = true;
	g->is_for_in_ref = is_ref;
	Array_string old_ref_vars = Array_copy(g->ref_vars);
	bait__gen__c__Gen_stmts(g, node.stmts);
	g->ref_vars = old_ref_vars;
}

void bait__gen__c__Gen_for_in_map(bait__gen__c__Gen* g, bait__ast__ForInLoop node) {
	string continue_label = from_c_string("");
	if (node.label.length > 0) {
		continue_label = bait__gen__c__Gen_push_loop_continue_label(g, node.label);
	}
	string container = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.expr));
	string keys_var = bait__gen__c__Gen_new_temp_var(g);
	bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("Array "), keys_var, from_c_string(" = Map_keys("), container, from_c_string(");"), })));
	string i = bait__gen__c__Gen_new_temp_var(g);
	string idxvar = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.idxvar));
	bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(9, 9, sizeof(string), (string[9]){from_c_string("for (i32 "), i, from_c_string(" = 0; "), i, from_c_string(" < "), keys_var, from_c_string(".length; "), i, from_c_string("++) {"), })));
	bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("\tstring "), idxvar, from_c_string(" = *(string*)(Array_get("), keys_var, from_c_string(", "), i, from_c_string("));"), })));
	bait__gen__c__Gen_for_in_body(g, node, true);
	if (continue_label.length > 0) {
		bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), continue_label, from_c_string(": ;"), })));
		bait__gen__c__Gen_pop_loop_continue_label(g);
	}
	bait__gen__c__Gen_writeln(g, from_c_string("}"));
	bait__gen__c__Gen_write_label(g, node.label);
}

void bait__gen__c__Gen_loop_control_stmt(bait__gen__c__Gen* g, bait__ast__LoopControlStmt node) {
	if (node.label.length > 0) {
		if (node.kind == bait__token__Token__key_break) {
			bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("goto "), bait__gen__c__c_esc(node.label), from_c_string(";"), })));
		} else {
			bait__gen__c__Gen_writeln(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("goto "), bait__gen__c__Gen_get_loop_continue_label(*g, node.label), from_c_string(";"), })));
		}
		return ;
	}
	bait__gen__c__Gen_writeln(g, string_add(bait__token__Token_c_repr(node.kind), from_c_string(";")));
}

void bait__gen__c__Gen_static_decl(bait__gen__c__Gen* g, bait__ast__StaticDecl node) {
	string name = bait__gen__c__c_name(node.name);
	string pkg = bait__gen__c__c_name(g->pkg);
	string full_name = string_add(string_add(pkg, from_c_string("__")), name);
	bait__gen__c__Gen_save_stmt_offset(g);
	string expr = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(*g->pool, node.expr));
	string typ = bait__gen__c__Gen_typ(g, node.typ);
	if (bait__gen__c__is_c_literal(bait__ast__Pool_expr(*g->pool, node.expr))) {
		strings__Builder_write(&g->globals_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), typ, from_c_string(" "), full_name, from_c_string(" = "), expr, from_c_string(";\n"), })));
	} else {
		bait__gen__c__Gen_init_global_in_main(g, full_name, typ, expr);
	}
}

bool bait__gen__c__is_c_literal(bait__ast__Expr expr) {
	return (expr.typ == 180) || (expr.typ == 175) || (expr.typ == 170) || (expr.typ == 172);
}

void bait__gen__c__Gen_init_global_in_main(bait__gen__c__Gen* g, string full_name, string typ, string val) {
	strings__Builder_write(&g->globals_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), typ, from_c_string(" "), full_name, from_c_string(";\n"), })));
	i32 last_line = string_index_last(val, from_c_string("\n"));
	if (last_line < 0) {
		strings__Builder_write(&g->main_inits_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t"), full_name, from_c_string(" = "), val, from_c_string(";\n"), })));
	} else {
		string stmts = string_substr(val, 0, (i32)(last_line + 1));
		string value = string_substr(val, (i32)(last_line + 1), val.length);
		strings__Builder_write(&g->main_inits_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("\t{\n"), stmts, from_c_string("\t"), full_name, from_c_string(" = "), value, from_c_string(";\n\t}\n"), })));
	}
}

void bait__gen__c__Gen_interface_decl(bait__gen__c__Gen g, bait__ast__InterfaceDecl node) {
	if (node.lang != bait__ast__Language__bait) {
		return ;
	}
	bait__errors__err(g.path, node.pos, from_c_string("Bait interfaces are not yet supported"));
	bait_exit(1);
}

void bait__gen__c__Gen_return_stmt(bait__gen__c__Gen* g, bait__ast__ReturnStmt node) {
	bait__gen__c__Gen_save_stmt_offset(g);
	if (bait__ast__Table_get_sym(*g->table, g->cur_fun.return_type)->kind == bait__ast__TypeKind__result) {
		bait__gen__c__Gen_return_result(g, node);
		return ;
	}
	bait__gen__c__Gen_write(g, from_c_string("return"));
	if (node.expr != bait__ast__NO_EXPR) {
		bait__gen__c__Gen_write(g, from_c_string(" "));
		bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(*g->pool, node.expr), node.typ, g->cur_fun.return_type);
	}
	bait__gen__c__Gen_writeln(g, from_c_string(";"));
}


void bait__gen__c__Gen_write_sum_type(bait__gen__c__Gen* g, bait__ast__TypeSymbol* sym) {
	string cname = bait__gen__c__c_esc(sym->mix_name);
	bait__ast__SumTypeInfo info = (*v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(sym->info));
	strings__Builder_write(&g->type_defs_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("typedef struct "), cname, from_c_string(" "), cname, from_c_string(";\n"), })));
	string variants = from_c_string("");
	for (i32 _t1132 = 0; _t1132 < info.variants.length; _t1132++) {
		bait__ast__Type var = (*(bait__ast__Type*)(Array_get(info.variants, _t1132)));
		variants = string_add(variants, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t\t"), bait__gen__c__Gen_typ(g, var), from_c_string("* "), bait__gen__c__Gen_variant_name(*g, var), from_c_string(";\n"), })));
	}
	strings__Builder_write(&g->sum_impls_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("struct "), cname, from_c_string(" {\n\tunion {\n"), })));
	strings__Builder_write(&g->sum_impls_out, variants);
	strings__Builder_write(&g->sum_impls_out, from_c_string("\t};\n\tint typ;\n};\n"));
}

string bait__gen__c__Gen_variant_name(bait__gen__c__Gen g, bait__ast__Type variant) {
	return string_add(from_c_string("v_"), bait__gen__c__c_name(bait__ast__Table_get_sym(*g.table, variant)->mix_name));
}

string bait__gen__c__Gen_sum_field(bait__gen__c__Gen g, bait__ast__Type sum, string val, bait__ast__Type variant) {
	string _t1133;
	if (bait__ast__Type_get_nr_amp(sum) > 0) {
		_t1133 = from_c_string("->");
	} else {
		_t1133 = from_c_string(".");
	}
	string op = _t1133;
	return interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), val, from_c_string(""), op, from_c_string(""), bait__gen__c__Gen_variant_name(g, variant), from_c_string(""), }));
}

bait__ast__Type bait__gen__c__Gen_unsmartcast_type(bait__gen__c__Gen g, bait__ast__Expr expr, bait__ast__Type typ) {
	if ((expr.typ == 177) && (*expr.v_bait__ast__Ident).smartcast_from != (bait__ast__Type)(0)) {
		return (*expr.v_bait__ast__Ident).smartcast_from;
	}
	return typ;
}

void bait__gen__c__Gen_raw_sum_expr(bait__gen__c__Gen* g, bait__ast__Expr expr) {
	if ((expr.typ == 177)) {
		bait__gen__c__Gen_write(g, bait__gen__c__Gen_ident_name(*g, (*expr.v_bait__ast__Ident)));
		return ;
	}
	bait__gen__c__Gen_expr(g, expr);
}

bool bait__gen__c__Gen_is_variant_of(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__Type sum) {
	bait__ast__TypeSymbol* sym = bait__gen__c__Gen_concrete_sym(g, sum);
	if (bait__ast__Type_get_nr_amp(sum) > 0 || sym->kind != bait__ast__TypeKind__sum_type) {
		return false;
	}
	bait__ast__SumTypeInfo info = (*v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(sym->info));
	return Array_contains_bait__ast__Type(info.variants, typ);
}

string bait__gen__c__Gen_sum_cast_fun(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__Type sum) {
	string sum_name = bait__gen__c__c_esc(bait__gen__c__Gen_concrete_sym(g, sum)->mix_name);
	string fname = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__gen__c__Gen_variant_name(*g, typ), from_c_string("_to_"), sum_name, from_c_string(""), }));
	if (Array_contains_string(g->generated_sum_casts, fname)) {
		return fname;
	}
	Array_push(&g->generated_sum_casts, (string[]){fname});
	string type_str = bait__gen__c__Gen_typ(g, typ);
	string field = bait__gen__c__Gen_variant_name(*g, typ);
	strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), sum_name, from_c_string(" "), fname, from_c_string("("), type_str, from_c_string(" x);\n"), })));
	strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(19, 19, sizeof(string), (string[19]){from_c_string(""), sum_name, from_c_string(" "), fname, from_c_string("("), type_str, from_c_string(" x) {\n	"), type_str, from_c_string("* ptr = malloc(sizeof("), type_str, from_c_string("));\n	memcpy(ptr, &x, sizeof("), type_str, from_c_string("));\n	return ("), sum_name, from_c_string("){ ."), field, from_c_string(" = ptr, .typ = "), i32_str(bait__ast__Type_idx(typ)), from_c_string(" };\n}\n\n"), })));
	return fname;
}

string bait__gen__c__Gen_sum_cast_str(bait__gen__c__Gen* g, string val, bait__ast__Type typ, bait__ast__Type exp) {
	if (bait__gen__c__Gen_is_variant_of(g, typ, exp)) {
		return interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__gen__c__Gen_sum_cast_fun(g, typ, exp), from_c_string("("), val, from_c_string(")"), }));
	}
	return val;
}

bool bait__gen__c__Gen_is_ptr_to_value(bait__gen__c__Gen* g, bait__ast__Type typ, bait__ast__Type exp) {
	if (bait__ast__Type_get_nr_amp(typ) != (i32)(bait__ast__Type_get_nr_amp(exp) + 1) || bait__ast__Type_idx(typ) != bait__ast__Type_idx(exp)) {
		return false;
	}
	return bait__gen__c__Gen_concrete_sym(g, exp)->kind == bait__ast__TypeKind__struct_;
}

bool bait__gen__c__Gen_is_value_to_ptr(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type typ, bait__ast__Type exp) {
	if (!((expr.typ == 188)) || bait__ast__Type_get_nr_amp(exp) != (i32)(bait__ast__Type_get_nr_amp(typ) + 1) || bait__ast__Type_idx(typ) != bait__ast__Type_idx(exp)) {
		return false;
	}
	return bait__gen__c__Gen_concrete_sym(g, typ)->kind == bait__ast__TypeKind__struct_;
}

void bait__gen__c__Gen_expr_as(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type typ, bait__ast__Type exp) {
	if (bait__gen__c__Gen_is_variant_of(g, typ, exp)) {
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), bait__gen__c__Gen_sum_cast_fun(g, typ, exp), from_c_string("("), })));
		bait__gen__c__Gen_expr(g, expr);
		bait__gen__c__Gen_write(g, from_c_string(")"));
		return ;
	}
	if (bait__gen__c__Gen_is_ptr_to_value(g, typ, exp)) {
		bait__gen__c__Gen_write(g, from_c_string("(*"));
		bait__gen__c__Gen_expr(g, expr);
		bait__gen__c__Gen_write(g, from_c_string(")"));
		return ;
	}
	if (bait__gen__c__Gen_is_value_to_ptr(g, expr, typ, exp)) {
		string type_str = bait__gen__c__Gen_typ(g, typ);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("("), type_str, from_c_string("*)memcpy(malloc(sizeof("), type_str, from_c_string(")), &"), })));
		bait__gen__c__Gen_expr(g, expr);
		bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(", sizeof("), type_str, from_c_string("))"), })));
		return ;
	}
	bait__gen__c__Gen_expr(g, expr);
}

void bait__gen__c__Gen_sum_variant_ptr(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type sum, bait__ast__Type target) {
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string(""), bait__gen__c__Gen_sum_checked_fun(g, sum, bait__ast__Type_set_nr_amp(target, 0)), from_c_string("("), })));
	if (bait__ast__Type_get_nr_amp(sum) > 0) {
		bait__gen__c__Gen_write(g, from_c_string("*"));
	}
	bait__gen__c__Gen_raw_sum_expr(g, expr);
	bait__gen__c__Gen_write(g, from_c_string(")"));
}

string bait__gen__c__Gen_sum_checked_fun(bait__gen__c__Gen* g, bait__ast__Type sum, bait__ast__Type variant) {
	bait__ast__TypeSymbol* sum_sym = bait__gen__c__Gen_concrete_sym(g, sum);
	string sum_name = bait__gen__c__c_esc(sum_sym->mix_name);
	string fname = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__gen__c__Gen_variant_name(*g, variant), from_c_string("_from_"), sum_name, from_c_string(""), }));
	if (Array_contains_string(g->generated_sum_casts, fname)) {
		return fname;
	}
	Array_push(&g->generated_sum_casts, (string[]){fname});
	bait__ast__SumTypeInfo info = (*v_bait__ast__SumTypeInfo_from_bait__ast__TypeInfo(sum_sym->info));
	string type_str = bait__gen__c__Gen_typ(g, variant);
	string field = bait__gen__c__Gen_variant_name(*g, variant);
	string cases = from_c_string("");
	for (i32 _t1145 = 0; _t1145 < info.variants.length; _t1145++) {
		bait__ast__Type var = (*(bait__ast__Type*)(Array_get(info.variants, _t1145)));
		string name = bait__gen__c__c_string_val(bait__ast__Table_type_name(*g->table, var));
		cases = string_add(cases, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t\tcase "), i32_str(bait__ast__Type_idx(var)), from_c_string(": got = \""), name, from_c_string("\"; break;\n"), })));
	}
	string expected = bait__gen__c__c_string_val(bait__ast__Table_type_name(*g->table, variant));
	strings__Builder_write(&g->fun_decls_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), type_str, from_c_string("* "), fname, from_c_string("("), sum_name, from_c_string(" x);\n"), })));
	strings__Builder_write(&g->auto_funs_out, interpolate(new_array_from_c(15, 15, sizeof(string), (string[15]){from_c_string(""), type_str, from_c_string("* "), fname, from_c_string("("), sum_name, from_c_string(" x) {\n	if (__builtin_expect(x.typ != "), i32_str(bait__ast__Type_idx(variant)), from_c_string(", 0)) {\n		const char* got = \"uninitialized\";\n		switch (x.typ) {\n"), cases, from_c_string("		default: break;\n		}\n		char buf[512];\n		snprintf(buf, sizeof(buf), \"invalid sum type cast: expected "), expected, from_c_string(", got %s\", got);\n		panic(from_c_string(buf));\n	}\n	return x."), field, from_c_string(";\n}\n\n"), })));
	return fname;
}

void bait__gen__c__Gen_sum_unwrap(bait__gen__c__Gen* g, bait__ast__Expr expr, bait__ast__Type sum, bait__ast__Type target) {
	bool deref = bait__ast__Type_get_nr_amp(target) == 0;
	if (deref) {
		bait__gen__c__Gen_write(g, from_c_string("(*"));
	}
	bait__gen__c__Gen_sum_variant_ptr(g, expr, sum, target);
	if (deref) {
		bait__gen__c__Gen_write(g, from_c_string(")"));
	}
}

void bait__gen__c__Gen_sum_is(bait__gen__c__Gen* g, bait__ast__InfixExpr node) {
	bait__ast__Expr left = bait__ast__Pool_expr(*g->pool, node.left);
	bait__ast__Type sum = bait__gen__c__Gen_unsmartcast_type(*g, left, node.left_type);
	string _t1148;
	if (bait__ast__Type_get_nr_amp(sum) > 0) {
		_t1148 = from_c_string("->");
	} else {
		_t1148 = from_c_string(".");
	}
	string op = _t1148;
	bait__gen__c__Gen_write(g, from_c_string("("));
	bait__gen__c__Gen_raw_sum_expr(g, left);
	bait__gen__c__Gen_write(g, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), op, from_c_string("typ == "), i32_str(bait__ast__Type_idx(node.right_type)), from_c_string(")"), })));
}


bait__ast__TypeSymbol* bait__gen__c__Gen_concrete_sym(bait__gen__c__Gen* g, bait__ast__Type typ) {
	return bait__ast__Table_get_sym(*g->table, bait__gen__c__Gen_concrete_type(g, typ));
}

string bait__gen__c__Gen_typ(bait__gen__c__Gen* g, bait__ast__Type typ) {
	bait__ast__Type conc = bait__gen__c__Gen_concrete_type(g, typ);
	bait__ast__TypeSymbol* sym = bait__ast__Table_get_sym(*g->table, conc);
	if (sym->kind == bait__ast__TypeKind__result) {
		return bait__gen__c__Gen_result_name(g, sym->parent);
	}
	bait__gen__c__Gen_type_def(g, sym);
	string ptrs = string_repeat(from_c_string("*"), bait__ast__Type_get_nr_amp(conc));
	if (sym->kind == bait__ast__TypeKind__fun_) {
		return string_add(bait__gen__c__fun_type_name(sym), ptrs);
	}
	if (string_starts_with(sym->mix_name, from_c_string("C."))) {
		string name = string_substr(sym->mix_name, 2, sym->mix_name.length);
		string _t1152;
		if (sym->kind == bait__ast__TypeKind__struct_) {
			_t1152 = from_c_string("struct ");
		} else if (sym->kind == bait__ast__TypeKind__enum_) {
			_t1152 = from_c_string("enum ");
		} else {
			_t1152 = from_c_string("");
		}
		string prefix = _t1152;
		return string_add(string_add(prefix, name), ptrs);
	}
	string _t1153;
	if (sym->kind == bait__ast__TypeKind__enum_) {
		_t1153 = from_c_string("enum ");
	} else {
		_t1153 = from_c_string("");
	}
	string prefix = _t1153;
	return string_add(string_add(prefix, bait__gen__c__c_name(sym->mix_name)), ptrs);
}

string bait__gen__c__fun_type_name(bait__ast__TypeSymbol* sym) {
	return bait__gen__c__c_esc(sym->mix_name);
}

string bait__gen__c__enum_val_name(string enum_name, string val) {
	if (string_starts_with(enum_name, from_c_string("C."))) {
		return bait__gen__c__c_esc(val);
	}
	return string_add(string_add(bait__gen__c__c_name(enum_name), from_c_string("__")), val);
}

void bait__gen__c__Gen_write_types(bait__gen__c__Gen* g) {
	for (i32 _t1154 = 0; _t1154 < g->table->type_symbols.length; _t1154++) {
		bait__ast__TypeSymbol* sym = (*(bait__ast__TypeSymbol**)(Array_get(g->table->type_symbols, _t1154)));
		if (sym->kind != bait__ast__TypeKind__fun_) {
			bait__gen__c__Gen_type_def(g, sym);
		}
	}
	bait__gen__c__Gen_write_struct_bodies(g);
	bait__gen__c__Gen_write_result_types(g);
}

void bait__gen__c__Gen_write_struct_bodies(bait__gen__c__Gen* g) {
	for (i32 _t1155 = 0; _t1155 < g->table->type_symbols.length; _t1155++) {
		bait__ast__TypeSymbol* sym = (*(bait__ast__TypeSymbol**)(Array_get(g->table->type_symbols, _t1155)));
		bait__gen__c__Gen_write_struct_body(g, sym);
	}
}

void bait__gen__c__Gen_write_struct_body(bait__gen__c__Gen* g, bait__ast__TypeSymbol* sym) {
	if (!bait__gen__c__Gen_is_c_struct(*g, sym) || Array_contains_string(g->generated_struct_bodies, sym->mix_name)) {
		return ;
	}
	Array_push(&g->generated_struct_bodies, (string[]){sym->mix_name});
	string fields = from_c_string("");
	{
		Array_bait__ast__StructField _fi8 = bait__gen__c__Gen_sym_fields(*g, sym);
		for (i32 _t1156 = 0; _t1156 < _fi8.length; _t1156++) {
			bait__ast__StructField field = (*(bait__ast__StructField*)(Array_get(_fi8, _t1156)));
			bait__gen__c__Gen_write_value_struct(g, field.typ);
			fields = string_add(fields, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t"), bait__gen__c__Gen_typ(g, field.typ), from_c_string(" "), bait__gen__c__c_esc(field.name), from_c_string(";\n"), })));
		}
	}
	strings__Builder_write(&g->type_impls_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("struct "), bait__gen__c__c_esc(sym->mix_name), from_c_string(" {\n"), })));
	strings__Builder_write(&g->type_impls_out, fields);
	strings__Builder_write(&g->type_impls_out, from_c_string("};\n"));
}

void bait__gen__c__Gen_write_value_struct(bait__gen__c__Gen* g, bait__ast__Type typ) {
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return ;
	}
	bait__ast__TypeSymbol* sym = bait__gen__c__Gen_concrete_sym(g, typ);
	if (sym->kind == bait__ast__TypeKind__alias_type) {
		bait__gen__c__Gen_write_value_struct(g, sym->parent);
	} else {
		bait__gen__c__Gen_write_struct_body(g, sym);
	}
}

void bait__gen__c__Gen_type_def(bait__gen__c__Gen* g, bait__ast__TypeSymbol* sym) {
	if (sym->kind == bait__ast__TypeKind__generic || string_starts_with(sym->mix_name, from_c_string("C.")) || Array_contains_string(g->generated_type_defs, sym->mix_name)) {
		return ;
	}
	Array_push(&g->generated_type_defs, (string[]){sym->mix_name});
	string cname = bait__gen__c__c_esc(sym->mix_name);
	if (bait__gen__c__Gen_is_c_struct(*g, sym)) {
		strings__Builder_write(&g->type_defs_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("typedef struct "), cname, from_c_string(" "), cname, from_c_string(";\n"), })));
	} else if (sym->kind == bait__ast__TypeKind__sum_type) {
		bait__gen__c__Gen_write_sum_type(g, sym);
	} else if ((sym->info.typ == 239)) {
		strings__Builder_write(&g->type_defs_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("typedef Array "), cname, from_c_string(";\n"), })));
	} else if ((sym->info.typ == 240)) {
		strings__Builder_write(&g->type_defs_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("typedef Map "), cname, from_c_string(";\n"), })));
	} else if (sym->kind == bait__ast__TypeKind__fun_) {
		bait__ast__FunInfo info = (*v_bait__ast__FunInfo_from_bait__ast__TypeInfo(sym->info));
		string ret = bait__gen__c__Gen_typ(g, info.return_type);
		Array_string params = new_array(0, 0, sizeof(string));
		for (i32 _t1160 = 0; _t1160 < info.param_types.length; _t1160++) {
			bait__ast__Type param = (*(bait__ast__Type*)(Array_get(info.param_types, _t1160)));
			Array_push(&params, (string[]){bait__gen__c__Gen_typ(g, param)});
		}
		string _t1161;
		if (params.length == 0) {
			_t1161 = from_c_string("void");
		} else {
			_t1161 = Array_string_join(params, from_c_string(", "));
		}
		string param_str = _t1161;
		strings__Builder_write(&g->type_defs_out, interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("typedef "), ret, from_c_string(" (*"), bait__gen__c__fun_type_name(sym), from_c_string(")("), param_str, from_c_string(");\n"), })));
	} else if (sym->kind == bait__ast__TypeKind__alias_type || sym->kind == bait__ast__TypeKind__number) {
		string parent = bait__gen__c__Gen_typ(g, sym->parent);
		strings__Builder_write(&g->type_defs_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("typedef "), parent, from_c_string(" "), cname, from_c_string(";\n"), })));
	}
}

void bait__gen__c__Gen_write_enum_types(bait__gen__c__Gen* g, Array_bait__ast__File files) {
	for (i32 _t1161 = 0; _t1161 < files.length; _t1161++) {
		bait__ast__File file = (*(bait__ast__File*)(Array_get(files, _t1161)));
		for (i32 _t1161 = 0; _t1161 < file.stmts.length; _t1161++) {
			bait__ast__StmtId id = (*(bait__ast__StmtId*)(Array_get(file.stmts, _t1161)));
			bait__ast__Stmt stmt = bait__ast__Pool_stmt(*g->pool, id);
			if ((stmt.typ == 150)) {
				bait__gen__c__Gen_write_enum(g, (*stmt.v_bait__ast__EnumDecl));
			}
		}
	}
}

void bait__gen__c__Gen_write_enum(bait__gen__c__Gen* g, bait__ast__EnumDecl node) {
	if (node.lang != bait__ast__Language__bait) {
		return ;
	}
	strings__Builder_write(&g->type_defs_out, interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("enum "), bait__gen__c__c_esc(node.name), from_c_string(" {\n"), })));
	for (i32 _t1163 = 0; _t1163 < node.fields.length; _t1163++) {
		bait__ast__EnumField field = (*(bait__ast__EnumField*)(Array_get(node.fields, _t1163)));
		string val = ((*v_bait__ast__IntegerLiteral_from_bait__ast__Expr(bait__ast__Pool_expr(*g->pool, field.expr)))).val;
		strings__Builder_write(&g->type_defs_out, interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("\t"), bait__gen__c__enum_val_name(node.name, field.name), from_c_string(" = "), val, from_c_string(",\n"), })));
	}
	strings__Builder_write(&g->type_defs_out, from_c_string("};\n"));
}


bait__ast__File* bait__transformer__Transformer_gen_test_main(bait__transformer__Transformer* t) {
	bait__ast__FunDecl test_main = (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = from_c_string("main"), .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = bait__ast__VOID_TYPE, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))};
	if (t->gen_ctx->has_test_begin) {
		Array_push(&test_main.stmts, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__ExprStmt_to_bait__ast__Stmt((bait__ast__ExprStmt){.expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__CallExpr_to_bait__ast__Expr((bait__ast__CallExpr){.lang = 0, .pkg = {0}, .name = from_c_string("testsuite_begin"), .return_type = 0, .left_type = 0, .elem_type = 0, .left = 0, .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = new_array(0, 0, sizeof(bait__ast__CallArg)), .or_block = (bait__ast__OrBlock){.kind = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .uid = {0}}, .is_method = 0, .pos = {0}})), .typ = 0}))});
	}
	string esc_path = string_replace(t->path, from_c_string("\\"), from_c_string("\\\\"));
	Array_push(&test_main.stmts, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt((bait__ast__AssignStmt){.left_type = 0, .right_type = 0, .op = bait__token__Token__assign, .left = bait__ast__Pool_add_expr(t->pool, v_bait__ast__SelectorExpr_to_bait__ast__Expr((bait__ast__SelectorExpr){.expr_type = 0, .expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = from_c_string("builtin__test_runner"), .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .field_name = from_c_string("file"), .pos = {0}})), .right = bait__ast__Pool_add_expr(t->pool, v_bait__ast__StringLiteral_to_bait__ast__Expr((bait__ast__StringLiteral){.lang = 0, .val = esc_path, .pos = {0}})), .pos = {0}}))});
	for (i32 _t1164 = 0; _t1164 < t->gen_ctx->test_fun_names.length; _t1164++) {
		string name = (*(string*)(Array_get(t->gen_ctx->test_fun_names, _t1164)));
		Array_push(&test_main.stmts, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt((bait__ast__AssignStmt){.left_type = 0, .right_type = 0, .op = bait__token__Token__assign, .left = bait__ast__Pool_add_expr(t->pool, v_bait__ast__SelectorExpr_to_bait__ast__Expr((bait__ast__SelectorExpr){.expr_type = 0, .expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = from_c_string("builtin__test_runner"), .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .field_name = from_c_string("fun_name"), .pos = {0}})), .right = bait__ast__Pool_add_expr(t->pool, v_bait__ast__StringLiteral_to_bait__ast__Expr((bait__ast__StringLiteral){.lang = 0, .val = name, .pos = {0}})), .pos = {0}}))});
		Array_push(&test_main.stmts, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__ExprStmt_to_bait__ast__Stmt((bait__ast__ExprStmt){.expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__CallExpr_to_bait__ast__Expr((bait__ast__CallExpr){.lang = 0, .pkg = {0}, .name = name, .return_type = 0, .left_type = 0, .elem_type = 0, .left = 0, .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = new_array(0, 0, sizeof(bait__ast__CallArg)), .or_block = (bait__ast__OrBlock){.kind = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .uid = {0}}, .is_method = 0, .pos = {0}})), .typ = 0}))});
	}
	if (t->gen_ctx->has_test_end) {
		Array_push(&test_main.stmts, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__ExprStmt_to_bait__ast__Stmt((bait__ast__ExprStmt){.expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__CallExpr_to_bait__ast__Expr((bait__ast__CallExpr){.lang = 0, .pkg = {0}, .name = from_c_string("testsuite_end"), .return_type = 0, .left_type = 0, .elem_type = 0, .left = 0, .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = new_array(0, 0, sizeof(bait__ast__CallArg)), .or_block = (bait__ast__OrBlock){.kind = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .uid = {0}}, .is_method = 0, .pos = {0}})), .typ = 0}))});
	}
	Array_push(&test_main.stmts, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__ExprStmt_to_bait__ast__Stmt((bait__ast__ExprStmt){.expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__CallExpr_to_bait__ast__Expr((bait__ast__CallExpr){.lang = 0, .pkg = {0}, .name = from_c_string("exit"), .return_type = 0, .left_type = 0, .elem_type = 0, .left = 0, .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = new_array_from_c(1, 1, sizeof(bait__ast__CallArg), (bait__ast__CallArg[1]){(bait__ast__CallArg){.typ = 0, .exp_type = 0, .expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__HashExpr_to_bait__ast__Expr((bait__ast__HashExpr){.lang = 0, .val = from_c_string("TestRunner_exit_code(builtin__test_runner)"), .pos = {0}})), .is_mut = 0, .is_ref_param = 0}, }), .or_block = (bait__ast__OrBlock){.kind = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .uid = {0}}, .is_method = 0, .pos = {0}})), .typ = 0}))});
	return (bait__ast__File*)memcpy(malloc(sizeof(bait__ast__File)), &(bait__ast__File){.infos = new_array(0, 0, sizeof(bait__errors__Message)), .warnings = new_array(0, 0, sizeof(bait__errors__Message)), .errors = new_array(0, 0, sizeof(bait__errors__Message)), .generic_funs = new_array(0, 0, sizeof(bait__ast__StmtId)), .path = {0}, .lang = 0, .pkg_name = from_c_string("main"), .imports = new_array(0, 0, sizeof(bait__ast__Import)), .stmts = new_array_from_c(1, 1, sizeof(bait__ast__StmtId), (bait__ast__StmtId[1]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__FunDecl_to_bait__ast__Stmt(test_main)), })}, sizeof(bait__ast__File));
}


void bait__transformer__Transformer_transform_files(bait__transformer__Transformer* t, Array_bait__ast__File* files) {
	for (i32 _t1165 = 0; _t1165 < (*files).length; _t1165++) {
		bait__ast__File* file = &(*(bait__ast__File*)(Array_get((*files), _t1165)));
		t->path = (*file).path;
		t->pkg = (*file).pkg_name;
		bait__transformer__Transformer_stmts(t, (*file).stmts);
		Array_push_many(&(*file).stmts, &t->default_funs);
		t->default_funs = new_array(0, 0, sizeof(bait__ast__StmtId));
	}
	if (t->prefs.is_test) {
		Array_push(&(*files), (bait__ast__File[]){(*bait__transformer__Transformer_gen_test_main(t))});
	}
}

void bait__transformer__Transformer_stmts(bait__transformer__Transformer* t, Array_bait__ast__StmtId stmts) {
	for (i32 _t1166 = 0; _t1166 < stmts.length; _t1166++) {
		bait__ast__StmtId id = (*(bait__ast__StmtId*)(Array_get(stmts, _t1166)));
		bait__transformer__Transformer_stmt_id(t, id);
	}
}

void bait__transformer__Transformer_stmt_id(bait__transformer__Transformer* t, bait__ast__StmtId id) {
	bait__ast__Stmt stmt = bait__ast__Pool_stmt(*t->pool, id);
	bait__ast__Pool_set_stmt(t->pool, id, bait__transformer__Transformer_stmt(t, &stmt));
}

bait__ast__Stmt bait__transformer__Transformer_stmt(bait__transformer__Transformer* t, bait__ast__Stmt* stmt) {
	if (((*stmt).typ == 146)) {
		return bait__transformer__Transformer_assert_stmt(t, &(*(*stmt).v_bait__ast__AssertStmt));
	} else if (((*stmt).typ == 147)) {
		return bait__transformer__Transformer_assign_stmt(t, &(*(*stmt).v_bait__ast__AssignStmt));
	} else if (((*stmt).typ == 148)) {
		bait__transformer__Transformer_stmts(t, (*(*stmt).v_bait__ast__Block).stmts);
	} else if (((*stmt).typ == 149)) {
		return bait__transformer__Transformer_const_decl(t, (*(*stmt).v_bait__ast__ConstDecl));
	} else if (((*stmt).typ == 151)) {
		bait__transformer__Transformer_expr_id(t, (*(*stmt).v_bait__ast__ExprStmt).expr);
	} else if (((*stmt).typ == 150)) {
		for (i32 _t1167 = 0; _t1167 < (*(*stmt).v_bait__ast__EnumDecl).fields.length; _t1167++) {
			bait__ast__EnumField field = (*(bait__ast__EnumField*)(Array_get((*(*stmt).v_bait__ast__EnumDecl).fields, _t1167)));
			bait__transformer__Transformer_expr_id(t, field.expr);
		}
	} else if (((*stmt).typ == 152)) {
		bait__transformer__Transformer_for_loop(t, &(*(*stmt).v_bait__ast__ForLoop));
	} else if (((*stmt).typ == 153)) {
		return bait__transformer__Transformer_for_classic_loop(t, &(*(*stmt).v_bait__ast__ForClassicLoop));
	} else if (((*stmt).typ == 154)) {
		return bait__transformer__Transformer_for_in_loop(t, &(*(*stmt).v_bait__ast__ForInLoop));
	} else if (((*stmt).typ == 155)) {
		return bait__transformer__Transformer_fun_decl(t, &(*(*stmt).v_bait__ast__FunDecl));
	} else if (((*stmt).typ == 156)) {
		bait__transformer__Transformer_expr_id(t, (*(*stmt).v_bait__ast__StaticDecl).expr);
	} else if (((*stmt).typ == 162)) {
		bait__transformer__Transformer_if_match(t, &(*(*stmt).v_bait__ast__IfMatch));
	} else if (((*stmt).typ == 157)) {
	} else if (((*stmt).typ == 161)) {
	} else if (((*stmt).typ == 158)) {
		bait__transformer__Transformer_return_stmt(t, &(*(*stmt).v_bait__ast__ReturnStmt));
	} else if (((*stmt).typ == 159)) {
		bait__transformer__Transformer_struct_decl(t, &(*(*stmt).v_bait__ast__StructDecl));
	} else if (((*stmt).typ == 160)) {
	} else if (((*stmt).typ == 163)) {
	} else if (((*stmt).typ == 164)) {
	}
	return (*stmt);
}

bait__ast__Expr bait__transformer__Transformer_expr(bait__transformer__Transformer* t, bait__ast__Expr* expr) {
	if (((*expr).typ == 166)) {
		bait__transformer__Transformer_stmt_id(t, (*(*expr).v_bait__ast__AnonFun).decl);
	} else if (((*expr).typ == 167)) {
		bait__transformer__Transformer_exprs(t, (*(*expr).v_bait__ast__ArrayInit).exprs);
		bait__transformer__Transformer_expr_id(t, (*(*expr).v_bait__ast__ArrayInit).length_expr);
		bait__transformer__Transformer_expr_id(t, (*(*expr).v_bait__ast__ArrayInit).cap_expr);
	} else if (((*expr).typ == 168)) {
		bait__transformer__Transformer_expr_id(t, (*(*expr).v_bait__ast__AsCast).expr);
	} else if (((*expr).typ == 169)) {
	} else if (((*expr).typ == 170)) {
	} else if (((*expr).typ == 171)) {
		bait__transformer__Transformer_call_expr(t, &(*(*expr).v_bait__ast__CallExpr));
	} else if (((*expr).typ == 172)) {
	} else if (((*expr).typ == 173)) {
	} else if (((*expr).typ == 174)) {
	} else if (((*expr).typ == 175)) {
	} else if (((*expr).typ == 176)) {
	} else if (((*expr).typ == 177)) {
	} else if (((*expr).typ == 162)) {
		bait__transformer__Transformer_if_match(t, &(*(*expr).v_bait__ast__IfMatch));
	} else if (((*expr).typ == 178)) {
		return bait__transformer__Transformer_index_expr(t, (*(*expr).v_bait__ast__IndexExpr));
	} else if (((*expr).typ == 179)) {
		bait__transformer__Transformer_infix_expr(t, &(*(*expr).v_bait__ast__InfixExpr));
	} else if (((*expr).typ == 180)) {
	} else if (((*expr).typ == 181)) {
		bait__transformer__Transformer_exprs(t, (*(*expr).v_bait__ast__MapInit).keys);
		bait__transformer__Transformer_exprs(t, (*(*expr).v_bait__ast__MapInit).vals);
	} else if (((*expr).typ == 182)) {
		bait__transformer__Transformer_expr_id(t, (*(*expr).v_bait__ast__ParExpr).expr);
	} else if (((*expr).typ == 183)) {
		bait__transformer__Transformer_expr_id(t, (*(*expr).v_bait__ast__PrefixExpr).right);
	} else if (((*expr).typ == 184)) {
		bait__transformer__Transformer_expr_id(t, (*(*expr).v_bait__ast__RangeExpr).low);
		bait__transformer__Transformer_expr_id(t, (*(*expr).v_bait__ast__RangeExpr).high);
	} else if (((*expr).typ == 185)) {
		bait__transformer__Transformer_expr_id(t, (*(*expr).v_bait__ast__SelectorExpr).expr);
	} else if (((*expr).typ == 186)) {
	} else if (((*expr).typ == 187)) {
		bait__transformer__Transformer_exprs(t, (*(*expr).v_bait__ast__StringInterLiteral).exprs);
	} else if (((*expr).typ == 188)) {
		bait__transformer__Transformer_struct_init(t, &(*(*expr).v_bait__ast__StructInit));
	} else if (((*expr).typ == 189)) {
	} else if (((*expr).typ == 190)) {
		bait__transformer__Transformer_expr_id(t, (*(*expr).v_bait__ast__TypeOf).expr);
	} else if (((*expr).typ == 163)) {
	} else if (((*expr).typ == 191)) {
	}
	return (*expr);
}

void bait__transformer__Transformer_expr_id(bait__transformer__Transformer* t, bait__ast__ExprId id) {
	if (id == bait__ast__NO_EXPR) {
		return ;
	}
	bait__ast__Expr expr = bait__ast__Pool_expr(*t->pool, id);
	bait__ast__Pool_set_expr(t->pool, id, bait__transformer__Transformer_expr(t, &expr));
}

void bait__transformer__Transformer_exprs(bait__transformer__Transformer* t, Array_bait__ast__ExprId ids) {
	for (i32 _t1169 = 0; _t1169 < ids.length; _t1169++) {
		bait__ast__ExprId id = (*(bait__ast__ExprId*)(Array_get(ids, _t1169)));
		bait__transformer__Transformer_expr_id(t, id);
	}
}

bait__ast__Stmt bait__transformer__Transformer_assert_stmt(bait__transformer__Transformer* t, bait__ast__AssertStmt* node) {
	bait__transformer__Transformer_expr_id(t, (*node).expr);
	if (!t->prefs.is_test) {
		return v_bait__ast__IfMatch_to_bait__ast__Stmt((bait__ast__IfMatch){.typ = bait__ast__VOID_TYPE, .is_expr = 0, .ct_eval_branch = -1, .is_comptime = 0, .is_match = 0, .has_else = 0, .branches = new_array_from_c(1, 1, sizeof(bait__ast__IfBranch), (bait__ast__IfBranch[1]){(bait__ast__IfBranch){.cond = bait__ast__Pool_add_expr(t->pool, v_bait__ast__PrefixExpr_to_bait__ast__Expr((bait__ast__PrefixExpr){.typ = 0, .op = bait__token__Token__key_not, .right = bait__ast__Pool_add_expr(t->pool, v_bait__ast__ParExpr_to_bait__ast__Expr((bait__ast__ParExpr){.expr = (*node).expr, .pos = {0}})), .pos = {0}})), .stmts = new_array_from_c(1, 1, sizeof(bait__ast__StmtId), (bait__ast__StmtId[1]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__ExprStmt_to_bait__ast__Stmt((bait__ast__ExprStmt){.expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__CallExpr_to_bait__ast__Expr((bait__ast__CallExpr){.lang = 0, .pkg = {0}, .name = from_c_string("panic"), .return_type = 0, .left_type = 0, .elem_type = 0, .left = 0, .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = new_array_from_c(1, 1, sizeof(bait__ast__CallArg), (bait__ast__CallArg[1]){(bait__ast__CallArg){.typ = 0, .exp_type = 0, .expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__StringLiteral_to_bait__ast__Expr((bait__ast__StringLiteral){.lang = 0, .val = from_c_string("assert failed"), .pos = {0}})), .is_mut = 0, .is_ref_param = 0}, }), .or_block = (bait__ast__OrBlock){.kind = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .uid = {0}}, .is_method = 0, .pos = {0}})), .typ = 0})), }), .pos = {0}}, }), .subject_type = 0, .subject = 0, .subject_var = {0}, .pos = {0}});
	}
	return v_bait__ast__AssertStmt_to_bait__ast__Stmt((*node));
}

bait__ast__Stmt bait__transformer__Transformer_assign_stmt(bait__transformer__Transformer* t, bait__ast__AssignStmt* node) {
	bait__transformer__Transformer_expr_id(t, (*node).left);
	bait__transformer__Transformer_expr_id(t, (*node).right);
	if (bait__token__Token_is_math_assign((*node).op) && ((bait__ast__Pool_expr(*t->pool, (*node).left).typ == 178) || (t->prefs.backend == bait__preference__Backend__js && (*node).op == bait__token__Token__div_assign))) {
		return bait__transformer__Transformer_split_math_assign(t, &(*node));
	}
	if (t->prefs.backend == bait__preference__Backend__c && (bait__ast__Pool_expr(*t->pool, (*node).left).typ == 169)) {
		(*node).op = bait__token__Token__decl_assign;
		return v_bait__ast__Block_to_bait__ast__Stmt((bait__ast__Block){.stmts = new_array_from_c(1, 1, sizeof(bait__ast__StmtId), (bait__ast__StmtId[1]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt((*node))), }), .pos = {0}});
	}
	return v_bait__ast__AssignStmt_to_bait__ast__Stmt((*node));
}

bait__ast__Stmt bait__transformer__Transformer_split_math_assign(bait__transformer__Transformer* t, bait__ast__AssignStmt* node) {
	Array_bait__ast__StmtId decls = new_array(0, 0, sizeof(bait__ast__StmtId));
	bait__transformer__Transformer_target_once(t, (*node).left, &decls);
	bait__ast__ExprId right = (*node).right;
	if ((bait__ast__Pool_expr(*t->pool, right).typ == 179)) {
		right = bait__ast__Pool_add_expr(t->pool, v_bait__ast__ParExpr_to_bait__ast__Expr((bait__ast__ParExpr){.expr = right, .pos = {0}}));
	}
	(*node).right = bait__ast__Pool_add_expr(t->pool, v_bait__ast__InfixExpr_to_bait__ast__Expr((bait__ast__InfixExpr){.left_type = (*node).left_type, .right_type = (*node).right_type, .op = bait__token__Token_math_from_assign((*node).op), .right = right, .left = bait__ast__Pool_add_expr(t->pool, bait__ast__Pool_expr(*t->pool, (*node).left)), .is_match = 0, .pos = {0}}));
	(*node).op = bait__token__Token__assign;
	if (decls.length == 0) {
		return v_bait__ast__AssignStmt_to_bait__ast__Stmt((*node));
	}
	Array_push(&decls, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt((*node)))});
	return v_bait__ast__Block_to_bait__ast__Stmt((bait__ast__Block){.stmts = decls, .pos = {0}});
}

void bait__transformer__Transformer_target_once(bait__transformer__Transformer* t, bait__ast__ExprId id, Array_bait__ast__StmtId* decls) {
	bait__ast__Expr expr = bait__ast__Pool_expr(*t->pool, id);
	if ((expr.typ == 178)) {
		(*expr.v_bait__ast__IndexExpr).left = bait__transformer__Transformer_container_once(t, (*expr.v_bait__ast__IndexExpr).left, (*expr.v_bait__ast__IndexExpr).left_type, &(*decls));
		(*expr.v_bait__ast__IndexExpr).index = bait__transformer__Transformer_bind_once(t, (*expr.v_bait__ast__IndexExpr).index, (*expr.v_bait__ast__IndexExpr).index_type, &(*decls));
	} else if ((expr.typ == 185)) {
		(*expr.v_bait__ast__SelectorExpr).expr = bait__transformer__Transformer_container_once(t, (*expr.v_bait__ast__SelectorExpr).expr, (*expr.v_bait__ast__SelectorExpr).expr_type, &(*decls));
	} else {
	}
}

bait__ast__ExprId bait__transformer__Transformer_container_once(bait__transformer__Transformer* t, bait__ast__ExprId id, bait__ast__Type typ, Array_bait__ast__StmtId* decls) {
	if ((bait__ast__Pool_expr(*t->pool, id).typ == 171)) {
		return bait__transformer__Transformer_bind_once(t, id, typ, &(*decls));
	}
	bait__transformer__Transformer_target_once(t, id, &(*decls));
	return id;
}

bait__ast__ExprId bait__transformer__Transformer_bind_once(bait__transformer__Transformer* t, bait__ast__ExprId id, bait__ast__Type typ, Array_bait__ast__StmtId* decls) {
	if (bait__transformer__Transformer_is_pure(*t, bait__ast__Pool_expr(*t->pool, id))) {
		return id;
	}
	t->target_vars += 1;
	string name = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_tv"), i32_str(t->target_vars), from_c_string(""), }));
	Array_push(&(*decls), (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt((bait__ast__AssignStmt){.left_type = typ, .right_type = typ, .op = bait__token__Token__decl_assign, .left = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = name, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .right = id, .pos = {0}}))});
	return bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = name, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0}));
}

bait__ast__Stmt bait__transformer__Transformer_const_decl(bait__transformer__Transformer* t, bait__ast__ConstDecl node) {
	if (node.lang != bait__ast__Language__bait) {
		return v_bait__ast__Void_to_bait__ast__Stmt((bait__ast__Void){});
	}
	bait__transformer__Transformer_expr_id(t, node.expr);
	return v_bait__ast__ConstDecl_to_bait__ast__Stmt(node);
}

void bait__transformer__Transformer_for_loop(bait__transformer__Transformer* t, bait__ast__ForLoop* node) {
	bool needs_stmts = bait__transformer__Transformer_needs_stmts(*t, bait__ast__Pool_expr(*t->pool, (*node).cond));
	bait__transformer__Transformer_expr_id(t, (*node).cond);
	bait__transformer__Transformer_stmts(t, (*node).stmts);
	if (needs_stmts) {
		Array_insert(&(*node).stmts, 0, (bait__ast__StmtId[]){bait__transformer__Transformer_break_unless(t, (*node).cond)});
		(*node).cond = bait__ast__Pool_add_expr(t->pool, v_bait__ast__BoolLiteral_to_bait__ast__Expr((bait__ast__BoolLiteral){.val = true, .pos = {0}}));
	}
}

bait__ast__Stmt bait__transformer__Transformer_for_classic_loop(bait__transformer__Transformer* t, bait__ast__ForClassicLoop* node) {
	bool init_needs_stmts = bait__transformer__Transformer_stmt_needs_stmts(*t, bait__ast__Pool_stmt(*t->pool, (*node).init));
	bool cond_needs_stmts = bait__transformer__Transformer_needs_stmts(*t, bait__ast__Pool_expr(*t->pool, (*node).cond));
	bool inc_needs_stmts = bait__transformer__Transformer_stmt_needs_stmts(*t, bait__ast__Pool_stmt(*t->pool, (*node).inc));
	if (init_needs_stmts) {
		bait__transformer__Transformer_stmt_id(t, (*node).init);
	} else {
		bait__ast__Stmt init = bait__ast__Pool_stmt(*t->pool, (*node).init);
		{
			(void)(bait__transformer__Transformer_stmt(t, &init));
		}
	}
	bait__transformer__Transformer_expr_id(t, (*node).cond);
	if (inc_needs_stmts) {
		bait__transformer__Transformer_stmt_id(t, (*node).inc);
	} else {
		bait__ast__Stmt inc = bait__ast__Pool_stmt(*t->pool, (*node).inc);
		{
			(void)(bait__transformer__Transformer_stmt(t, &inc));
		}
	}
	bait__transformer__Transformer_stmts(t, (*node).stmts);
	Array_bait__ast__StmtId before = new_array(0, 0, sizeof(bait__ast__StmtId));
	if (init_needs_stmts) {
		Array_push(&before, (bait__ast__StmtId[]){(*node).init});
		(*node).init = bait__ast__Pool_add_stmt(t->pool, v_bait__ast__Void_to_bait__ast__Stmt((bait__ast__Void){}));
	}
	if (cond_needs_stmts || inc_needs_stmts) {
		Array_insert(&(*node).stmts, 0, (bait__ast__StmtId[]){bait__transformer__Transformer_break_unless(t, (*node).cond)});
		(*node).cond = bait__ast__Pool_add_expr(t->pool, v_bait__ast__BoolLiteral_to_bait__ast__Expr((bait__ast__BoolLiteral){.val = true, .pos = {0}}));
	}
	if (inc_needs_stmts) {
		t->for_loop_flags += 1;
		string name = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_fl"), i32_str(t->for_loop_flags), from_c_string(""), }));
		Array_push(&before, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt((bait__ast__AssignStmt){.left_type = bait__ast__BOOL_TYPE, .right_type = bait__ast__BOOL_TYPE, .op = bait__token__Token__decl_assign, .left = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = name, .pkg = {0}, .is_mut = true, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .right = bait__ast__Pool_add_expr(t->pool, v_bait__ast__BoolLiteral_to_bait__ast__Expr((bait__ast__BoolLiteral){.val = true, .pos = {0}})), .pos = {0}}))});
		bait__ast__IfMatch first_check = (bait__ast__IfMatch){.typ = bait__ast__VOID_TYPE, .is_expr = 0, .ct_eval_branch = -1, .is_comptime = 0, .is_match = 0, .has_else = true, .branches = new_array_from_c(2, 2, sizeof(bait__ast__IfBranch), (bait__ast__IfBranch[2]){(bait__ast__IfBranch){.cond = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = name, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .stmts = new_array_from_c(1, 1, sizeof(bait__ast__StmtId), (bait__ast__StmtId[1]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt((bait__ast__AssignStmt){.left_type = bait__ast__BOOL_TYPE, .right_type = bait__ast__BOOL_TYPE, .op = bait__token__Token__assign, .left = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = name, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .right = bait__ast__Pool_add_expr(t->pool, v_bait__ast__BoolLiteral_to_bait__ast__Expr((bait__ast__BoolLiteral){.val = false, .pos = {0}})), .pos = {0}})), }), .pos = {0}}, (bait__ast__IfBranch){.cond = 0, .stmts = new_array_from_c(1, 1, sizeof(bait__ast__StmtId), (bait__ast__StmtId[1]){(*node).inc, }), .pos = {0}}, }), .subject_type = 0, .subject = 0, .subject_var = {0}, .pos = {0}};
		Array_insert(&(*node).stmts, 0, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__IfMatch_to_bait__ast__Stmt(first_check))});
		(*node).inc = bait__ast__Pool_add_stmt(t->pool, v_bait__ast__Void_to_bait__ast__Stmt((bait__ast__Void){}));
	}
	if (before.length == 0) {
		return v_bait__ast__ForClassicLoop_to_bait__ast__Stmt((*node));
	}
	Array_push(&before, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__ForClassicLoop_to_bait__ast__Stmt((*node)))});
	return v_bait__ast__Block_to_bait__ast__Stmt((bait__ast__Block){.stmts = before, .pos = {0}});
}

bait__ast__StmtId bait__transformer__Transformer_break_unless(bait__transformer__Transformer* t, bait__ast__ExprId cond) {
	return bait__ast__Pool_add_stmt(t->pool, v_bait__ast__IfMatch_to_bait__ast__Stmt((bait__ast__IfMatch){.typ = bait__ast__VOID_TYPE, .is_expr = 0, .ct_eval_branch = -1, .is_comptime = 0, .is_match = 0, .has_else = 0, .branches = new_array_from_c(1, 1, sizeof(bait__ast__IfBranch), (bait__ast__IfBranch[1]){(bait__ast__IfBranch){.cond = bait__ast__Pool_add_expr(t->pool, v_bait__ast__PrefixExpr_to_bait__ast__Expr((bait__ast__PrefixExpr){.typ = bait__ast__BOOL_TYPE, .op = bait__token__Token__key_not, .right = bait__ast__Pool_add_expr(t->pool, v_bait__ast__ParExpr_to_bait__ast__Expr((bait__ast__ParExpr){.expr = cond, .pos = {0}})), .pos = {0}})), .stmts = new_array_from_c(1, 1, sizeof(bait__ast__StmtId), (bait__ast__StmtId[1]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__LoopControlStmt_to_bait__ast__Stmt((bait__ast__LoopControlStmt){.kind = bait__token__Token__key_break, .label = {0}, .pos = {0}})), }), .pos = {0}}, }), .subject_type = 0, .subject = 0, .subject_var = {0}, .pos = {0}}));
}

bait__ast__Stmt bait__transformer__Transformer_for_in_loop(bait__transformer__Transformer* t, bait__ast__ForInLoop* node) {
	bait__transformer__Transformer_expr_id(t, (*node).expr);
	bait__ast__StmtId container_decl = bait__ast__NO_STMT;
	if (!bait__transformer__Transformer_is_pure(*t, bait__ast__Pool_expr(*t->pool, (*node).expr))) {
		t->for_in_containers += 1;
		string name = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_fi"), i32_str(t->for_in_containers), from_c_string(""), }));
		container_decl = bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt((bait__ast__AssignStmt){.left_type = (*node).expr_type, .right_type = (*node).expr_type, .op = bait__token__Token__decl_assign, .left = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = name, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .right = (*node).expr, .pos = {0}}));
		(*node).expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = name, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0}));
	}
	bait__transformer__Transformer_stmts(t, (*node).stmts);
	bait__ast__AssignStmt val_decl = (bait__ast__AssignStmt){.left_type = 0, .right_type = (*node).val_type, .op = bait__token__Token__decl_assign, .left = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((*node).valvar)), .right = bait__ast__Pool_add_expr(t->pool, v_bait__ast__IndexExpr_to_bait__ast__Expr((bait__ast__IndexExpr){.is_selector = 0, .left_type = (*node).expr_type, .index_type = 0, .left = (*node).expr, .index = (*node).idxvar, .pos = {0}})), .pos = {0}};
	Array_insert(&(*node).stmts, 0, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt(val_decl))});
	if (container_decl != bait__ast__NO_STMT) {
		return v_bait__ast__Block_to_bait__ast__Stmt((bait__ast__Block){.stmts = new_array_from_c(2, 2, sizeof(bait__ast__StmtId), (bait__ast__StmtId[2]){container_decl, bait__ast__Pool_add_stmt(t->pool, v_bait__ast__ForInLoop_to_bait__ast__Stmt((*node))), }), .pos = {0}});
	}
	return v_bait__ast__ForInLoop_to_bait__ast__Stmt((*node));
}

bait__ast__Stmt bait__transformer__Transformer_fun_decl(bait__transformer__Transformer* t, bait__ast__FunDecl* node) {
	if ((*node).lang != bait__ast__Language__bait) {
		return v_bait__ast__Void_to_bait__ast__Stmt((bait__ast__Void){});
	}
	bait__transformer__Transformer_stmts(t, (*node).stmts);
	return v_bait__ast__FunDecl_to_bait__ast__Stmt((*node));
}

void bait__transformer__Transformer_if_match(bait__transformer__Transformer* t, bait__ast__IfMatch* node) {
	if ((*node).is_match) {
		bait__transformer__Transformer_match_subject_once(t, &(*node));
	} else if (!(*node).is_comptime) {
		bait__transformer__Transformer_nest_else_if_with_stmts(t, &(*node));
	}
	for (i32 _t1189 = 0; _t1189 < (*node).branches.length; _t1189++) {
		bait__ast__IfBranch* branch = &(*(bait__ast__IfBranch*)(Array_get((*node).branches, _t1189)));
		bait__transformer__Transformer_expr_id(t, (*branch).cond);
		bait__transformer__Transformer_stmts(t, (*branch).stmts);
	}
}

void bait__transformer__Transformer_nest_else_if_with_stmts(bait__transformer__Transformer* t, bait__ast__IfMatch* node) {
	for (i32 i = 1; i < (*node).branches.length; i += 1) {
		bait__ast__ExprId cond = (*(bait__ast__IfBranch*)(Array_get((*node).branches, i))).cond;
		if (cond == bait__ast__NO_EXPR || !bait__transformer__Transformer_needs_stmts(*t, bait__ast__Pool_expr(*t->pool, cond))) {
			continue;
		}
		bait__ast__IfMatch rest = (bait__ast__IfMatch){.typ = (*node).typ, .is_expr = (*node).is_expr, .ct_eval_branch = -1, .is_comptime = 0, .is_match = 0, .has_else = (*node).has_else, .branches = Array_slice((*node).branches, i, (*node).branches.length), .subject_type = 0, .subject = 0, .subject_var = {0}, .pos = (*(bait__ast__IfBranch*)(Array_get((*node).branches, i))).pos};
		bait__ast__StmtId rest_stmt = bait__ast__NO_STMT;
		if ((*node).is_expr) {
			rest_stmt = bait__ast__Pool_add_stmt(t->pool, v_bait__ast__ExprStmt_to_bait__ast__Stmt((bait__ast__ExprStmt){.expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__IfMatch_to_bait__ast__Expr(rest)), .typ = (*node).typ}));
		} else {
			rest_stmt = bait__ast__Pool_add_stmt(t->pool, v_bait__ast__IfMatch_to_bait__ast__Stmt(rest));
		}
		Array_bait__ast__IfBranch branches = Array_slice((*node).branches, 0, i);
		Array_push(&branches, (bait__ast__IfBranch[]){(bait__ast__IfBranch){.cond = 0, .stmts = new_array_from_c(1, 1, sizeof(bait__ast__StmtId), (bait__ast__StmtId[1]){rest_stmt, }), .pos = rest.pos}});
		(*node).branches = branches;
		(*node).has_else = true;
		return ;
	}
}

void bait__transformer__Transformer_match_subject_once(bait__transformer__Transformer* t, bait__ast__IfMatch* node) {
	Array_bait__ast__ExprId ids = new_array(0, 0, sizeof(bait__ast__ExprId));
	for (i32 _t1191 = 0; _t1191 < (*node).branches.length; _t1191++) {
		bait__ast__IfBranch branch = (*(bait__ast__IfBranch*)(Array_get((*node).branches, _t1191)));
		if (branch.cond != bait__ast__NO_EXPR) {
			Array_push_many(&ids, &(Array[]){bait__transformer__Transformer_match_subject_ids(*t, branch.cond)}[0]);
		}
	}
	if (ids.length == 0 || bait__transformer__Transformer_is_pure(*t, bait__ast__Pool_expr(*t->pool, (*(bait__ast__ExprId*)(Array_get(ids, 0)))))) {
		return ;
	}
	t->match_subjects += 1;
	(*node).subject_var = interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("_ms"), i32_str(t->match_subjects), from_c_string(""), }));
	(*node).subject = bait__ast__Pool_add_expr(t->pool, bait__ast__Pool_expr(*t->pool, (*(bait__ast__ExprId*)(Array_get(ids, 0)))));
	bait__transformer__Transformer_expr_id(t, (*node).subject);
	for (i32 _t1193 = 0; _t1193 < ids.length; _t1193++) {
		bait__ast__ExprId id = (*(bait__ast__ExprId*)(Array_get(ids, _t1193)));
		bait__ast__Pool_set_expr(t->pool, id, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = (*node).subject_var, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0}));
	}
}

bool bait__transformer__Transformer_is_pure(bait__transformer__Transformer t, bait__ast__Expr expr) {
	bool _t1194;
	if ((expr.typ == 170) || (expr.typ == 172) || (expr.typ == 174) || (expr.typ == 175) || (expr.typ == 177) || (expr.typ == 180) || (expr.typ == 186)) {
		_t1194 = true;
	} else if ((expr.typ == 185)) {
		_t1194 = bait__transformer__Transformer_is_pure(t, bait__ast__Pool_expr(*t.pool, (*expr.v_bait__ast__SelectorExpr).expr));
	} else {
		_t1194 = false;
	}
	return _t1194;
}

Array_bait__ast__ExprId bait__transformer__Transformer_match_subject_ids(bait__transformer__Transformer t, bait__ast__ExprId id) {
	bait__ast__Expr cond = bait__ast__Pool_expr(*t.pool, id);
	if (!((cond.typ == 179))) {
		return new_array(0, 0, sizeof(bait__ast__ExprId));
	}
	bait__ast__InfixExpr infix = (*v_bait__ast__InfixExpr_from_bait__ast__Expr(cond));
	if (infix.is_match) {
		bait__ast__ExprId left = infix.left;
		while ((bait__ast__Pool_expr(*t.pool, left).typ == 168)) {
			left = ((*v_bait__ast__AsCast_from_bait__ast__Expr(bait__ast__Pool_expr(*t.pool, left)))).expr;
		}
		return new_array_from_c(1, 1, sizeof(bait__ast__ExprId), (bait__ast__ExprId[1]){left, });
	}
	if (infix.op == bait__token__Token__key_or) {
		Array_bait__ast__ExprId ids = bait__transformer__Transformer_match_subject_ids(t, infix.left);
		Array_push_many(&ids, &(Array[]){bait__transformer__Transformer_match_subject_ids(t, infix.right)}[0]);
		return ids;
	}
	return new_array(0, 0, sizeof(bait__ast__ExprId));
}

void bait__transformer__Transformer_return_stmt(bait__transformer__Transformer* t, bait__ast__ReturnStmt* node) {
	bait__transformer__Transformer_expr_id(t, (*node).expr);
}

void bait__transformer__Transformer_call_expr(bait__transformer__Transformer* t, bait__ast__CallExpr* node) {
	bait__transformer__Transformer_expr_id(t, (*node).left);
	for (i32 _t1197 = 0; _t1197 < (*node).args.length; _t1197++) {
		bait__ast__CallArg arg = (*(bait__ast__CallArg*)(Array_get((*node).args, _t1197)));
		bait__transformer__Transformer_expr_id(t, arg.expr);
	}
	if ((*node).or_block.kind == bait__ast__OrKind__block) {
		bait__ast__AssignStmt err_decl = (bait__ast__AssignStmt){.left_type = bait__ast__STRING_TYPE, .right_type = bait__ast__STRING_TYPE, .op = bait__token__Token__decl_assign, .left = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = from_c_string("err"), .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .right = bait__ast__Pool_add_expr(t->pool, v_bait__ast__SelectorExpr_to_bait__ast__Expr((bait__ast__SelectorExpr){.expr_type = 0, .expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = (*node).or_block.uid, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .field_name = from_c_string("msg"), .pos = {0}})), .pos = {0}};
		Array_insert(&(*node).or_block.stmts, 0, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt(err_decl))});
		bait__ast__Stmt last = bait__ast__Pool_stmt(*t->pool, (*(bait__ast__StmtId*)(Array_last((*node).or_block.stmts))));
		if ((last.typ == 151) && (*last.v_bait__ast__ExprStmt).typ != bait__ast__VOID_TYPE) {
			i32 idx = (i32)((*node).or_block.stmts.length - 1);
			Array_set(&(*node).or_block.stmts, idx, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__AssignStmt_to_bait__ast__Stmt((bait__ast__AssignStmt){.left_type = (*node).return_type, .right_type = (*last.v_bait__ast__ExprStmt).typ, .op = bait__token__Token__assign, .left = bait__ast__Pool_add_expr(t->pool, v_bait__ast__SelectorExpr_to_bait__ast__Expr((bait__ast__SelectorExpr){.expr_type = 0, .expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__Ident_to_bait__ast__Expr((bait__ast__Ident){.name = (*node).or_block.uid, .pkg = {0}, .is_mut = 0, .smartcast_from = 0, .smartcast_to = 0, .pos = {0}, .lang = 0})), .field_name = from_c_string("data"), .pos = {0}})), .right = (*last.v_bait__ast__ExprStmt).expr, .pos = {0}}))});
		}
		bait__transformer__Transformer_stmts(t, (*node).or_block.stmts);
	}
}

void bait__transformer__Transformer_struct_decl(bait__transformer__Transformer* t, bait__ast__StructDecl* node) {
	if ((*node).lang != bait__ast__Language__bait) {
		return ;
	}
	for (i32 _t1200 = 0; _t1200 < (*node).fields.length; _t1200++) {
		bait__ast__StructField* field = &(*(bait__ast__StructField*)(Array_get((*node).fields, _t1200)));
		if (!bait__transformer__Transformer_needs_stmts(*t, bait__ast__Pool_expr(*t->pool, (*field).expr))) {
			bait__transformer__Transformer_expr_id(t, (*field).expr);
			continue;
		}
		string name = interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("_default_"), (*node).name, from_c_string("_"), (*field).name, from_c_string(""), }));
		bait__ast__FunDecl decl = (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = name, .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = (*field).expr_type, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array_from_c(1, 1, sizeof(bait__ast__StmtId), (bait__ast__StmtId[1]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__ReturnStmt_to_bait__ast__Stmt((bait__ast__ReturnStmt){.expr = (*field).expr, .typ = (*field).expr_type, .pos = {0}})), }), .generic_names = new_array(0, 0, sizeof(string))};
		bait__transformer__Transformer_stmts(t, decl.stmts);
		Array_push(&t->default_funs, (bait__ast__StmtId[]){bait__ast__Pool_add_stmt(t->pool, v_bait__ast__FunDecl_to_bait__ast__Stmt(decl))});
		string _t1202;
		if (string_eq(t->pkg, from_c_string("main")) || string_eq(t->pkg, from_c_string("builtin"))) {
			_t1202 = from_c_string("");
		} else {
			_t1202 = t->pkg;
		}
		(*field).expr = bait__ast__Pool_add_expr(t->pool, v_bait__ast__CallExpr_to_bait__ast__Expr((bait__ast__CallExpr){.lang = 0, .pkg = _t1202, .name = name, .return_type = (*field).expr_type, .left_type = 0, .elem_type = 0, .left = 0, .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = new_array(0, 0, sizeof(bait__ast__CallArg)), .or_block = (bait__ast__OrBlock){.kind = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .uid = {0}}, .is_method = 0, .pos = {0}}));
	}
}

bool bait__transformer__Transformer_needs_stmts(bait__transformer__Transformer t, bait__ast__Expr expr) {
	if ((expr.typ == 162)) {
		return true;
	}
	if ((expr.typ == 171)) {
		bait__ast__CallExpr node = _clone_bait__ast__CallExpr((*v_bait__ast__CallExpr_from_bait__ast__Expr(expr)));
		if (node.or_block.kind != bait__ast__OrKind__none) {
			return true;
		}
		if (node.left != bait__ast__NO_EXPR && bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, node.left))) {
			return true;
		}
		for (i32 _t1206 = 0; _t1206 < node.args.length; _t1206++) {
			bait__ast__CallArg arg = (*(bait__ast__CallArg*)(Array_get(node.args, _t1206)));
			if (bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, arg.expr))) {
				return true;
			}
		}
		return false;
	}
	if ((expr.typ == 167)) {
		bait__ast__ArrayInit node = (*v_bait__ast__ArrayInit_from_bait__ast__Expr(expr));
		return bait__transformer__Transformer_any_needs_stmts(t, node.exprs) || bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, node.length_expr)) || bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, node.cap_expr));
	}
	if ((expr.typ == 168)) {
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, ((*v_bait__ast__AsCast_from_bait__ast__Expr(expr))).expr));
	}
	if ((expr.typ == 178)) {
		bait__ast__IndexExpr node = (*v_bait__ast__IndexExpr_from_bait__ast__Expr(expr));
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, node.left)) || bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, node.index));
	}
	if ((expr.typ == 179)) {
		bait__ast__InfixExpr node = (*v_bait__ast__InfixExpr_from_bait__ast__Expr(expr));
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, node.left)) || bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, node.right));
	}
	if ((expr.typ == 181)) {
		bait__ast__MapInit node = (*v_bait__ast__MapInit_from_bait__ast__Expr(expr));
		return bait__transformer__Transformer_any_needs_stmts(t, node.keys) || bait__transformer__Transformer_any_needs_stmts(t, node.vals);
	}
	if ((expr.typ == 182)) {
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, ((*v_bait__ast__ParExpr_from_bait__ast__Expr(expr))).expr));
	}
	if ((expr.typ == 183)) {
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, ((*v_bait__ast__PrefixExpr_from_bait__ast__Expr(expr))).right));
	}
	if ((expr.typ == 185)) {
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, ((*v_bait__ast__SelectorExpr_from_bait__ast__Expr(expr))).expr));
	}
	if ((expr.typ == 187)) {
		return bait__transformer__Transformer_any_needs_stmts(t, ((*v_bait__ast__StringInterLiteral_from_bait__ast__Expr(expr))).exprs);
	}
	if ((expr.typ == 188)) {
		{
			Array_bait__ast__StructInitField _fi9 = ((*v_bait__ast__StructInit_from_bait__ast__Expr(expr))).fields;
			for (i32 _t1217 = 0; _t1217 < _fi9.length; _t1217++) {
				bait__ast__StructInitField field = (*(bait__ast__StructInitField*)(Array_get(_fi9, _t1217)));
				if (bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, field.expr))) {
					return true;
				}
			}
		}
	}
	return false;
}

bool bait__transformer__Transformer_stmt_needs_stmts(bait__transformer__Transformer t, bait__ast__Stmt stmt) {
	if ((stmt.typ == 147)) {
		bait__ast__AssignStmt node = (*v_bait__ast__AssignStmt_from_bait__ast__Stmt(stmt));
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, node.left)) || bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, node.right));
	}
	if ((stmt.typ == 151)) {
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, ((*v_bait__ast__ExprStmt_from_bait__ast__Stmt(stmt))).expr));
	}
	return false;
}

bool bait__transformer__Transformer_any_needs_stmts(bait__transformer__Transformer t, Array_bait__ast__ExprId exprs) {
	for (i32 _t1220 = 0; _t1220 < exprs.length; _t1220++) {
		bait__ast__ExprId id = (*(bait__ast__ExprId*)(Array_get(exprs, _t1220)));
		if (bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(*t.pool, id))) {
			return true;
		}
	}
	return false;
}

void bait__transformer__Transformer_struct_init(bait__transformer__Transformer* t, bait__ast__StructInit* node) {
	for (i32 _t1221 = 0; _t1221 < (*node).fields.length; _t1221++) {
		bait__ast__StructInitField field = (*(bait__ast__StructInitField*)(Array_get((*node).fields, _t1221)));
		bait__transformer__Transformer_expr_id(t, field.expr);
	}
}

bait__ast__Expr bait__transformer__Transformer_index_expr(bait__transformer__Transformer* t, bait__ast__IndexExpr node) {
	bait__transformer__Transformer_expr_id(t, node.left);
	bait__transformer__Transformer_expr_id(t, node.index);
	bait__ast__Expr index = bait__ast__Pool_expr(*t->pool, node.index);
	if ((index.typ == 184)) {
		bait__ast__RangeExpr range = (*v_bait__ast__RangeExpr_from_bait__ast__Expr(index));
		if ((bait__ast__Pool_expr(*t->pool, range.high).typ == 163) && !bait__transformer__Transformer_is_pure(*t, bait__ast__Pool_expr(*t->pool, node.left))) {
			bait__ast__ExprId low = range.low;
			if ((bait__ast__Pool_expr(*t->pool, low).typ == 163)) {
				low = bait__ast__Pool_add_expr(t->pool, v_bait__ast__IntegerLiteral_to_bait__ast__Expr((bait__ast__IntegerLiteral){.typ = 0, .val = from_c_string("0"), .pos = {0}}));
			}
			return v_bait__ast__CallExpr_to_bait__ast__Expr((bait__ast__CallExpr){.lang = 0, .pkg = {0}, .name = from_c_string("slice_from"), .return_type = bait__ast__ARRAY_TYPE, .left_type = bait__ast__ARRAY_TYPE, .elem_type = 0, .left = node.left, .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = new_array_from_c(1, 1, sizeof(bait__ast__CallArg), (bait__ast__CallArg[1]){(bait__ast__CallArg){.typ = bait__ast__I32_TYPE, .exp_type = 0, .expr = low, .is_mut = 0, .is_ref_param = 0}, }), .or_block = (bait__ast__OrBlock){.kind = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .uid = {0}}, .is_method = true, .pos = {0}});
		}
		bait__ast__RangeExpr idx = bait__transformer__Transformer_range_expr_on_left(t, range, node.left);
		return v_bait__ast__CallExpr_to_bait__ast__Expr((bait__ast__CallExpr){.lang = 0, .pkg = {0}, .name = from_c_string("slice"), .return_type = bait__ast__ARRAY_TYPE, .left_type = bait__ast__ARRAY_TYPE, .elem_type = 0, .left = node.left, .concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .inst_types = new_map(sizeof(Array_bait__ast__Type), 0), .is_field = 0, .noreturn = 0, .args = new_array_from_c(2, 2, sizeof(bait__ast__CallArg), (bait__ast__CallArg[2]){(bait__ast__CallArg){.typ = bait__ast__I32_TYPE, .exp_type = 0, .expr = idx.low, .is_mut = 0, .is_ref_param = 0}, (bait__ast__CallArg){.typ = bait__ast__I32_TYPE, .exp_type = 0, .expr = idx.high, .is_mut = 0, .is_ref_param = 0}, }), .or_block = (bait__ast__OrBlock){.kind = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .uid = {0}}, .is_method = true, .pos = {0}});
	}
	return v_bait__ast__IndexExpr_to_bait__ast__Expr(node);
}

void bait__transformer__Transformer_infix_expr(bait__transformer__Transformer* t, bait__ast__InfixExpr* node) {
	bait__transformer__Transformer_expr_id(t, (*node).left);
	bait__transformer__Transformer_expr_id(t, (*node).right);
}

bait__ast__RangeExpr bait__transformer__Transformer_range_expr_on_left(bait__transformer__Transformer* t, bait__ast__RangeExpr node, bait__ast__ExprId left) {
	bait__ast__ExprId low = node.low;
	if ((bait__ast__Pool_expr(*t->pool, low).typ == 163)) {
		low = bait__ast__Pool_add_expr(t->pool, v_bait__ast__IntegerLiteral_to_bait__ast__Expr((bait__ast__IntegerLiteral){.typ = 0, .val = from_c_string("0"), .pos = {0}}));
	}
	bait__ast__ExprId high = node.high;
	if ((bait__ast__Pool_expr(*t->pool, high).typ == 163)) {
		high = bait__ast__Pool_add_expr(t->pool, v_bait__ast__SelectorExpr_to_bait__ast__Expr((bait__ast__SelectorExpr){.expr_type = 0, .expr = left, .field_name = from_c_string("length"), .pos = {0}}));
	}
	return (bait__ast__RangeExpr){.low = low, .high = high, .pos = node.pos};
}



u64 time__perf_now() {
	struct timespec ts = (struct timespec){.tv_sec = 0, .tv_nsec = 0};
	{
		(void)(clock_gettime(CLOCK_MONOTONIC, &ts));
	}
	return (u64)((u64)(((u64)(ts.tv_sec)) * (u64)(1000ULL)) + (u64)((u64)(((u64)(ts.tv_nsec)) / (u64)(1000000ULL))));
}

void time__Stopwatch_start(time__Stopwatch* w) {
	w->start = time__perf_now();
	w->end = (u64)(0ULL);
}

void time__Stopwatch_stop(time__Stopwatch* w) {
	w->end = time__perf_now();
	w->elapsed += (u64)(w->end - (u64)(w->start));
}

void time__Stopwatch_restart(time__Stopwatch* w) {
	w->start = time__perf_now();
	w->end = (u64)(0ULL);
	w->elapsed = (u64)(0ULL);
}

u64 time__Stopwatch_elapsed(time__Stopwatch* w) {
	if (w->start > (u64)((u64)(0ULL)) && w->end == (u64)((u64)(0ULL))) {
		return (u64)(w->elapsed + (u64)(((u64)(time__perf_now() - (u64)(w->start)))));
	}
	return w->elapsed;
}


time__Time time__now() {
	struct timespec ts = (struct timespec){.tv_sec = 0, .tv_nsec = 0};
	{
		(void)(clock_gettime(CLOCK_REALTIME, &ts));
	}
	struct tm tm = (struct tm){.tm_sec = 0, .tm_min = 0, .tm_hour = 0, .tm_mday = 0, .tm_mon = 0, .tm_year = 0};
	{
		(void)(localtime_r(&ts.tv_sec, &tm));
	}
	return (time__Time){.year = (i32)(tm.tm_year + 1900), .month = (i32)(tm.tm_mon + 1), .day = tm.tm_mday, .hour = tm.tm_hour, .minute = tm.tm_min, .second = tm.tm_sec, .millisecond = (i32)(((i64)(ts.tv_nsec / (i64)(1000000LL)))), .bait_unix = (i64)((i64)(ts.tv_sec * (i64)(1000LL)) + (i64)((i64)(ts.tv_nsec / (i64)(1000000LL))))};
}

i64 time__Time_minus(time__Time a, time__Time b) {
	return (i64)(a.bait_unix - (i64)(b.bait_unix));
}


void bait__util__timers__Timers_start(bait__util__timers__Timers* t, string name) {
	time__Stopwatch_start(&(*(time__Stopwatch*)(map_get_or_init(&t->watches, name, NULL))));
}

void bait__util__timers__Timers_show(bait__util__timers__Timers* t, string name) {
	if (!t->show) {
		return ;
	}
	println(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), name, from_c_string(": "), u64_str(time__Stopwatch_elapsed(&(*(time__Stopwatch*)(map_get_or_init(&t->watches, name, NULL))))), from_c_string("ms"), })));
}

void bait__util__timers__Timers_set_show(bait__util__timers__Timers* t, bool state) {
	t->show = state;
}

void bait__util__timers__start(string name) {
	bait__util__timers__Timers_start(&bait__util__timers__g_timers, name);
}

void bait__util__timers__show(string name) {
	bait__util__timers__Timers_show(&bait__util__timers__g_timers, name);
}

void bait__util__timers__set_show(bool state) {
	bait__util__timers__Timers_set_show(&bait__util__timers__g_timers, state);
}


Result_Array_string_ bait__builder__Builder_bait_files_in_dir(bait__builder__Builder b, string dir) {
	Array_string all_files = os__ls(dir);
	Array_string files = new_array(0, 0, sizeof(string));
	for (i32 _t1228 = 0; _t1228 < all_files.length; _t1228++) {
		string f = (*(string*)(Array_get(all_files, _t1228)));
		if (bait__preference__Prefs_should_compile_file(b.prefs, f)) {
			Array_push(&files, (string[]){os__join_path(dir, new_array_from_c(1, 1, sizeof(string), (string[1]){f, }))});
		}
	}
	if (files.length == 0) {
		return (Result_Array_string_){ .is_error = true, .msg = (error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("`"), dir, from_c_string("` contains no .bt files"), })))).msg };
	}
	return (Result_Array_string_){ .is_error = false, .data = files };
}

Array_string bait__builder__Builder_get_builtin_files(bait__builder__Builder b) {
	string builtin_path = bait__builder__Builder_resolve_import(b, from_c_string(""), from_c_string("builtin"));
	Result_Array_string_ _r21_1058 = bait__builder__Builder_bait_files_in_dir(b, builtin_path);
	if (_r21_1058.is_error) {
		string err = _r21_1058.msg;
		panic(err);
	}
	return _r21_1058.data;
}

Result_Array_string_ bait__builder__Builder_collect_user_files(bait__builder__Builder b, string path) {
	if (string_ends_with(path, from_c_string(".bt"))) {
		return (Result_Array_string_){ .is_error = false, .data = new_array_from_c(1, 1, sizeof(string), (string[1]){path, }) };
	}
	Result_Array_string_ _r21_1256 = bait__builder__Builder_bait_files_in_dir(b, path);
	if (_r21_1256.is_error) {
		return (Result_Array_string_){ .is_error = true, .msg = _r21_1256.msg };
	}
	return (Result_Array_string_){ .is_error = false, .data = _r21_1256.data };
}

bait__ast__File bait__builder__Builder_parse_file(bait__builder__Builder* b, string path, string pkg) {
	string text = os__read_file(path);
	bait__parser__Parser_init(&b->parser, text, path, pkg);
	return bait__parser__Parser_parse(&b->parser);
}

i32 bait__builder__compile(bait__preference__Prefs prefs) {
	bait__context__SemanticContext* sema_ctx = (bait__context__SemanticContext*)memcpy(malloc(sizeof(bait__context__SemanticContext)), &(bait__context__SemanticContext){.scopes = new_map(sizeof(bait__context__Scope*), 0)}, sizeof(bait__context__SemanticContext));
	bait__builder__Builder b = (bait__builder__Builder){.prefs = prefs, .parsed_files = new_array(0, 0, sizeof(bait__ast__File)), .parsed_pkgs = new_array(0, 0, sizeof(string)), .checker = (bait__checker__Checker){.prefs = (bait__preference__Prefs){.command = {0}, .out_name = {0}, .args = new_array(0, 0, sizeof(string)), .user_args = new_array(0, 0, sizeof(string)), .build_options = new_array(0, 0, sizeof(string)), .should_run = 0, .is_verbose = 0, .show_timings = 0, .backend = 0, .os = 0, .is_test = 0, .is_script = 0, .is_library = 0, .keep_exe = 0, .cc = from_c_string("cc"), .hide_warnings = 0, .warn_is_error = 0}, .table = 0, .pool = 0, .sema_ctx = 0, .gen_ctx = 0, .files = new_array(0, 0, sizeof(bait__ast__File)), .file = (bait__ast__File){.infos = new_array(0, 0, sizeof(bait__errors__Message)), .warnings = new_array(0, 0, sizeof(bait__errors__Message)), .errors = new_array(0, 0, sizeof(bait__errors__Message)), .generic_funs = new_array(0, 0, sizeof(bait__ast__StmtId)), .path = {0}, .lang = 0, .pkg_name = {0}, .imports = new_array(0, 0, sizeof(bait__ast__Import)), .stmts = new_array(0, 0, sizeof(bait__ast__StmtId))}, .scope = (bait__context__Scope*)(0), .path = {0}, .pkg = {0}, .pkg_alias = {0}, .has_main_pkg_files = 0, .has_main_fun = 0, .cur_fun = (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = {0}, .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = 0, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))}, .cur_concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .need_generic_resolve = 0, .cur_generic_names = new_array(0, 0, sizeof(string)), .expected_type = 0, .expecting_expr = 0, .is_index = 0, .is_lhs_assign = 0, .is_if_match_expr = 0, .is_sumtype_match = 0, .can_smartcast = 0, .is_or_block = 0, .is_loop = 0, .returns = 0, .export_names = new_array(0, 0, sizeof(string)), .infos = new_array(0, 0, sizeof(bait__errors__Message)), .warnings = new_array(0, 0, sizeof(bait__errors__Message)), .errors = new_array(0, 0, sizeof(bait__errors__Message))}, .parser = bait__parser__new(bait__ast__new_table(), bait__ast__new_pool(), sema_ctx, prefs)};
	Array_string paths = bait__builder__Builder_get_builtin_files(b);
	Result_Array_string_ _r21_1785 = bait__builder__Builder_collect_user_files(b, prefs.command);
	if (_r21_1785.is_error) {
		string err = _r21_1785.msg;
		bait__errors__generic_error(err);
		return 1;
	}
	Array_push_many(&paths, &(Array[]){_r21_1785.data}[0]);
	bait__util__timers__start(from_c_string("PARSE"));
	Array_bait__ast__File ast_files = new_array(0, 0, sizeof(bait__ast__File));
	for (i32 _t1231 = 0; _t1231 < paths.length; _t1231++) {
		string p = (*(string*)(Array_get(paths, _t1231)));
		Array_push(&ast_files, (bait__ast__File[]){bait__builder__Builder_parse_file(&b, p, from_c_string(""))});
	}
	Array_push(&b.parsed_pkgs, (string[]){from_c_string("builtin")});
	string root_pkg = (*(bait__ast__File*)(Array_last(ast_files))).pkg_name;
	for (i32 i = 0; i < ast_files.length; i += 1) {
		bait__ast__File file = (*(bait__ast__File*)(Array_get(ast_files, i)));
		for (i32 _t1231 = 0; _t1231 < file.imports.length; _t1231++) {
			bait__ast__Import imp = (*(bait__ast__Import*)(Array_get(file.imports, _t1231)));
			if (imp.lang != bait__ast__Language__bait) {
				continue;
			}
			if (Array_contains_string(b.parsed_pkgs, imp.name)) {
				continue;
			}
			string import_dir = bait__builder__Builder_resolve_import(b, os__dir(file.path), imp.name);
			if (!os__exists(import_dir)) {
				bait__errors__generic_error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("package "), imp.name, from_c_string(" not found"), })));
				continue;
			}
			Result_Array_string_ _r21_2805 = bait__builder__Builder_bait_files_in_dir(b, import_dir);
			if (_r21_2805.is_error) {
				string err = _r21_2805.msg;
				bait__errors__generic_error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("package `"), imp.name, from_c_string("` contains no .bt files"), })));
				continue;
			}
			Array_string imp_paths = _r21_2805.data;
			i32 nr_newly_parsed = 0;
			for (i32 _t1234 = 0; _t1234 < imp_paths.length; _t1234++) {
				string p = (*(string*)(Array_get(imp_paths, _t1234)));
				bait__ast__File parsed_file = bait__builder__Builder_parse_file(&b, p, imp.name);
				if (parsed_file.path.length == 0) {
					bait__builder__Builder_print_infos(b, parsed_file.infos);
					continue;
				}
				nr_newly_parsed += 1;
				Array_push(&paths, (string[]){p});
				Array_push(&ast_files, (bait__ast__File[]){parsed_file});
			}
			if (nr_newly_parsed == 0 && imp_paths.length > 0) {
				bait__errors__generic_error(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("no files belong to package "), imp.name, from_c_string(""), })));
			}
			Array_push(&b.parsed_pkgs, (string[]){imp.name});
		}
	}
	bait__util__timers__show(from_c_string("PARSE"));
	b.parsed_files = ast_files;
	if (bait__builder__Builder_print_errors_and_warnings(b, true)) {
		return 1;
	}
	b.checker = (bait__checker__Checker){.prefs = b.prefs, .table = b.parser.table, .pool = b.parser.pool, .sema_ctx = sema_ctx, .gen_ctx = (bait__context__GenContext*)memcpy(malloc(sizeof(bait__context__GenContext)), &(bait__context__GenContext){.has_test_begin = 0, .has_test_end = 0, .test_fun_names = new_array(0, 0, sizeof(string))}, sizeof(bait__context__GenContext)), .files = b.parsed_files, .file = (bait__ast__File){.infos = new_array(0, 0, sizeof(bait__errors__Message)), .warnings = new_array(0, 0, sizeof(bait__errors__Message)), .errors = new_array(0, 0, sizeof(bait__errors__Message)), .generic_funs = new_array(0, 0, sizeof(bait__ast__StmtId)), .path = {0}, .lang = 0, .pkg_name = {0}, .imports = new_array(0, 0, sizeof(bait__ast__Import)), .stmts = new_array(0, 0, sizeof(bait__ast__StmtId))}, .scope = (bait__context__Scope*)(0), .path = {0}, .pkg = {0}, .pkg_alias = {0}, .has_main_pkg_files = 0, .has_main_fun = 0, .cur_fun = (bait__ast__FunDecl){.is_pub = 0, .lang = 0, .name = {0}, .key = {0}, .params = new_array(0, 0, sizeof(bait__ast__Param)), .return_type = 0, .is_test = 0, .attrs = new_array(0, 0, sizeof(bait__ast__Attribute)), .pos = {0}, .typ = 0, .is_method = 0, .noreturn = 0, .stmts = new_array(0, 0, sizeof(bait__ast__StmtId)), .generic_names = new_array(0, 0, sizeof(string))}, .cur_concrete_types = new_array(0, 0, sizeof(bait__ast__Type)), .need_generic_resolve = 0, .cur_generic_names = new_array(0, 0, sizeof(string)), .expected_type = 0, .expecting_expr = 0, .is_index = 0, .is_lhs_assign = 0, .is_if_match_expr = 0, .is_sumtype_match = 0, .can_smartcast = 0, .is_or_block = 0, .is_loop = 0, .returns = 0, .export_names = new_array(0, 0, sizeof(string)), .infos = new_array(0, 0, sizeof(bait__errors__Message)), .warnings = new_array(0, 0, sizeof(bait__errors__Message)), .errors = new_array(0, 0, sizeof(bait__errors__Message))};
	bait__checker__Checker_toplevel_redefinitions(&b.checker);
	if (b.checker.errors.length > 0) {
		for (i32 _t1238 = 0; _t1238 < b.checker.errors.length; _t1238++) {
			bait__errors__Message err = (*(bait__errors__Message*)(Array_get(b.checker.errors, _t1238)));
			bait__errors__Message_print(err);
		}
		return 1;
	}
	map_string_Array_string deps = new_map(sizeof(Array_string), 0);
	for (i32 _t1238 = 0; _t1238 < ast_files.length; _t1238++) {
		bait__ast__File f = (*(bait__ast__File*)(Array_get(ast_files, _t1238)));
		for (i32 _t1238 = 0; _t1238 < f.imports.length; _t1238++) {
			bait__ast__Import imp = (*(bait__ast__Import*)(Array_get(f.imports, _t1238)));
			if (imp.lang != bait__ast__Language__bait) {
				continue;
			}
			Array_push(&(*(Array_string*)(map_get_or_init(&deps, f.pkg_name, _map_init_Array_string))), (string[]){imp.name});
		}
	}
	Array_string looked = new_array(0, 0, sizeof(string));
	Array_string pkg_order = new_array(0, 0, sizeof(string));
	bait__builder__order_pkgs(&pkg_order, root_pkg, deps, &looked);
	Array_bait__ast__File sorted_files = new_array(0, 0, sizeof(bait__ast__File));
	for (i32 _t1239 = 0; _t1239 < pkg_order.length; _t1239++) {
		string pkg = (*(string*)(Array_get(pkg_order, _t1239)));
		for (i32 _t1239 = 0; _t1239 < ast_files.length; _t1239++) {
			bait__ast__File f = (*(bait__ast__File*)(Array_get(ast_files, _t1239)));
			if (string_eq(f.pkg_name, pkg)) {
				Array_push(&sorted_files, (bait__ast__File[]){f});
			}
		}
	}
	bait__util__timers__start(from_c_string("CHECK"));
	b.parsed_files = sorted_files;
	bait__checker__Checker_check_files(&b.checker, &b.parsed_files);
	bait__util__timers__show(from_c_string("CHECK"));
	if (bait__builder__Builder_print_errors_and_warnings(b, false)) {
		return 1;
	}
	bait__util__timers__start(from_c_string("TRANSFORM"));
	bait__transformer__Transformer trans = (bait__transformer__Transformer){.prefs = b.prefs, .pool = b.parser.pool, .gen_ctx = b.checker.gen_ctx, .path = {0}, .pkg = {0}, .default_funs = new_array(0, 0, sizeof(bait__ast__StmtId)), .match_subjects = 0, .for_in_containers = 0, .for_loop_flags = 0, .target_vars = 0};
	bait__transformer__Transformer_transform_files(&trans, &b.parsed_files);
	bait__util__timers__show(from_c_string("TRANSFORM"));
	if (b.prefs.backend == bait__preference__Backend__c) {
		return bait__builder__Builder_code_gen_c(&b);
	}
	return bait__builder__Builder_code_gen_js(b);
}

i32 bait__builder__Builder_code_gen_js(bait__builder__Builder b) {
	bait__util__timers__start(from_c_string("GEN"));
	string res = string_add(bait__gen__js__gen(b.parsed_files, b.parser.table, b.parser.pool, b.prefs), from_c_string("\n"));
	bait__util__timers__show(from_c_string("GEN"));
	bait__builder__ensure_dir_exists(os__dir(b.prefs.out_name));
	os__write_file(b.prefs.out_name, res);
	if (b.prefs.should_run) {
		string argstr = Array_string_join(b.prefs.user_args, from_c_string(" "));
		i32 run_res = os__system(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("bun "), b.prefs.out_name, from_c_string(" "), argstr, from_c_string(""), })));
		if (!b.prefs.keep_exe) {
			os__rm(b.prefs.out_name);
		}
		return run_res;
	}
	return 0;
}

i32 bait__builder__Builder_code_gen_c(bait__builder__Builder* b) {
	bait__util__timers__start(from_c_string("GEN"));
	string res = string_add(bait__gen__c__gen(b->parsed_files, b->parser.table, b->parser.pool, b->prefs), from_c_string("\n"));
	bait__util__timers__show(from_c_string("GEN"));
	if (b->prefs.os == bait__preference__OperatingSystem__windows) {
		b->prefs.out_name = string_add(b->prefs.out_name, from_c_string(".exe"));
	} else if (os__exists_dir(b->prefs.out_name)) {
		b->prefs.out_name = string_add(b->prefs.out_name, from_c_string(".bin"));
	}
	bait__builder__ensure_dir_exists(os__dir(b->prefs.out_name));
	if (string_ends_with(b->prefs.out_name, from_c_string(".c"))) {
		os__write_file(b->prefs.out_name, res);
		return 0;
	}
	string tmp_c_path = os__join_path(os__tmp_dir(), new_array_from_c(1, 1, sizeof(string), (string[1]){string_add(os__file_name(b->prefs.out_name), from_c_string(".c")), }));
	os__write_file(tmp_c_path, res);
	string cflags = from_c_string("");
	if (b->prefs.is_library) {
		cflags = string_add(cflags, from_c_string("-shared -fPIC "));
	}
	string lflags = from_c_string("");
	if (b->prefs.os != bait__preference__OperatingSystem__windows) {
		lflags = string_add(lflags, from_c_string("-lm "));
	}
	i32 comp_res = os__system(interpolate(new_array_from_c(11, 11, sizeof(string), (string[11]){from_c_string(""), b->prefs.cc, from_c_string(" "), tmp_c_path, from_c_string(" "), cflags, from_c_string(" -o "), b->prefs.out_name, from_c_string(" "), lflags, from_c_string(""), })));
	if (comp_res != 0) {
		return comp_res;
	}
	if (b->prefs.should_run) {
		string argstr = Array_string_join(b->prefs.user_args, from_c_string(" "));
		string run_cmd = string_replace(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), b->prefs.out_name, from_c_string(" "), argstr, from_c_string(""), })), from_c_string("/"), os__PATH_SEP);
		if (!string_starts_with(run_cmd, from_c_string("/"))) {
			run_cmd = string_add(string_add(from_c_string("."), os__PATH_SEP), run_cmd);
		}
		i32 run_res = os__system(run_cmd);
		if (!b->prefs.keep_exe) {
			os__rm(b->prefs.out_name);
		}
		return run_res;
	}
	return 0;
}

void bait__builder__Builder_print_infos(bait__builder__Builder b, Array_bait__errors__Message infos) {
	if (b.prefs.hide_warnings) {
		return ;
	}
	for (i32 _t1253 = 0; _t1253 < infos.length; _t1253++) {
		bait__errors__Message info = (*(bait__errors__Message*)(Array_get(infos, _t1253)));
		bait__errors__Message_print(info);
	}
}

bool bait__builder__Builder_print_errors_and_warnings(bait__builder__Builder b, bool parser_errs) {
	i32 nr_warns = 0;
	i32 nr_errors = 0;
	for (i32 _t1253 = 0; _t1253 < b.parsed_files.length; _t1253++) {
		bait__ast__File f = (*(bait__ast__File*)(Array_get(b.parsed_files, _t1253)));
		nr_warns += f.warnings.length;
		nr_errors += f.errors.length;
		bait__builder__Builder_print_infos(b, f.infos);
		if (b.prefs.warn_is_error) {
			for (i32 _t1254 = 0; _t1254 < f.warnings.length; _t1254++) {
				bait__errors__Message warn = (*(bait__errors__Message*)(Array_get(f.warnings, _t1254)));
				bait__errors__err(warn.path, warn.pos, warn.msg);
			}
		} else if (!b.prefs.hide_warnings) {
			for (i32 _t1254 = 0; _t1254 < f.warnings.length; _t1254++) {
				bait__errors__Message warn = (*(bait__errors__Message*)(Array_get(f.warnings, _t1254)));
				bait__errors__Message_print(warn);
			}
		}
		for (i32 _t1254 = 0; _t1254 < f.errors.length; _t1254++) {
			bait__errors__Message err = (*(bait__errors__Message*)(Array_get(f.errors, _t1254)));
			bait__errors__Message_print(err);
			if (parser_errs) {
				return true;
			}
		}
	}
	nr_errors += b.checker.errors.length;
	for (i32 _t1255 = 0; _t1255 < b.checker.errors.length; _t1255++) {
		bait__errors__Message err = (*(bait__errors__Message*)(Array_get(b.checker.errors, _t1255)));
		bait__errors__Message_print(err);
	}
	return nr_errors > 0 || (b.prefs.warn_is_error && nr_warns > 0);
}

string bait__builder__Builder_resolve_import(bait__builder__Builder b, string base_dir, string name) {
	string name_as_path = string_replace(name, from_c_string("."), os__PATH_SEP);
	string dir = os__resource_abs_path(os__join_path(from_c_string("lib"), new_array_from_c(1, 1, sizeof(string), (string[1]){name_as_path, })));
	if (os__exists(dir)) {
		return dir;
	}
	if (b.prefs.is_test) {
		string project_root = bait__builder__get_project_root(os__abs_path(base_dir));
		dir = os__join_path(project_root, new_array_from_c(1, 1, sizeof(string), (string[1]){from_c_string("src"), }));
		if (os__exists(dir)) {
			return dir;
		}
		return base_dir;
	}
	return os__join_path(os__getwd(), new_array_from_c(2, 2, sizeof(string), (string[2]){from_c_string("lib"), name_as_path, }));
}

string bait__builder__get_project_root(string abs_dir) {
	if (os__is_root(abs_dir)) {
		return from_c_string("");
	}
	Array_string files = os__ls(abs_dir);
	if (Array_contains_string(files, from_c_string("bait.toml"))) {
		return abs_dir;
	}
	return bait__builder__get_project_root(os__dir(abs_dir));
}

void bait__builder__order_pkgs(Array_string* ordered, string pkg, map_string_Array_string deps, Array_string* looked) {
	Array_push(&(*looked), (string[]){pkg});
	{
		Array_string _fi10 = (*(Array_string*)(map_get_or_init(&deps, pkg, _map_init_Array_string)));
		for (i32 _t1260 = 0; _t1260 < _fi10.length; _t1260++) {
			string d = (*(string*)(Array_get(_fi10, _t1260)));
			if (Array_contains_string((*looked), d)) {
				continue;
			}
			bait__builder__order_pkgs(&(*ordered), d, deps, &(*looked));
		}
	}
	if (!Array_contains_string((*ordered), pkg)) {
		Array_push(&(*ordered), (string[]){pkg});
	}
}

void bait__builder__ensure_dir_exists(string dir) {
	if (!os__exists(dir)) {
		os__mkdir(dir);
	}
}


i32 bait__builder__run_tests(bait__preference__Prefs prefs) {
	Array_string files_to_test = new_array(0, 0, sizeof(string));
	for (i32 _t1263 = 0; _t1263 < prefs.args.length; _t1263++) {
		string a = (*(string*)(Array_get(prefs.args, _t1263)));
		if (os__exists(a) && string_ends_with(a, from_c_string(".bt")) && string_contains(a, from_c_string("_test.")) && bait__preference__Prefs_matches_backend(prefs, a)) {
			Array_push(&files_to_test, (string[]){a});
		} else if (os__exists_dir(a)) {
			{
				Array_string _fi11 = os__walk_ext(a, from_c_string(".bt"));
				for (i32 _t1264 = 0; _t1264 < _fi11.length; _t1264++) {
					string f = (*(string*)(Array_get(_fi11, _t1264)));
					if (string_contains(f, from_c_string("_test.")) && !string_contains(f, from_c_string(".in.")) && bait__preference__Prefs_matches_backend(prefs, f)) {
						Array_push(&files_to_test, (string[]){f});
					}
				}
			}
		} else {
			eprintln(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("Unrecognized test file or directory: \""), a, from_c_string("\""), })));
			bait_exit(1);
		}
	}
	bait__preference__Prefs test_prefs = prefs;
	bool has_fails = false;
	for (i32 i = 0; i < files_to_test.length; i++) {
		string file = (*(string*)(Array_get(files_to_test, i)));
		test_prefs.command = file;
		if (prefs.backend == bait__preference__Backend__js) {
			test_prefs.out_name = os__join_path(os__tmp_dir(), new_array_from_c(1, 1, sizeof(string), (string[1]){interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("test_"), i32_str(i), from_c_string(".js"), })), }));
		} else {
			test_prefs.out_name = os__join_path(os__tmp_dir(), new_array_from_c(1, 1, sizeof(string), (string[1]){interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("test_"), i32_str(i), from_c_string(""), })), }));
		}
		i32 res = bait__builder__compile(test_prefs);
		if (res == 0) {
			println(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("OK "), file, from_c_string(""), })));
		} else {
			has_fails = true;
			println(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("FAIL "), file, from_c_string(""), })));
		}
	}
	if (has_fails) {
		return 1;
	}
	return 0;
}



string bait__util__exe__bait_cmd() {
	return bait__util__exe__cmd_for_exe(from_c_string("/home/runner/work/bait/bait/bait.js"));
}

string bait__util__exe__cmd_for_exe(string path) {
	if (string_ends_with(path, from_c_string(".js"))) {
		return interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("bun "), path, from_c_string(""), }));
	}
	return path;
}


bool bait__util__tools__is_tool(string name) {
	return Array_contains_string(bait__util__tools__TOOLS, name);
}

i32 bait__util__tools__launch_tool(string name, Array_string args) {
	string base_path = os__join_path(from_c_string("/home/runner/work/bait/bait"), new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("cli"), from_c_string("tools"), name, }));
	string tool_source = bait__util__tools__find_tool_source(base_path);
	string tool_exe = string_add(base_path, from_c_string(".js"));
	string baitexe = os__executable();
	os__CmdRes comp_res = os__exec(interpolate(new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string(""), bait__util__exe__cmd_for_exe(baitexe), from_c_string(" "), tool_source, from_c_string(" -o "), tool_exe, from_c_string(""), })));
	if (comp_res.code != 0) {
		eprintln(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("Failed to compile tool \""), name, from_c_string("\" with error: "), comp_res.stderr, from_c_string(""), })));
		return 1;
	}
	string args_string = Array_string_join(args, from_c_string(" "));
	if (bait__util__tools__VERBOSE) {
		println(from_c_string("launching tool"));
		println(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("  source: "), tool_source, from_c_string(""), })));
		println(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("  exe:    "), tool_exe, from_c_string(""), })));
		println(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("  args:   "), args_string, from_c_string(""), })));
	}
	return os__system(interpolate(new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string(""), bait__util__exe__cmd_for_exe(tool_exe), from_c_string(" "), args_string, from_c_string(""), })));
}

string bait__util__tools__find_tool_source(string base) {
	if (os__exists_dir(base)) {
		return base;
	}
	return string_add(base, from_c_string(".bt"));
}


void bait_main() {
	Array_string args = os__user_args();
	bait__util__timers__start(from_c_string("PREFS"));
	bait__preference__Prefs prefs = bait__preference__parse_args(args);
	bait__util__timers__set_show(prefs.show_timings);
	bait__util__timers__show(from_c_string("PREFS"));
	if (bait__util__tools__is_tool(prefs.command)) {
		bait_exit(bait__util__tools__launch_tool(prefs.command, prefs.build_options));
	}
	if (string_eq(prefs.command, from_c_string("test"))) {
		bait_exit(bait__builder__run_tests(prefs));
	}
	if (string_eq(prefs.command, from_c_string("version"))) {
		println(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("Bait "), bait__util__FULL_VERSION, from_c_string(""), })));
		return ;
	}
	if (os__exists(prefs.command)) {
		bait_exit(bait__builder__compile(prefs));
	}
	eprintln(interpolate(new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("error: unknown file or command: \""), prefs.command, from_c_string("\""), })));
	bait_exit(1);
}


int main(int argc, char* argv[]) {
	os__ARGS = os__init_os_args(argc, (u8**)(argv));
	term__color__RESET = term__color__esc(0);
	bait__ast__PLACEHOLDER_TYPE = bait__ast__new_type(0);
	bait__ast__ERROR_TYPE = bait__ast__new_type(1);
	bait__ast__VOID_TYPE = bait__ast__new_type(2);
	bait__ast__I8_TYPE = bait__ast__new_type(3);
	bait__ast__I16_TYPE = bait__ast__new_type(4);
	bait__ast__I32_TYPE = bait__ast__new_type(5);
	bait__ast__I64_TYPE = bait__ast__new_type(6);
	bait__ast__U8_TYPE = bait__ast__new_type(7);
	bait__ast__U16_TYPE = bait__ast__new_type(8);
	bait__ast__U32_TYPE = bait__ast__new_type(9);
	bait__ast__U64_TYPE = bait__ast__new_type(10);
	bait__ast__F32_TYPE = bait__ast__new_type(11);
	bait__ast__F64_TYPE = bait__ast__new_type(12);
	bait__ast__BOOL_TYPE = bait__ast__new_type(13);
	bait__ast__STRING_TYPE = bait__ast__new_type(14);
	bait__ast__ARRAY_TYPE = bait__ast__new_type(15);
	bait__ast__MAP_TYPE = bait__ast__new_type(16);
	bait__ast__ANY_TYPE = bait__ast__new_type(17);
	bait__ast__BUILTIN_STRUCT_TYPES = new_array_from_c(3, 3, sizeof(bait__ast__Type), (bait__ast__Type[3]){bait__ast__STRING_TYPE, bait__ast__ARRAY_TYPE, bait__ast__MAP_TYPE, });
	bait__checker__NON_OVERLOADABLE_OPS = new_array_from_c(4, 4, sizeof(string), (string[4]){from_c_string("!="), from_c_string(">"), from_c_string("<="), from_c_string(">="), });
	bait__checker__MATH_OVERLOADABLE_OPS = new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("+"), from_c_string("-"), from_c_string("*"), from_c_string("/"), from_c_string("%"), });
	bait__checker__BASE_OVERLOADABLE_OPS = new_array_from_c(2, 2, sizeof(string), (string[2]){from_c_string("=="), from_c_string("<"), });
	bait__checker__FUN_ATTRS = new_map_from_c(5, sizeof(enum bait__checker__AttrValue), (string[5]){from_c_string("deprecated"), from_c_string("deprecated_after"), from_c_string("export"), from_c_string("noreturn"), from_c_string("overload")}, (enum bait__checker__AttrValue[5]){bait__checker__AttrValue__optional, bait__checker__AttrValue__required, bait__checker__AttrValue__required, bait__checker__AttrValue__none, bait__checker__AttrValue__required});
	bait__checker__STRUCT_FIELD_ATTRS = new_map_from_c(1, sizeof(enum bait__checker__AttrValue), (string[1]){from_c_string("required")}, (enum bait__checker__AttrValue[1]){bait__checker__AttrValue__none});
	bait__checker__FIELD_ACCESS_KINDS = new_array_from_c(5, 5, sizeof(enum bait__ast__TypeKind), (enum bait__ast__TypeKind[5]){bait__ast__TypeKind__struct_, bait__ast__TypeKind__interface_, bait__ast__TypeKind__array, bait__ast__TypeKind__string, bait__ast__TypeKind__map, });
	bait__checker__ARRAY_PUSH_METHODS = new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("push"), from_c_string("push_many"), from_c_string("push_many_with_len"), });
	bait__checker__ARRAY_ELEM_ARG_METHODS = new_array_from_c(2, 2, sizeof(string), (string[2]){from_c_string("push"), from_c_string("push_many_with_len"), });
	bait__checker__ARRAY_CONCAT_METHODS = new_array_from_c(2, 2, sizeof(string), (string[2]){from_c_string("concat"), from_c_string("push_many"), });
	bait__checker__ARRAY_RETURN_ARRAY_METHODS = new_array_from_c(5, 5, sizeof(string), (string[5]){from_c_string("filter"), from_c_string("reverse"), from_c_string("slice"), from_c_string("copy"), from_c_string("from_js_arr"), });
	{
string _t750;
if (string_eq(os__platform(), from_c_string("windows"))) {
	_t750 = from_c_string("\\r\\n");
} else {
	_t750 = from_c_string("\\n");
}
	bait__gen__js__LB = _t750;
	}
	bait__gen__js__ARRAY_PUSH_METHODS = new_array_from_c(3, 3, sizeof(string), (string[3]){from_c_string("push"), from_c_string("push_many"), from_c_string("push_many_with_len"), });
	bait__gen__js__PRINT_FUNS = new_array_from_c(4, 4, sizeof(string), (string[4]){from_c_string("println"), from_c_string("eprintln"), from_c_string("print"), from_c_string("eprint"), });
	bait__gen__js__RESERVED_LEN_2 = new_array_from_c(2, 2, sizeof(string), (string[2]){from_c_string("do"), from_c_string("of"), });
	bait__gen__js__RESERVED_LEN_3 = new_array_from_c(9, 9, sizeof(string), (string[9]){from_c_string("var"), from_c_string("let"), from_c_string("new"), from_c_string("try"), from_c_string("get"), from_c_string("set"), from_c_string("NaN"), from_c_string("Map"), from_c_string("Set"), });
	bait__gen__js__RESERVED_LEN_4 = new_array_from_c(12, 12, sizeof(string), (string[12]){from_c_string("eval"), from_c_string("from"), from_c_string("meta"), from_c_string("with"), from_c_string("void"), from_c_string("null"), from_c_string("case"), from_c_string("this"), from_c_string("Math"), from_c_string("Date"), from_c_string("JSON"), from_c_string("Intl"), });
	bait__gen__js__RESERVED_LEN_5 = new_array_from_c(12, 12, sizeof(string), (string[12]){from_c_string("isNaN"), from_c_string("async"), from_c_string("while"), from_c_string("yield"), from_c_string("await"), from_c_string("super"), from_c_string("catch"), from_c_string("class"), from_c_string("throw"), from_c_string("Error"), from_c_string("Proxy"), from_c_string("Array"), });
	bait__gen__js__RESERVED_LEN_6 = new_array_from_c(12, 12, sizeof(string), (string[12]){from_c_string("delete"), from_c_string("export"), from_c_string("switch"), from_c_string("public"), from_c_string("target"), from_c_string("escape"), from_c_string("Object"), from_c_string("Symbol"), from_c_string("Number"), from_c_string("BigInt"), from_c_string("String"), from_c_string("RegExp"), });
	bait__gen__js__RESERVED_LEN_7 = new_array_from_c(11, 11, sizeof(string), (string[11]){from_c_string("finally"), from_c_string("default"), from_c_string("extends"), from_c_string("private"), from_c_string("Boolean"), from_c_string("WeakMap"), from_c_string("WeakSet"), from_c_string("Atomics"), from_c_string("WeakRef"), from_c_string("Promise"), from_c_string("Reflect"), });
	bait__gen__js__RESERVED_LEN_8 = new_array_from_c(10, 10, sizeof(string), (string[10]){from_c_string("debugger"), from_c_string("function"), from_c_string("Infinity"), from_c_string("isFinite"), from_c_string("parseInt"), from_c_string("unescape"), from_c_string("Function"), from_c_string("URIError"), from_c_string("DataView"), from_c_string("Iterator"), });
	bait__gen__js__RESERVED_LEN_9 = new_array_from_c(8, 8, sizeof(string), (string[8]){from_c_string("protected"), from_c_string("undefined"), from_c_string("decodeURI"), from_c_string("encodeURI"), from_c_string("EvalError"), from_c_string("TypeError"), from_c_string("Int8Array"), from_c_string("Generator"), });
	bait__gen__js__RESERVED_LEN_10 = new_array_from_c(7, 7, sizeof(string), (string[7]){from_c_string("instanceof"), from_c_string("implements"), from_c_string("globalThis"), from_c_string("parseFloat"), from_c_string("RangeError"), from_c_string("Uint8Array"), from_c_string("Int16Array"), });
	bait__gen__js__RESERVED_LONGER = new_array_from_c(21, 21, sizeof(string), (string[21]){from_c_string("decodeURIComponent"), from_c_string("encodeURIComponent"), from_c_string("AggregateError"), from_c_string("ReferenceError"), from_c_string("SyntaxError"), from_c_string("InternalError"), from_c_string("Uint8ClampedArray"), from_c_string("Uint16Array"), from_c_string("Int32Array"), from_c_string("Uint32Array"), from_c_string("Float32Array"), from_c_string("Float64Array"), from_c_string("BigInt64Array"), from_c_string("BigUint64Array"), from_c_string("ArrayBuffer"), from_c_string("SharedArrayBuffer"), from_c_string("FinalizationRegistry"), from_c_string("GeneratorFunction"), from_c_string("AsyncFunction"), from_c_string("AsyncGenerator"), from_c_string("AsyncGeneratorFunction"), });
	{
string _t922;
if (string_eq(os__platform(), from_c_string("windows"))) {
	_t922 = from_c_string("\\r\\n");
} else {
	_t922 = from_c_string("\\n");
}
	bait__gen__c__LB = _t922;
	}
	bait__gen__c__PRINT_FUNS = new_array_from_c(4, 4, sizeof(string), (string[4]){from_c_string("println"), from_c_string("eprintln"), from_c_string("print"), from_c_string("eprint"), });
	bait__gen__c__RESERVED_LEN_3 = new_array_from_c(2, 2, sizeof(string), (string[2]){from_c_string("int"), from_c_string("DIR"), });
	bait__gen__c__RESERVED_LEN_4 = new_array_from_c(9, 9, sizeof(string), (string[9]){from_c_string("goto"), from_c_string("main"), from_c_string("exit"), from_c_string("void"), from_c_string("long"), from_c_string("case"), from_c_string("char"), from_c_string("auto"), from_c_string("unix"), });
	bait__gen__c__RESERVED_LEN_5 = new_array_from_c(4, 4, sizeof(string), (string[4]){from_c_string("while"), from_c_string("union"), from_c_string("short"), from_c_string("float"), });
	bait__gen__c__RESERVED_LEN_6 = new_array_from_c(6, 6, sizeof(string), (string[6]){from_c_string("switch"), from_c_string("signed"), from_c_string("sizeof"), from_c_string("inline"), from_c_string("extern"), from_c_string("double"), });
	bait__gen__c__RESERVED_LEN_7 = new_array_from_c(2, 2, sizeof(string), (string[2]){from_c_string("typedef"), from_c_string("default"), });
	bait__gen__c__RESERVED_LEN_8 = new_array_from_c(4, 4, sizeof(string), (string[4]){from_c_string("volatile"), from_c_string("unsigned"), from_c_string("restrict"), from_c_string("register"), });
	bait__util__timers__g_timers = (bait__util__timers__Timers){.watches = new_map(sizeof(time__Stopwatch), 0), .show = true};
	bait__util__tools__TOOLS = new_array_from_c(12, 12, sizeof(string), (string[12]){from_c_string("ast"), from_c_string("init"), from_c_string("self"), from_c_string("up"), from_c_string("symlink"), from_c_string("doctor"), from_c_string("help"), from_c_string("test-all"), from_c_string("build-examples"), from_c_string("build-tools"), from_c_string("check-md"), from_c_string("fast"), });

	bait_main();
	return 0;
}

