const JS = {}
class $IdxRef { constructor(a, i) { this.a = a; this.i = i } get $v() { return Array_get(this.a, this.i) } set $v(n) { Array_set(this.a, this.i, n) } }
class $FieldRef { constructor(o, k) { this.o = o; this.k = k } get $v() { return this.o[this.k] } set $v(n) { this.o[this.k] = n } }
JS.console = require("console")
JS.process = require("process")
JS.os = require("os")
JS.fs = require("fs")
JS.path = require("path")
JS.child_process = require("child_process")

var bait__util__timers__g_timers = new bait__util__timers__Timers({})

function bait__ast__BoolLiteral_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.BoolLiteral{"
	s += "\n"
	s += space + "  val = " + bool_str(it.val, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__token__ComptimeVar_str(it) {
	switch(it) {
		case bait__token__ComptimeVar.unknown: return from_js_string("unknown")
		case bait__token__ComptimeVar.pkg: return from_js_string("pkg")
		case bait__token__ComptimeVar.file: return from_js_string("file")
		case bait__token__ComptimeVar.abs_file: return from_js_string("abs_file")
		case bait__token__ComptimeVar.dir: return from_js_string("dir")
		case bait__token__ComptimeVar.line: return from_js_string("line")
		case bait__token__ComptimeVar.file_line: return from_js_string("file_line")
		case bait__token__ComptimeVar.fun_: return from_js_string("fun_")
		case bait__token__ComptimeVar.baitexe: return from_js_string("baitexe")
		case bait__token__ComptimeVar.baitdir: return from_js_string("baitdir")
		case bait__token__ComptimeVar.baithash: return from_js_string("baithash")
	}
}

function bait__ast__Stmt_str(it, indent) {
	if (it instanceof bait__ast__AssertStmt) {
		return bait__ast__AssertStmt_str(it, indent)
	}
	if (it instanceof bait__ast__AssignStmt) {
		return bait__ast__AssignStmt_str(it, indent)
	}
	if (it instanceof bait__ast__Block) {
		return bait__ast__Block_str(it, indent)
	}
	if (it instanceof bait__ast__ConstDecl) {
		return bait__ast__ConstDecl_str(it, indent)
	}
	if (it instanceof bait__ast__EnumDecl) {
		return bait__ast__EnumDecl_str(it, indent)
	}
	if (it instanceof bait__ast__ExprStmt) {
		return bait__ast__ExprStmt_str(it, indent)
	}
	if (it instanceof bait__ast__ForLoop) {
		return bait__ast__ForLoop_str(it, indent)
	}
	if (it instanceof bait__ast__ForClassicLoop) {
		return bait__ast__ForClassicLoop_str(it, indent)
	}
	if (it instanceof bait__ast__ForInLoop) {
		return bait__ast__ForInLoop_str(it, indent)
	}
	if (it instanceof bait__ast__FunDecl) {
		return bait__ast__FunDecl_str(it, indent)
	}
	if (it instanceof bait__ast__StaticDecl) {
		return bait__ast__StaticDecl_str(it, indent)
	}
	if (it instanceof bait__ast__InterfaceDecl) {
		return bait__ast__InterfaceDecl_str(it, indent)
	}
	if (it instanceof bait__ast__ReturnStmt) {
		return bait__ast__ReturnStmt_str(it, indent)
	}
	if (it instanceof bait__ast__StructDecl) {
		return bait__ast__StructDecl_str(it, indent)
	}
	if (it instanceof bait__ast__TypeDecl) {
		return bait__ast__TypeDecl_str(it, indent)
	}
	if (it instanceof bait__ast__LoopControlStmt) {
		return bait__ast__LoopControlStmt_str(it, indent)
	}
	if (it instanceof bait__ast__IfMatch) {
		return bait__ast__IfMatch_str(it, indent)
	}
	if (it instanceof bait__ast__Void) {
		return bait__ast__Void_str(it, indent)
	}
	if (it instanceof bait__ast__InvalidStmt) {
		return bait__ast__InvalidStmt_str(it, indent)
	}
}

function bait__ast__AssertStmt_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.AssertStmt{"
	s += "\n"
	s += space + "  expr = " + bait__ast__ExprId_str(it.expr, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__AssignStmt_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.AssignStmt{"
	s += "\n"
	s += space + "  left_type = " + bait__ast__Type_str(it.left_type, indent + 1).str + "\n"
	s += space + "  right_type = " + bait__ast__Type_str(it.right_type, indent + 1).str + "\n"
	s += space + "  op = " + bait__token__Token_str(it.op, indent + 1).str + "\n"
	s += space + "  left = " + bait__ast__ExprId_str(it.left, indent + 1).str + "\n"
	s += space + "  right = " + bait__ast__ExprId_str(it.right, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__Block_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.Block{"
	s += "\n"
	s += space + "  stmts = " + Array_bait__ast__StmtId_str(it.stmts, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__ConstDecl_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.ConstDecl{"
	s += "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  expr = " + bait__ast__ExprId_str(it.expr, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	s += space + "  lang = " + bait__ast__Language_str(it.lang, indent + 1).str + "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__EnumDecl_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.EnumDecl{"
	s += "\n"
	s += space + "  lang = " + bait__ast__Language_str(it.lang, indent + 1).str + "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  fields = " + Array_bait__ast__EnumField_str(it.fields, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__ExprStmt_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.ExprStmt{"
	s += "\n"
	s += space + "  expr = " + bait__ast__ExprId_str(it.expr, indent + 1).str + "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__ForLoop_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.ForLoop{"
	s += "\n"
	s += space + "  label = " + string_str(it.label, indent + 1).str + "\n"
	s += space + "  cond = " + bait__ast__ExprId_str(it.cond, indent + 1).str + "\n"
	s += space + "  stmts = " + Array_bait__ast__StmtId_str(it.stmts, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__ForClassicLoop_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.ForClassicLoop{"
	s += "\n"
	s += space + "  label = " + string_str(it.label, indent + 1).str + "\n"
	s += space + "  init = " + bait__ast__StmtId_str(it.init, indent + 1).str + "\n"
	s += space + "  cond = " + bait__ast__ExprId_str(it.cond, indent + 1).str + "\n"
	s += space + "  inc = " + bait__ast__StmtId_str(it.inc, indent + 1).str + "\n"
	s += space + "  stmts = " + Array_bait__ast__StmtId_str(it.stmts, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__ForInLoop_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.ForInLoop{"
	s += "\n"
	s += space + "  expr_type = " + bait__ast__Type_str(it.expr_type, indent + 1).str + "\n"
	s += space + "  val_type = " + bait__ast__Type_str(it.val_type, indent + 1).str + "\n"
	s += space + "  label = " + string_str(it.label, indent + 1).str + "\n"
	s += space + "  idxvar = " + bait__ast__ExprId_str(it.idxvar, indent + 1).str + "\n"
	s += space + "  valvar = " + bait__ast__Ident_str(it.valvar, indent + 1).str + "\n"
	s += space + "  expr = " + bait__ast__ExprId_str(it.expr, indent + 1).str + "\n"
	s += space + "  stmts = " + Array_bait__ast__StmtId_str(it.stmts, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__FunDecl_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.FunDecl{"
	s += "\n"
	s += space + "  is_pub = " + bool_str(it.is_pub, indent + 1).str + "\n"
	s += space + "  lang = " + bait__ast__Language_str(it.lang, indent + 1).str + "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  key = " + string_str(it.key, indent + 1).str + "\n"
	s += space + "  params = " + Array_bait__ast__Param_str(it.params, indent + 1).str + "\n"
	s += space + "  return_type = " + bait__ast__Type_str(it.return_type, indent + 1).str + "\n"
	s += space + "  is_test = " + bool_str(it.is_test, indent + 1).str + "\n"
	s += space + "  attrs = " + Array_bait__ast__Attribute_str(it.attrs, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	s += space + "  is_method = " + bool_str(it.is_method, indent + 1).str + "\n"
	s += space + "  noreturn = " + bool_str(it.noreturn, indent + 1).str + "\n"
	s += space + "  stmts = " + Array_bait__ast__StmtId_str(it.stmts, indent + 1).str + "\n"
	s += space + "  generic_names = " + Array_string_str(it.generic_names, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__StaticDecl_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.StaticDecl{"
	s += "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  expr = " + bait__ast__ExprId_str(it.expr, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__InterfaceDecl_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.InterfaceDecl{"
	s += "\n"
	s += space + "  lang = " + bait__ast__Language_str(it.lang, indent + 1).str + "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	s += space + "  methods = " + Array_bait__ast__StmtId_str(it.methods, indent + 1).str + "\n"
	s += space + "  fields = " + Array_bait__ast__StructField_str(it.fields, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__ReturnStmt_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.ReturnStmt{"
	s += "\n"
	s += space + "  expr = " + bait__ast__ExprId_str(it.expr, indent + 1).str + "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__StructDecl_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.StructDecl{"
	s += "\n"
	s += space + "  lang = " + bait__ast__Language_str(it.lang, indent + 1).str + "\n"
	s += space + "  pkg_prefix = " + string_str(it.pkg_prefix, indent + 1).str + "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	s += space + "  fields = " + Array_bait__ast__StructField_str(it.fields, indent + 1).str + "\n"
	s += space + "  generic_names = " + Array_string_str(it.generic_names, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__TypeDecl_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.TypeDecl{"
	s += "\n"
	s += space + "  lang = " + bait__ast__Language_str(it.lang, indent + 1).str + "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__LoopControlStmt_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.LoopControlStmt{"
	s += "\n"
	s += space + "  kind = " + bait__token__Token_str(it.kind, indent + 1).str + "\n"
	s += space + "  label = " + string_str(it.label, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__IfMatch_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.IfMatch{"
	s += "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	s += space + "  is_expr = " + bool_str(it.is_expr, indent + 1).str + "\n"
	s += space + "  ct_eval_branch = " + i32_str(it.ct_eval_branch, indent + 1).str + "\n"
	s += space + "  is_comptime = " + bool_str(it.is_comptime, indent + 1).str + "\n"
	s += space + "  is_match = " + bool_str(it.is_match, indent + 1).str + "\n"
	s += space + "  has_else = " + bool_str(it.has_else, indent + 1).str + "\n"
	s += space + "  branches = " + Array_bait__ast__IfBranch_str(it.branches, indent + 1).str + "\n"
	s += space + "  subject_type = " + bait__ast__Type_str(it.subject_type, indent + 1).str + "\n"
	s += space + "  subject = " + bait__ast__ExprId_str(it.subject, indent + 1).str + "\n"
	s += space + "  subject_var = " + string_str(it.subject_var, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__Void_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.Void{"
	return from_js_string(s + space + "}")
}

function bait__ast__InvalidStmt_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.InvalidStmt{"
	s += "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__ExprId_str(it, indent) {
	return i32_str(it, indent)
}function bait__ast__Type_str(it, indent) {
	return i32_str(it, indent)
}function Array_bait__ast__StmtId_str(a, indent) {
	let s = "["
	for (let i = 0; i < a.length; i++) {
		s += bait__ast__StmtId_str(a.data[i], indent + 1).str
		if (i < a.length - 1) {
			s += ", "
		}
	}
	return from_js_string(s + "]")
}
function Array_bait__ast__EnumField_str(a, indent) {
	let s = "["
	for (let i = 0; i < a.length; i++) {
		s += bait__ast__EnumField_str(a.data[i], indent + 1).str
		if (i < a.length - 1) {
			s += ", "
		}
	}
	return from_js_string(s + "]")
}
function bait__ast__StmtId_str(it, indent) {
	return i32_str(it, indent)
}function bait__ast__Ident_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.Ident{"
	s += "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  pkg = " + string_str(it.pkg, indent + 1).str + "\n"
	s += space + "  is_mut = " + bool_str(it.is_mut, indent + 1).str + "\n"
	s += space + "  smartcast_from = " + bait__ast__Type_str(it.smartcast_from, indent + 1).str + "\n"
	s += space + "  smartcast_to = " + bait__ast__Type_str(it.smartcast_to, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	s += space + "  lang = " + bait__ast__Language_str(it.lang, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function Array_bait__ast__Param_str(a, indent) {
	let s = "["
	for (let i = 0; i < a.length; i++) {
		s += bait__ast__Param_str(a.data[i], indent + 1).str
		if (i < a.length - 1) {
			s += ", "
		}
	}
	return from_js_string(s + "]")
}
function Array_bait__ast__Attribute_str(a, indent) {
	let s = "["
	for (let i = 0; i < a.length; i++) {
		s += bait__ast__Attribute_str(a.data[i], indent + 1).str
		if (i < a.length - 1) {
			s += ", "
		}
	}
	return from_js_string(s + "]")
}
function Array_string_str(a, indent) {
	let s = "["
	for (let i = 0; i < a.length; i++) {
		s += string_str(a.data[i], indent + 1).str
		if (i < a.length - 1) {
			s += ", "
		}
	}
	return from_js_string(s + "]")
}
function Array_bait__ast__StructField_str(a, indent) {
	let s = "["
	for (let i = 0; i < a.length; i++) {
		s += bait__ast__StructField_str(a.data[i], indent + 1).str
		if (i < a.length - 1) {
			s += ", "
		}
	}
	return from_js_string(s + "]")
}
function Array_bait__ast__IfBranch_str(a, indent) {
	let s = "["
	for (let i = 0; i < a.length; i++) {
		s += bait__ast__IfBranch_str(a.data[i], indent + 1).str
		if (i < a.length - 1) {
			s += ", "
		}
	}
	return from_js_string(s + "]")
}
function bait__ast__EnumField_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.EnumField{"
	s += "\n"
	s += space + "  expr = " + bait__ast__ExprId_str(it.expr, indent + 1).str + "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__Param_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.Param{"
	s += "\n"
	s += space + "  is_mut = " + bool_str(it.is_mut, indent + 1).str + "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__Attribute_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.Attribute{"
	s += "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  value = " + string_str(it.value, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__StructField_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.StructField{"
	s += "\n"
	s += space + "  name = " + string_str(it.name, indent + 1).str + "\n"
	s += space + "  typ = " + bait__ast__Type_str(it.typ, indent + 1).str + "\n"
	s += space + "  expr = " + bait__ast__ExprId_str(it.expr, indent + 1).str + "\n"
	s += space + "  expr_type = " + bait__ast__Type_str(it.expr_type, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	s += space + "  is_mut = " + bool_str(it.is_mut, indent + 1).str + "\n"
	s += space + "  is_pub = " + bool_str(it.is_pub, indent + 1).str + "\n"
	s += space + "  is_global = " + bool_str(it.is_global, indent + 1).str + "\n"
	s += space + "  attrs = " + Array_bait__ast__Attribute_str(it.attrs, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function bait__ast__IfBranch_str(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "bait.ast.IfBranch{"
	s += "\n"
	s += space + "  cond = " + bait__ast__ExprId_str(it.cond, indent + 1).str + "\n"
	s += space + "  stmts = " + Array_bait__ast__StmtId_str(it.stmts, indent + 1).str + "\n"
	s += space + "  pos = " + bait__token__Pos_str(it.pos, indent + 1).str + "\n"
	return from_js_string(s + space + "}")
}

function Array_contains_Array_bait__ast__Type(a, val) {
	return Array_index_Array_bait__ast__Type(a, val) >= 0
}

function Array_contains_bait__ast__Type(a, val) {
	return Array_index_bait__ast__Type(a, val) >= 0
}

function Array_contains_string(a, val) {
	return Array_index_string(a, val) >= 0
}

function Array_contains_bait__ast__TypeKind(a, val) {
	return Array_index_bait__ast__TypeKind(a, val) >= 0
}

function Array_slice_from(a, start) {
	return Array_slice(a, start, a.length)
}

function Array_trim(a, new_len) {
	if (new_len < a.length) {
		a.length = new_len
	}
}


function bait_Array({ data = undefined, length = 0 }) {
	this.data = data
	this.length = length
}
function bait_Array$C(o) {
	this.data = o.data
	this.length = o.length
}
bait_Array$C.prototype = bait_Array.prototype
bait_Array.prototype.$clone = function () { return new bait_Array$C(this) }
function Array_check_bounds(a, i) {
	if (i < 0 || i >= a.length) {
		panic(from_js_string(`array index out of bounds (0..${i32_str(a.length).str}): ${i32_str(i).str}`))
	}
}

function Array_get(a, i) {
	Array_check_bounds(a, i)
	return a.data[i]
}

function Array_set(a, i, val) {
	Array_check_bounds(a, i)
	a.data[i] = val
}

function Array_last(a) {
	if (eq(a.length, 0)) {
		panic(from_js_string("array is empty"))
	}
	return Array_get(a, i32(a.length - 1))
}

function Array_push(a, el) {
	a.data.push(el)
	a.length += 1
}

function Array_push_many(a, b) {
	a.data = a.data.concat(b.data)
	a.length += b.length
}

function Array_insert(a, i, el) {
	if (i < 0 || i > a.length) {
		panic(from_js_string(`array index out of bounds (0..=${i32_str(a.length).str}): ${i32_str(i).str}`))
	}
	a.length += 1
	a.data.splice(i, 0, el)
}

function Array_index_string(a, val) {
	for (let i = 0; i < a.length; i += 1) {
		if (string_eq(Array_get(a, i), val)) {
			return i
		}
	}
	return -1
}

function Array_index_Array_bait__ast__Type(a, val) {
	for (let i = 0; i < a.length; i += 1) {
		if (Array_eq(Array_get(a, i), val)) {
			return i
		}
	}
	return -1
}

function Array_index_bait__ast__Type(a, val) {
	for (let i = 0; i < a.length; i += 1) {
		if (eq(Array_get(a, i), val)) {
			return i
		}
	}
	return -1
}

function Array_index_bait__ast__TypeKind(a, val) {
	for (let i = 0; i < a.length; i += 1) {
		if (eq(Array_get(a, i), val)) {
			return i
		}
	}
	return -1
}

function Array_delete(a, idx) {
	a.data.splice(idx, 1)
	a.length -= 1
}

function Array_slice(a, start, end) {
	return new bait_Array({ data: a.data.slice(start, end), length: i32(end - start) })
}

function Array_concat(a, b) {
	return new bait_Array({ data: a.data.concat(b.data), length: i32(a.length + b.length) })
}

function Array_copy(a) {
	return new bait_Array({ data: [...a.data], length: a.length })
}

function Array_reverse(a) {
	const b = Array_copy(a)
	Array_reverse_in_place(b)
	return b
}

function Array_reverse_in_place(a) {
	a.data.reverse()
}

function Array_filter(a, fn) {
	return from_js_arr(a.data.filter(fn))
}

function Array_eq(a, b) {
	if (!eq(a.length, b.length)) {
		return false
	}
	for (let i = 0; i < a.length; i += 1) {
		if (!eq(a.data[i], b.data[i])) {
			return false
		}
	}
	return true
}

function from_js_arr(a) {
	return new bait_Array({ data: a, length: a.length })
}



function bool_str(b) {
	if (b) {
		return from_js_string("true")
	}
	return from_js_string("false")
}


function println(msg) {
	JS.console.log(msg.str)
}

function eprintln(msg) {
	JS.console.error(msg.str)
}

function print(msg) {
	JS.process.stdout.write(msg.str)
}

function eprint(msg) {
	JS.process.stderr.write(msg.str)
}

function exit(code) {
	JS.process.exit(code)
}

function panic(msg) {
	eprintln(from_js_string(`Panic: ${msg.str}\n${js_stacktrace().str}`))
	exit(1)
}

function js_stacktrace() {
	return from_js_string(new Error().stack)
}

function Result({ is_error = false, msg = from_js_string(""), data = undefined }) {
	this.is_error = is_error
	this.msg = msg
	this.data = data
}
function Result$C(o) {
	this.is_error = o.is_error
	this.msg = o.msg
	this.data = o.data
}
Result$C.prototype = Result.prototype
Result.prototype.$clone = function () { return new Result$C(this) }
function error(msg) {
	return new Result({ is_error: true, msg: msg })
}


function u8_is_upper(c) {
	return c >= u8("A") && c <= u8("Z")
}

function u8_is_lower(c) {
	return c >= u8("a") && c <= u8("z")
}

function u8_is_digit(c) {
	return c >= u8("0") && c <= u8("9")
}

function u8_is_bin_digit(c) {
	return eq(c, u8("0")) || eq(c, u8("1"))
}

function u8_is_oct_digit(c) {
	return c >= u8("0") && c <= u8("7")
}

function u8_is_hex_digit(c) {
	return u8_is_digit(c) || (c >= u8("a") && c <= u8("f")) || (c >= u8("A") && c <= u8("F"))
}

function Array_u8_to_string(chars) {
	let s = from_js_string("")
	for (let _t11 = 0; _t11 < chars.length; _t11++) {
		const c = Array_get(chars, _t11)
		s = string_add(s, u8_ascii(c))
	}
	return s
}


function u8_ascii(c) {
	return from_js_string(String.fromCharCode(c))
}



function eq(a, b) {
	if (a === b) {
		return true
	}
	if (typeof a == "object" && typeof b == "object") {
		return JSON.stringify(a) == JSON.stringify(b)
	}
	return false
}


function bait_Map({ data = undefined, length = 0 }) {
	this.data = data
	this.length = length
}
function bait_Map$C(o) {
	this.data = o.data
	this.length = o.length
}
bait_Map$C.prototype = bait_Map.prototype
bait_Map.prototype.$clone = function () { return new bait_Map$C(this) }
function Map_get(m, key) {
	return m.data.get(key.str)
}

function Map_set(m, key, val) {
	if (!Map_contains(m, key)) {
		m.length += 1
	}
	m.data.set(key.str, val)
}

function Map_get_set(m, key, val) {
	if (!Map_contains(m, key)) {
		Map_set(m, key, val)
	}
	return Map_get(m, key)
}

function Map_get_or_init(m, key, init) {
	if (!Map_contains(m, key)) {
		Map_set(m, key, init())
	}
	return Map_get(m, key)
}

function Map_contains(m, key) {
	return m.data.has(key.str)
}

function Map_keys(m) {
	return from_js_string_arr(Array.from(m.data.keys()))
}

function Map_values(m) {
	return from_js_arr(Array.from(m.data.values()))
}

function Map_clear(m) {
	m.length = 0
	m.data = new Map([])
}


const builtin__MIN_I8 = ((-128) << 24 >> 24)
const builtin__MAX_I8 = ((127) << 24 >> 24)
const builtin__MIN_I16 = ((-32768) << 16 >> 16)
const builtin__MAX_I16 = ((32767) << 16 >> 16)
const builtin__MIN_I32 = -2147483648
const builtin__MAX_I32 = 2147483647
const builtin__MIN_I64 = BigInt(-0x8000000000000000n)
const builtin__MAX_I64 = BigInt(9223372036854775807n)
const builtin__MIN_U8 = ((0) & 0xFF)
const builtin__MAX_U8 = ((255) & 0xFF)
const builtin__MIN_U16 = ((0) & 0xFFFF)
const builtin__MAX_U16 = ((65535) & 0xFFFF)
const builtin__MIN_U32 = BigInt(0n)
const builtin__MAX_U32 = BigInt(4294967295n)
const builtin__MIN_U64 = BigInt(0n)
const builtin__MAX_U64 = BigInt(18446744073709551615n)
function u8_hex(n) {
	return to_hex_padded(BigInt(n), 2)
}

function u16_hex(n) {
	return to_hex(BigInt(n), 4)
}

function u32_hex(n) {
	return to_hex(BigInt(n), 8)
}

function u64_hex(n) {
	return to_hex(BigInt(n), 16)
}

function i8_hex(n) {
	return u8_hex((((n) & 0xFF)))
}

function i16_hex(n) {
	return u16_hex((((n) & 0xFFFF)))
}

function i32_hex(n) {
	return u32_hex((BigInt(n)))
}

function i64_hex(n) {
	return u64_hex((BigInt(n)))
}

function to_hex(num, len) {
	let n = num
	let buf = from_js_arr(Array.from({ length: ((len) | 0) }, (v, i) => 0))
	let i = (((u8(len - 1))) | 0)
	while (i >= 0) {
		const d = (Number(BigInt.asUintN(32, (u64(n & BigInt(0xFn))))) & 0xFF)
		let _t15 = undefined
		if (d < 10) {
			_t15 = u8(d + u8("0"))
		} else {
			_t15 = u8(d + 87)
		}
		const d2 = _t15
		Array_set(buf, i, d2)
		n = u64(n >> BigInt(4n))
		if (eq(n, BigInt(0n))) {
			break
		}
		i -= 1
	}
	return Array_u8_to_string(Array_slice(buf, i, buf.length))
}

function to_hex_padded(num, len) {
	let n = num
	let buf = from_js_arr(Array.from({ length: ((len) | 0) }, (v, i) => 0))
	for (let i = (((u8(len - 1))) | 0); i >= 0; i -= 1) {
		const d = (Number(BigInt.asUintN(32, (u64(n & BigInt(0xFn))))) & 0xFF)
		let _t17 = undefined
		if (d < 10) {
			_t17 = u8(d + u8("0"))
		} else {
			_t17 = u8(d + 87)
		}
		const d2 = _t17
		Array_set(buf, i, d2)
		n = u64(n >> BigInt(4n))
	}
	return Array_u8_to_string(buf)
}


function i8(n) {
	return (n << 24) >> 24
}

function i16(n) {
	return (n << 16) >> 16
}

function i32(n) {
	return n | 0
}

function i64(n) {
	return BigInt(BigInt.asIntN(64, n))
}

function u8(v) {
	if (typeof(v) == "string") {
		return v.charCodeAt(0)
	}
	if (v instanceof string) {
		return string_get(v, 0)
	}
	return v & 0xFF
}

function u16(n) {
	return n & 0xFFFF
}

function u32(n) {
	return BigInt(BigInt.asUintN(32, n))
}

function u64(n) {
	return BigInt(BigInt.asUintN(64, n))
}

function f32(n) {
	return Math.fround(n)
}

function f64(n) {
	return Number(n)
}

function i8_str(n) {
	return from_js_string(n.toString())
}

function i16_str(n) {
	return from_js_string(n.toString())
}

function i32_str(n) {
	return from_js_string(n.toString())
}

function i64_str(n) {
	return from_js_string(n.toString())
}

function u8_str(n) {
	return from_js_string(n.toString())
}

function u16_str(n) {
	return from_js_string(n.toString())
}

function u32_str(n) {
	return from_js_string(n.toString())
}

function u64_str(n) {
	return from_js_string(n.toString())
}

function f32_str(n) {
	return from_js_string(n.toString())
}

function f64_str(n) {
	return from_js_string(n.toString())
}


function string_str(s) {
	return s
}

function string_index(s, search) {
	return string_index_after(s, search, 0)
}

function string_contains(s, pattern) {
	return !eq(string_index(s, pattern), -1)
}

function string_all_before(s, search) {
	const idx = string_index(s, search)
	if (eq(idx, -1)) {
		return s
	}
	return string_substr(s, 0, idx)
}

function string_all_before_last(s, search) {
	const idx = string_index_last(s, search)
	if (eq(idx, -1)) {
		return s
	}
	return string_substr(s, 0, idx)
}

function string_all_after(s, search) {
	const idx = string_index(s, search)
	if (eq(idx, -1)) {
		return s
	}
	return string_substr(s, i32(idx + search.length), s.length)
}

function string_all_after_last(s, search) {
	const idx = string_index_last(s, search)
	if (eq(idx, -1)) {
		return s
	}
	return string_substr(s, i32(idx + search.length), s.length)
}

function string_split(s, delim) {
	let res = new bait_Array({ data: [], length: 0 })
	let i = 0
	if (eq(delim.length, 0)) {
		for (let _t24 = 0; _t24 < s.length; _t24++) {
			const c = string_get(s, _t24)
			Array_push(res, u8_ascii(c))
		}
		return res
	}
	let start = 0
	while (i < s.length) {
		const is_delim = i32(i + delim.length) <= s.length && string_eq(string_substr(s, i, i32(i + delim.length)), delim)
		if (is_delim) {
			Array_push(res, string_substr(s, start, i))
			start = i32(i + delim.length)
			i = start
		} else {
			i += 1
		}
	}
	Array_push(res, string_substr(s, start, s.length))
	return res
}

function string_split_lines(s) {
	const normalized = string_replace(s, from_js_string("\r\n"), from_js_string("\n"))
	const res = string_split(normalized, from_js_string("\n"))
	if (res.length > 0 && eq(Array_get(res, i32(res.length - 1)).length, 0)) {
		return Array_slice(res, 0, i32(res.length - 1))
	}
	return res
}

function string_trim_space(s) {
	return string_trim_right(string_trim_left(s, from_js_string(" \t\n\r")), from_js_string(" \t\n\r"))
}

function string_trim_left(s, cutset) {
	let pos = 0
	while (pos < s.length) {
		let found = false
		for (let _t26 = 0; _t26 < cutset.length; _t26++) {
			const c = string_get(cutset, _t26)
			if (eq(string_get(s, pos), c)) {
				found = true
				break
			}
		}
		if (!found) {
			break
		}
		pos += 1
	}
	return string_substr(s, pos, s.length)
}

function string_trim_right(s, cutset) {
	let pos = i32(s.length - 1)
	while (pos >= 0) {
		let found = false
		for (let _t28 = 0; _t28 < cutset.length; _t28++) {
			const c = string_get(cutset, _t28)
			if (eq(string_get(s, pos), c)) {
				found = true
				break
			}
		}
		if (!found) {
			break
		}
		pos -= 1
	}
	return string_substr(s, 0, i32(pos + 1))
}

function string_is_upper(s) {
	if (eq(s.length, 0)) {
		return false
	}
	let has_upper = false
	for (let _t31 = 0; _t31 < s.length; _t31++) {
		const c = string_get(s, _t31)
		if (u8_is_lower(c)) {
			return false
		}
		if (u8_is_upper(c)) {
			has_upper = true
		}
	}
	return has_upper
}

function string_is_capital(s) {
	if (eq(s.length, 0) || !u8_is_upper(string_get(s, 0))) {
		return false
	}
	for (let i = 1; i < s.length; i += 1) {
		if (u8_is_upper(string_get(s, i))) {
			return false
		}
	}
	return true
}


function string({ str = undefined, length = 0 }) {
	this.str = str
	this.length = length
}
function string$C(o) {
	this.str = o.str
	this.length = o.length
}
string$C.prototype = string.prototype
string.prototype.$clone = function () { return new string$C(this) }
function string_get(s, i) {
	const code = s.str.charCodeAt(i)
	if (code > 0xFF) {
		return 0xFF
	}
	return ((code) & 0xFF)
}

function string_bytes(s) {
	let arr = new bait_Array({ data: [], length: 0 })
	for (let _t36 = 0; _t36 < s.length; _t36++) {
		const c = string_get(s, _t36)
		Array_push(arr, c)
	}
	return arr
}

function string_replace(s, val, bait_with) {
	return from_js_string(s.str.replaceAll(val.str, bait_with.str))
}

function string_substr(s, start, end) {
	return from_js_string(s.str.slice(start, end))
}

function string_index_after(s, search, pos) {
	return s.str.indexOf(search.str, pos)
}

function string_index_last(s, search) {
	return s.str.lastIndexOf(search.str)
}

function string_repeat(s, count) {
	return from_js_string(s.str.repeat(count))
}

function string_starts_with(s, prefix) {
	return s.str.startsWith(prefix.str)
}

function string_ends_with(s, suffix) {
	return s.str.endsWith(suffix.str)
}

function string_toI32(s) {
	return parseInt(s.str)
}

function string_toF64(s) {
	return parseFloat(s.str)
}

function string_add(a, b) {
	return from_js_string(a.str + b.str)
}

function string_eq(a, b) {
	if (!eq(a.length, b.length)) {
		return false
	}
	return a.str === b.str
}

function Array_string_join(arr, sep) {
	const js_arr = Array_string_to_js_arr(arr)
	return from_js_string(js_arr.join(sep.str))
}

function from_js_string(js_s) {
	return new string({ str: js_s, length: js_s.length })
}

function from_js_string_arr(js_arr) {
	let a = new bait_Array({ data: [], length: 0 })
	for (let i = 0; i < js_arr.length; i += 1) {
		Array_push(a, from_js_string(js_arr[i]))
	}
	return a
}

function Array_string_to_js_arr(arr) {
	const js_arr = []
	for (let _t37 = 0; _t37 < arr.length; _t37++) {
		const s = Array_get(arr, _t37)
		js_arr.push(s.str)
	}
	return js_arr
}



function os__walk_ext(basedir, ext) {
	let ext_files = new bait_Array({ data: [], length: 0 })
	const all_files = os__ls(basedir)
	for (let _t37 = 0; _t37 < all_files.length; _t37++) {
		const file = Array_get(all_files, _t37)
		const fpath = os__join_path(basedir, new bait_Array({ data: [file], length: 1 }))
		if (os__is_dir(fpath)) {
			const tmp = os__walk_ext(fpath, ext)
			Array_push_many(ext_files, tmp)
		} else if (string_ends_with(fpath, ext)) {
			Array_push(ext_files, fpath)
		}
	}
	return ext_files
}

function os__dir(path) {
	let other_sep = from_js_string("\\")
	if (!string_eq(os__PATH_SEP, from_js_string("/"))) {
		other_sep = from_js_string("/")
	}
	const p = string_replace(path, other_sep, os__PATH_SEP)
	const pos = string_index_last(p, os__PATH_SEP)
	if (eq(pos, -1)) {
		return from_js_string(".")
	}
	if (eq(pos, 0) && string_eq(os__PATH_SEP, from_js_string("/"))) {
		return from_js_string("/")
	}
	return string_trim_right(string_substr(path, 0, pos), os__PATH_SEP)
}

function os__is_root(path) {
	if (string_eq(os__platform(), from_js_string("windows"))) {
		return eq(path.length, 2) && eq(string_get(path, 1), u8(":"))
	}
	return string_eq(path, from_js_string("/"))
}

function os__exists_dir(path) {
	return os__exists(path) && os__is_dir(path)
}

function os__read_lines(path) {
	const text = os__read_file(path)
	return string_split_lines(text)
}


const os__ARGS = from_js_string_arr(JS.process.argv)
const os__PATH_SEP = from_js_string(JS.path.sep)
function os__user_args() {
	return Array_slice(os__ARGS, 2, os__ARGS.length)
}

function os__ls(d) {
	return from_js_string_arr(JS.fs.readdirSync(d.str).sort())
}

function os__cp(src, dest) {
	JS.fs.cpSync(src.str, dest.str, { recursive: true })
}

function os__exists(path) {
	return JS.fs.existsSync(path.str)
}

function os__file_name(path) {
	return from_js_string(JS.path.basename(path.str))
}

function os__file_mod_time(path) {
	return BigInt(Math.trunc(JS.fs.lstatSync(path.str).mtimeMs))
}

function os__symlink(src, dest) {
	JS.fs.symlinkSync(src.str, dest.str)
}

function os__chdir(d) {
	JS.process.chdir(d.str)
}

function os__home_dir() {
	return from_js_string(JS.os.homedir())
}

function os__tmp_dir() {
	return from_js_string(JS.os.tmpdir())
}

function os__is_dir(path) {
	return JS.fs.lstatSync(path.str).isDirectory()
}

function os__mkdir(d) {
	if (os__exists(d)) {
		return 
	}
	JS.fs.mkdirSync(d.str)
}

function os__mkdir_all(d) {
	if (os__exists(d)) {
		return 
	}
	JS.fs.mkdirSync(d.str, { recursive: true })
}

function os__rm(path) {
	JS.fs.rmSync(path.str)
}

function os__rmdir(d) {
	JS.fs.rmdirSync(d.str)
}

function os__rmdir_all(d) {
	JS.fs.rmdirSync(d.str, { recursive: true })
}

function os__read_bytes(path) {
	const js_arr = [...JS.fs.readFileSync(path.str)]
	return from_js_arr(js_arr)
}

function os__read_file(path) {
	return from_js_string(JS.fs.readFileSync(path.str).toString())
}

function os__write_file(path, text) {
	JS.fs.writeFileSync(path.str, text.str)
}

function os__getwd() {
	return from_js_string(JS.process.cwd())
}

function os__join_path(base, dirs) {
	const js_dirs = Array_string_to_js_arr(dirs)
	return from_js_string(JS.path.join(base.str, ...js_dirs))
}

function os__executable() {
	return from_js_string(__filename)
}

function os__abs_path(path) {
	const wd = os__getwd()
	return from_js_string(JS.path.resolve(wd.str, path.str))
}

function os__resource_abs_path(path) {
	return os__join_path(from_js_string(__dirname), new bait_Array({ data: [path], length: 1 }))
}

function os__getenv(key) {
	if (JS.process.env[key.str]) {
		return from_js_string(JS.process.env[key.str])
	}
	return from_js_string("")
}

function os__setenv(key, value) {
	JS.process.env[key.str] = value.str
}

function os__user_os() {
	return from_js_string(JS.process.platform)
}

function os__arch() {
	return from_js_string(JS.os.arch())
}

function os__platform() {
	const p = from_js_string(JS.process.platform)
	if (string_eq(p, from_js_string("win32")) || string_eq(p, from_js_string("win64"))) {
		return from_js_string("windows")
	}
	return p
}

function os__input(prompt) {
	const fd = JS.fs.openSync("/dev/stdin", "rs")
	JS.process.stdout.write(prompt.str)
	const buf = Buffer.alloc(1024)
	const bytesRead = JS.fs.readSync(fd, buf, 0, buf.length)
	const input = buf.slice(0, bytesRead).toString()
	return from_js_string(input)
}

function os__CmdRes({ code = 0, stdout = from_js_string(""), stderr = from_js_string("") }) {
	this.code = code
	this.stdout = stdout
	this.stderr = stderr
}
function os__CmdRes$C(o) {
	this.code = o.code
	this.stdout = o.stdout
	this.stderr = o.stderr
}
os__CmdRes$C.prototype = os__CmdRes.prototype
os__CmdRes.prototype.$clone = function () { return new os__CmdRes$C(this) }
function os__exec(cmd) {
	let res = new os__CmdRes({})
	const out = JS.child_process.spawnSync(cmd.str, { shell: true })
	res.code = out.status
	res.stdout = from_js_string(out.stdout.toString())
	res.stderr = from_js_string(out.stderr.toString())
	return res.$clone()
}

function os__system(cmd) {
	try {
		JS.child_process.execSync(cmd.str, { stdio: "inherit" })
	} catch (e) {
		return e.status
	}
	return 0
}


const bait__token__ComptimeVar = {
	unknown: 0,
	pkg: 1,
	file: 2,
	abs_file: 3,
	dir: 4,
	line: 5,
	file_line: 6,
	fun_: 7,
	baitexe: 8,
	baitdir: 9,
	baithash: 10,
}
function bait__token__comptime_var_from_string(name) {
	let _t47 = undefined
	if (string_eq(name, from_js_string("PKG"))) {
		_t47 = bait__token__ComptimeVar.pkg
	} else if (string_eq(name, from_js_string("FILE"))) {
		_t47 = bait__token__ComptimeVar.file
	} else if (string_eq(name, from_js_string("ABS_FILE"))) {
		_t47 = bait__token__ComptimeVar.abs_file
	} else if (string_eq(name, from_js_string("DIR"))) {
		_t47 = bait__token__ComptimeVar.dir
	} else if (string_eq(name, from_js_string("LINE"))) {
		_t47 = bait__token__ComptimeVar.line
	} else if (string_eq(name, from_js_string("FILE_LINE"))) {
		_t47 = bait__token__ComptimeVar.file_line
	} else if (string_eq(name, from_js_string("FUN"))) {
		_t47 = bait__token__ComptimeVar.fun_
	} else if (string_eq(name, from_js_string("BAITEXE"))) {
		_t47 = bait__token__ComptimeVar.baitexe
	} else if (string_eq(name, from_js_string("BAITDIR"))) {
		_t47 = bait__token__ComptimeVar.baitdir
	} else if (string_eq(name, from_js_string("BAITHASH"))) {
		_t47 = bait__token__ComptimeVar.baithash
	} else {
		_t47 = bait__token__ComptimeVar.unknown
	}
	return _t47
}


function bait__token__Pos({ line = 0, col = 0 }) {
	this.line = line
	this.col = col
}
function bait__token__Pos$C(o) {
	this.line = o.line
	this.col = o.col
}
bait__token__Pos$C.prototype = bait__token__Pos.prototype
bait__token__Pos.prototype.$clone = function () { return new bait__token__Pos$C(this) }
function bait__token__Pos_str(p) {
	return from_js_string(`{ line = ${i32_str(p.line).str}, col = ${i32_str(p.col).str} }`)
}


const bait__token__Precedence = {
	lowest: 0,
	range: 1,
	cond: 2,
	compare: 3,
	as_is: 4,
	sum: 5,
	product: 6,
	prefix: 7,
	select: 8,
	index: 9,
}
function bait__token__Token_precedence(t) {
	let _t48 = undefined
	if (eq(t, bait__token__Token.lsqr)) {
		_t48 = bait__token__Precedence.index
	} else if (eq(t, bait__token__Token.dot)) {
		_t48 = bait__token__Precedence.select
	} else if (eq(t, bait__token__Token.key_not)) {
		_t48 = bait__token__Precedence.prefix
	} else if (eq(t, bait__token__Token.mul) || eq(t, bait__token__Token.div) || eq(t, bait__token__Token.mod) || eq(t, bait__token__Token.amp) || eq(t, bait__token__Token.lshift) || eq(t, bait__token__Token.rshift)) {
		_t48 = bait__token__Precedence.product
	} else if (eq(t, bait__token__Token.plus) || eq(t, bait__token__Token.minus) || eq(t, bait__token__Token.pipe) || eq(t, bait__token__Token.caret)) {
		_t48 = bait__token__Precedence.sum
	} else if (eq(t, bait__token__Token.eq) || eq(t, bait__token__Token.ne) || eq(t, bait__token__Token.lt) || eq(t, bait__token__Token.gt) || eq(t, bait__token__Token.le) || eq(t, bait__token__Token.ge)) {
		_t48 = bait__token__Precedence.compare
	} else if (eq(t, bait__token__Token.key_as) || eq(t, bait__token__Token.key_is)) {
		_t48 = bait__token__Precedence.as_is
	} else if (eq(t, bait__token__Token.key_and) || eq(t, bait__token__Token.key_or)) {
		_t48 = bait__token__Precedence.cond
	} else if (eq(t, bait__token__Token.dotdot)) {
		_t48 = bait__token__Precedence.range
	} else {
		_t48 = bait__token__Precedence.lowest
	}
	return _t48
}


const bait__token__Token = {
	error: 0,
	attr: 1,
	hash: 2,
	comment: 3,
	name: 4,
	string: 5,
	char: 6,
	float: 7,
	integer: 8,
	_last_with_val: 9,
	eof: 10,
	dot: 11,
	dotdot: 12,
	colon: 13,
	comma: 14,
	semicolon: 15,
	plus: 16,
	minus: 17,
	mul: 18,
	div: 19,
	mod: 20,
	assign: 21,
	decl_assign: 22,
	plus_assign: 23,
	minus_assign: 24,
	mul_assign: 25,
	div_assign: 26,
	mod_assign: 27,
	eq: 28,
	ne: 29,
	lt: 30,
	gt: 31,
	le: 32,
	ge: 33,
	lpar: 34,
	rpar: 35,
	lsqr: 36,
	rsqr: 37,
	lcur: 38,
	rcur: 39,
	excl: 40,
	tilde: 41,
	amp: 42,
	pipe: 43,
	caret: 44,
	lshift: 45,
	rshift: 46,
	dollar: 47,
	str_dollar: 48,
	key_and: 49,
	key_as: 50,
	key_assert: 51,
	key_break: 52,
	key_const: 53,
	key_continue: 54,
	key_else: 55,
	key_enum: 56,
	key_false: 57,
	key_for: 58,
	key_fun: 59,
	key_global: 60,
	key_if: 61,
	key_import: 62,
	key_in: 63,
	key_interface: 64,
	key_is: 65,
	key_match: 66,
	key_mut: 67,
	key_not: 68,
	key_or: 69,
	key_package: 70,
	key_pub: 71,
	key_return: 72,
	key_static: 73,
	key_struct: 74,
	key_true: 75,
	key_type: 76,
	key_typeof: 77,
}
function bait__token__kind_from_string(name) {
	let _t49 = undefined
	if (string_eq(name, from_js_string("and"))) {
		_t49 = bait__token__Token.key_and
	} else if (string_eq(name, from_js_string("as"))) {
		_t49 = bait__token__Token.key_as
	} else if (string_eq(name, from_js_string("assert"))) {
		_t49 = bait__token__Token.key_assert
	} else if (string_eq(name, from_js_string("break"))) {
		_t49 = bait__token__Token.key_break
	} else if (string_eq(name, from_js_string("const"))) {
		_t49 = bait__token__Token.key_const
	} else if (string_eq(name, from_js_string("continue"))) {
		_t49 = bait__token__Token.key_continue
	} else if (string_eq(name, from_js_string("else"))) {
		_t49 = bait__token__Token.key_else
	} else if (string_eq(name, from_js_string("enum"))) {
		_t49 = bait__token__Token.key_enum
	} else if (string_eq(name, from_js_string("false"))) {
		_t49 = bait__token__Token.key_false
	} else if (string_eq(name, from_js_string("for"))) {
		_t49 = bait__token__Token.key_for
	} else if (string_eq(name, from_js_string("fun"))) {
		_t49 = bait__token__Token.key_fun
	} else if (string_eq(name, from_js_string("global"))) {
		_t49 = bait__token__Token.key_global
	} else if (string_eq(name, from_js_string("if"))) {
		_t49 = bait__token__Token.key_if
	} else if (string_eq(name, from_js_string("import"))) {
		_t49 = bait__token__Token.key_import
	} else if (string_eq(name, from_js_string("in"))) {
		_t49 = bait__token__Token.key_in
	} else if (string_eq(name, from_js_string("interface"))) {
		_t49 = bait__token__Token.key_interface
	} else if (string_eq(name, from_js_string("is"))) {
		_t49 = bait__token__Token.key_is
	} else if (string_eq(name, from_js_string("match"))) {
		_t49 = bait__token__Token.key_match
	} else if (string_eq(name, from_js_string("mut"))) {
		_t49 = bait__token__Token.key_mut
	} else if (string_eq(name, from_js_string("not"))) {
		_t49 = bait__token__Token.key_not
	} else if (string_eq(name, from_js_string("or"))) {
		_t49 = bait__token__Token.key_or
	} else if (string_eq(name, from_js_string("package"))) {
		_t49 = bait__token__Token.key_package
	} else if (string_eq(name, from_js_string("pub"))) {
		_t49 = bait__token__Token.key_pub
	} else if (string_eq(name, from_js_string("return"))) {
		_t49 = bait__token__Token.key_return
	} else if (string_eq(name, from_js_string("static"))) {
		_t49 = bait__token__Token.key_static
	} else if (string_eq(name, from_js_string("struct"))) {
		_t49 = bait__token__Token.key_struct
	} else if (string_eq(name, from_js_string("true"))) {
		_t49 = bait__token__Token.key_true
	} else if (string_eq(name, from_js_string("type"))) {
		_t49 = bait__token__Token.key_type
	} else if (string_eq(name, from_js_string("typeof"))) {
		_t49 = bait__token__Token.key_typeof
	} else {
		_t49 = bait__token__Token.name
	}
	return _t49
}

function bait__token__Token_has_val(tok) {
	return tok < bait__token__Token._last_with_val
}

function bait__token__Token_is_compare(kind) {
	return (kind >= bait__token__Token.eq && kind <= bait__token__Token.ge) || eq(kind, bait__token__Token.key_is)
}

function bait__token__Token_is_infix(kind) {
	return bait__token__Token_is_compare(kind) || bait__token__Token_is_math(kind) || eq(kind, bait__token__Token.key_and) || eq(kind, bait__token__Token.key_or) || bait__token__Token_is_bitwise(kind)
}

function bait__token__Token_is_math(tok) {
	return tok >= bait__token__Token.plus && tok <= bait__token__Token.mod
}

function bait__token__Token_is_bitwise(tok) {
	return tok >= bait__token__Token.amp && tok <= bait__token__Token.rshift
}

function bait__token__Token_is_assign(kind) {
	return eq(kind, bait__token__Token.decl_assign) || eq(kind, bait__token__Token.assign) || bait__token__Token_is_math_assign(kind)
}

function bait__token__Token_is_math_assign(tok) {
	return tok >= bait__token__Token.plus_assign && tok <= bait__token__Token.mod_assign
}

function bait__token__Token_math_from_assign(tok) {
	let _t50 = undefined
	if (eq(tok, bait__token__Token.plus_assign)) {
		_t50 = bait__token__Token.plus
	} else if (eq(tok, bait__token__Token.minus_assign)) {
		_t50 = bait__token__Token.minus
	} else if (eq(tok, bait__token__Token.mul_assign)) {
		_t50 = bait__token__Token.mul
	} else if (eq(tok, bait__token__Token.div_assign)) {
		_t50 = bait__token__Token.div
	} else if (eq(tok, bait__token__Token.mod_assign)) {
		_t50 = bait__token__Token.mod
	} else {
		_t50 = panic(from_js_string("invalid math assign token"))
	}
	return _t50
}

function bait__token__Token_js_repr(kind) {
	let _t51 = undefined
	if (eq(kind, bait__token__Token.key_break)) {
		_t51 = from_js_string("break")
	} else if (eq(kind, bait__token__Token.key_continue)) {
		_t51 = from_js_string("continue")
	} else if (eq(kind, bait__token__Token.key_is)) {
		_t51 = from_js_string("instanceof")
	} else if (eq(kind, bait__token__Token.mul)) {
		_t51 = from_js_string("*")
	} else if (eq(kind, bait__token__Token.div)) {
		_t51 = from_js_string("/")
	} else if (eq(kind, bait__token__Token.mod)) {
		_t51 = from_js_string("%")
	} else if (eq(kind, bait__token__Token.plus)) {
		_t51 = from_js_string("+")
	} else if (eq(kind, bait__token__Token.minus)) {
		_t51 = from_js_string("-")
	} else if (eq(kind, bait__token__Token.mul_assign)) {
		_t51 = from_js_string("*=")
	} else if (eq(kind, bait__token__Token.div_assign)) {
		_t51 = from_js_string("/=")
	} else if (eq(kind, bait__token__Token.mod_assign)) {
		_t51 = from_js_string("%=")
	} else if (eq(kind, bait__token__Token.plus_assign)) {
		_t51 = from_js_string("+=")
	} else if (eq(kind, bait__token__Token.minus_assign)) {
		_t51 = from_js_string("-=")
	} else if (eq(kind, bait__token__Token.decl_assign) || eq(kind, bait__token__Token.assign)) {
		_t51 = from_js_string("=")
	} else if (eq(kind, bait__token__Token.eq)) {
		_t51 = from_js_string("==")
	} else if (eq(kind, bait__token__Token.ne)) {
		_t51 = from_js_string("!=")
	} else if (eq(kind, bait__token__Token.lt)) {
		_t51 = from_js_string("<")
	} else if (eq(kind, bait__token__Token.gt)) {
		_t51 = from_js_string(">")
	} else if (eq(kind, bait__token__Token.le)) {
		_t51 = from_js_string("<=")
	} else if (eq(kind, bait__token__Token.ge)) {
		_t51 = from_js_string(">=")
	} else if (eq(kind, bait__token__Token.tilde)) {
		_t51 = from_js_string("~")
	} else if (eq(kind, bait__token__Token.amp)) {
		_t51 = from_js_string("&")
	} else if (eq(kind, bait__token__Token.pipe)) {
		_t51 = from_js_string("|")
	} else if (eq(kind, bait__token__Token.caret)) {
		_t51 = from_js_string("^")
	} else if (eq(kind, bait__token__Token.lshift)) {
		_t51 = from_js_string("<<")
	} else if (eq(kind, bait__token__Token.rshift)) {
		_t51 = from_js_string(">>")
	} else if (eq(kind, bait__token__Token.key_and)) {
		_t51 = from_js_string("&&")
	} else if (eq(kind, bait__token__Token.key_not)) {
		_t51 = from_js_string("!")
	} else if (eq(kind, bait__token__Token.key_or)) {
		_t51 = from_js_string("||")
	} else {
		_t51 = from_js_string("")
	}
	return _t51
}

function bait__token__Token_c_repr(kind) {
	let _t52 = undefined
	if (eq(kind, bait__token__Token.amp)) {
		_t52 = from_js_string("&")
	} else {
		_t52 = bait__token__Token_js_repr(kind)
	}
	return _t52
}

function bait__token__Token_str(kind) {
	let _t53 = undefined
	if (eq(kind, bait__token__Token.error)) {
		_t53 = from_js_string("error")
	} else if (eq(kind, bait__token__Token.eof)) {
		_t53 = from_js_string("eof")
	} else if (eq(kind, bait__token__Token.attr)) {
		_t53 = from_js_string("attr")
	} else if (eq(kind, bait__token__Token.comment)) {
		_t53 = from_js_string("comment")
	} else if (eq(kind, bait__token__Token.name)) {
		_t53 = from_js_string("name")
	} else if (eq(kind, bait__token__Token.string)) {
		_t53 = from_js_string("string")
	} else if (eq(kind, bait__token__Token.char)) {
		_t53 = from_js_string("char")
	} else if (eq(kind, bait__token__Token.float)) {
		_t53 = from_js_string("float")
	} else if (eq(kind, bait__token__Token.integer)) {
		_t53 = from_js_string("integer")
	} else if (eq(kind, bait__token__Token._last_with_val)) {
		_t53 = from_js_string("_last_with_val")
	} else if (eq(kind, bait__token__Token.dot)) {
		_t53 = from_js_string("dot")
	} else if (eq(kind, bait__token__Token.dotdot)) {
		_t53 = from_js_string("dotdot")
	} else if (eq(kind, bait__token__Token.colon)) {
		_t53 = from_js_string("colon")
	} else if (eq(kind, bait__token__Token.comma)) {
		_t53 = from_js_string("comma")
	} else if (eq(kind, bait__token__Token.semicolon)) {
		_t53 = from_js_string("semicolon")
	} else if (eq(kind, bait__token__Token.plus)) {
		_t53 = from_js_string("plus")
	} else if (eq(kind, bait__token__Token.minus)) {
		_t53 = from_js_string("minus")
	} else if (eq(kind, bait__token__Token.mul)) {
		_t53 = from_js_string("mul")
	} else if (eq(kind, bait__token__Token.div)) {
		_t53 = from_js_string("div")
	} else if (eq(kind, bait__token__Token.mod)) {
		_t53 = from_js_string("mod")
	} else if (eq(kind, bait__token__Token.assign)) {
		_t53 = from_js_string("assign")
	} else if (eq(kind, bait__token__Token.decl_assign)) {
		_t53 = from_js_string("decl_assign")
	} else if (eq(kind, bait__token__Token.plus_assign)) {
		_t53 = from_js_string("plus_assign")
	} else if (eq(kind, bait__token__Token.minus_assign)) {
		_t53 = from_js_string("minus_assign")
	} else if (eq(kind, bait__token__Token.mul_assign)) {
		_t53 = from_js_string("mul_assign")
	} else if (eq(kind, bait__token__Token.div_assign)) {
		_t53 = from_js_string("div_assign")
	} else if (eq(kind, bait__token__Token.mod_assign)) {
		_t53 = from_js_string("mod_assign")
	} else if (eq(kind, bait__token__Token.eq)) {
		_t53 = from_js_string("eq")
	} else if (eq(kind, bait__token__Token.ne)) {
		_t53 = from_js_string("ne")
	} else if (eq(kind, bait__token__Token.lt)) {
		_t53 = from_js_string("lt")
	} else if (eq(kind, bait__token__Token.gt)) {
		_t53 = from_js_string("gt")
	} else if (eq(kind, bait__token__Token.le)) {
		_t53 = from_js_string("le")
	} else if (eq(kind, bait__token__Token.ge)) {
		_t53 = from_js_string("ge")
	} else if (eq(kind, bait__token__Token.lpar)) {
		_t53 = from_js_string("lpar")
	} else if (eq(kind, bait__token__Token.rpar)) {
		_t53 = from_js_string("rpar")
	} else if (eq(kind, bait__token__Token.lsqr)) {
		_t53 = from_js_string("lsqr")
	} else if (eq(kind, bait__token__Token.rsqr)) {
		_t53 = from_js_string("rsqr")
	} else if (eq(kind, bait__token__Token.lcur)) {
		_t53 = from_js_string("lcur")
	} else if (eq(kind, bait__token__Token.rcur)) {
		_t53 = from_js_string("rcur")
	} else if (eq(kind, bait__token__Token.excl)) {
		_t53 = from_js_string("excl")
	} else if (eq(kind, bait__token__Token.tilde)) {
		_t53 = from_js_string("tilde")
	} else if (eq(kind, bait__token__Token.amp)) {
		_t53 = from_js_string("amp")
	} else if (eq(kind, bait__token__Token.pipe)) {
		_t53 = from_js_string("pipe")
	} else if (eq(kind, bait__token__Token.caret)) {
		_t53 = from_js_string("caret")
	} else if (eq(kind, bait__token__Token.lshift)) {
		_t53 = from_js_string("lshift")
	} else if (eq(kind, bait__token__Token.rshift)) {
		_t53 = from_js_string("rshift")
	} else if (eq(kind, bait__token__Token.dollar)) {
		_t53 = from_js_string("dollar")
	} else if (eq(kind, bait__token__Token.str_dollar)) {
		_t53 = from_js_string("str_dollar")
	} else if (eq(kind, bait__token__Token.hash)) {
		_t53 = from_js_string("hash")
	} else if (eq(kind, bait__token__Token.key_and)) {
		_t53 = from_js_string("key_and")
	} else if (eq(kind, bait__token__Token.key_as)) {
		_t53 = from_js_string("key_as")
	} else if (eq(kind, bait__token__Token.key_assert)) {
		_t53 = from_js_string("key_assert")
	} else if (eq(kind, bait__token__Token.key_break)) {
		_t53 = from_js_string("key_break")
	} else if (eq(kind, bait__token__Token.key_const)) {
		_t53 = from_js_string("key_const")
	} else if (eq(kind, bait__token__Token.key_continue)) {
		_t53 = from_js_string("key_continue")
	} else if (eq(kind, bait__token__Token.key_else)) {
		_t53 = from_js_string("key_else")
	} else if (eq(kind, bait__token__Token.key_enum)) {
		_t53 = from_js_string("key_enum")
	} else if (eq(kind, bait__token__Token.key_false)) {
		_t53 = from_js_string("key_false")
	} else if (eq(kind, bait__token__Token.key_for)) {
		_t53 = from_js_string("key_for")
	} else if (eq(kind, bait__token__Token.key_fun)) {
		_t53 = from_js_string("key_fun")
	} else if (eq(kind, bait__token__Token.key_global)) {
		_t53 = from_js_string("key_global")
	} else if (eq(kind, bait__token__Token.key_if)) {
		_t53 = from_js_string("key_if")
	} else if (eq(kind, bait__token__Token.key_import)) {
		_t53 = from_js_string("key_import")
	} else if (eq(kind, bait__token__Token.key_in)) {
		_t53 = from_js_string("key_in")
	} else if (eq(kind, bait__token__Token.key_interface)) {
		_t53 = from_js_string("key_interface")
	} else if (eq(kind, bait__token__Token.key_is)) {
		_t53 = from_js_string("key_is")
	} else if (eq(kind, bait__token__Token.key_match)) {
		_t53 = from_js_string("key_match")
	} else if (eq(kind, bait__token__Token.key_mut)) {
		_t53 = from_js_string("key_mut")
	} else if (eq(kind, bait__token__Token.key_not)) {
		_t53 = from_js_string("key_not")
	} else if (eq(kind, bait__token__Token.key_or)) {
		_t53 = from_js_string("key_or")
	} else if (eq(kind, bait__token__Token.key_package)) {
		_t53 = from_js_string("key_package")
	} else if (eq(kind, bait__token__Token.key_pub)) {
		_t53 = from_js_string("key_pub")
	} else if (eq(kind, bait__token__Token.key_return)) {
		_t53 = from_js_string("key_return")
	} else if (eq(kind, bait__token__Token.key_static)) {
		_t53 = from_js_string("key_static")
	} else if (eq(kind, bait__token__Token.key_struct)) {
		_t53 = from_js_string("key_struct")
	} else if (eq(kind, bait__token__Token.key_true)) {
		_t53 = from_js_string("key_true")
	} else if (eq(kind, bait__token__Token.key_type)) {
		_t53 = from_js_string("key_type")
	} else if (eq(kind, bait__token__Token.key_typeof)) {
		_t53 = from_js_string("key_typeof")
	}
	return _t53
}


const term__color__RESET = term__color__esc(0)
function term__color__esc(code) {
	return from_js_string(`\x1b[${i32_str(code).str}m`)
}

function term__color__format(code, text) {
	return string_add(string_add(term__color__esc(code), text), term__color__RESET)
}

const term__color__AnsiCode = {
	reset: 0,
	bold: 1,
	dim: 2,
	italic: 3,
	underline: 4,
	blink_slow: 5,
	blink_rapid: 6,
	invert: 7,
	hide: 8,
	strike: 9,
	black: 30,
	red: 31,
	green: 32,
	yellow: 33,
	blue: 34,
	magenta: 35,
	cyan: 36,
	white: 37,
	bg_black: 40,
	bg_red: 41,
	bg_green: 42,
	bg_yellow: 43,
	bg_blue: 44,
	bg_magenta: 45,
	bg_cyan: 46,
	bg_white: 47,
	overline: 53,
	bright_black: 90,
	bright_red: 91,
	bright_green: 92,
	bright_yellow: 93,
	bright_blue: 94,
	bright_magenta: 95,
	bright_cyan: 96,
	bright_white: 97,
	bg_bright_black: 100,
	bg_bright_red: 101,
	bg_bright_green: 102,
	bg_bright_yellow: 103,
	bg_bright_blue: 104,
	bg_bright_magenta: 105,
	bg_bright_cyan: 106,
	bg_bright_white: 107,
}
function term__color__bold(text) {
	return term__color__format(term__color__AnsiCode.bold, text)
}

function term__color__dim(text) {
	return term__color__format(term__color__AnsiCode.dim, text)
}

function term__color__italic(text) {
	return term__color__format(term__color__AnsiCode.italic, text)
}

function term__color__underline(text) {
	return term__color__format(term__color__AnsiCode.underline, text)
}

function term__color__blink_slow(text) {
	return term__color__format(term__color__AnsiCode.blink_slow, text)
}

function term__color__blink_rapid(text) {
	return term__color__format(term__color__AnsiCode.blink_rapid, text)
}

function term__color__invert(text) {
	return term__color__format(term__color__AnsiCode.invert, text)
}

function term__color__hide(text) {
	return term__color__format(term__color__AnsiCode.hide, text)
}

function term__color__strike(text) {
	return term__color__format(term__color__AnsiCode.strike, text)
}

function term__color__overline(text) {
	return term__color__format(term__color__AnsiCode.overline, text)
}

function term__color__black(text) {
	return term__color__format(term__color__AnsiCode.black, text)
}

function term__color__red(text) {
	return term__color__format(term__color__AnsiCode.red, text)
}

function term__color__green(text) {
	return term__color__format(term__color__AnsiCode.green, text)
}

function term__color__yellow(text) {
	return term__color__format(term__color__AnsiCode.yellow, text)
}

function term__color__blue(text) {
	return term__color__format(term__color__AnsiCode.blue, text)
}

function term__color__magenta(text) {
	return term__color__format(term__color__AnsiCode.magenta, text)
}

function term__color__cyan(text) {
	return term__color__format(term__color__AnsiCode.cyan, text)
}

function term__color__white(text) {
	return term__color__format(term__color__AnsiCode.white, text)
}

function term__color__bg_black(text) {
	return term__color__format(term__color__AnsiCode.bg_black, text)
}

function term__color__bg_red(text) {
	return term__color__format(term__color__AnsiCode.bg_red, text)
}

function term__color__bg_green(text) {
	return term__color__format(term__color__AnsiCode.bg_green, text)
}

function term__color__bg_yellow(text) {
	return term__color__format(term__color__AnsiCode.bg_yellow, text)
}

function term__color__bg_blue(text) {
	return term__color__format(term__color__AnsiCode.bg_blue, text)
}

function term__color__bg_magenta(text) {
	return term__color__format(term__color__AnsiCode.bg_magenta, text)
}

function term__color__bg_cyan(text) {
	return term__color__format(term__color__AnsiCode.bg_cyan, text)
}

function term__color__bg_white(text) {
	return term__color__format(term__color__AnsiCode.bg_white, text)
}

function term__color__bright_black(text) {
	return term__color__format(term__color__AnsiCode.bright_black, text)
}

function term__color__bright_red(text) {
	return term__color__format(term__color__AnsiCode.bright_red, text)
}

function term__color__bright_green(text) {
	return term__color__format(term__color__AnsiCode.bright_green, text)
}

function term__color__bright_yellow(text) {
	return term__color__format(term__color__AnsiCode.bright_yellow, text)
}

function term__color__bright_blue(text) {
	return term__color__format(term__color__AnsiCode.bright_blue, text)
}

function term__color__bright_magenta(text) {
	return term__color__format(term__color__AnsiCode.bright_magenta, text)
}

function term__color__bright_cyan(text) {
	return term__color__format(term__color__AnsiCode.bright_cyan, text)
}

function term__color__bright_white(text) {
	return term__color__format(term__color__AnsiCode.bright_white, text)
}

function term__color__bg_bright_black(text) {
	return term__color__format(term__color__AnsiCode.bg_bright_black, text)
}

function term__color__bg_bright_red(text) {
	return term__color__format(term__color__AnsiCode.bg_bright_red, text)
}

function term__color__bg_bright_green(text) {
	return term__color__format(term__color__AnsiCode.bg_bright_green, text)
}

function term__color__bg_bright_yellow(text) {
	return term__color__format(term__color__AnsiCode.bg_bright_yellow, text)
}

function term__color__bg_bright_blue(text) {
	return term__color__format(term__color__AnsiCode.bg_bright_blue, text)
}

function term__color__bg_bright_magenta(text) {
	return term__color__format(term__color__AnsiCode.bg_bright_magenta, text)
}

function term__color__bg_bright_cyan(text) {
	return term__color__format(term__color__AnsiCode.bg_bright_cyan, text)
}

function term__color__bg_bright_white(text) {
	return term__color__format(term__color__AnsiCode.bg_bright_white, text)
}


const bait__errors__Kind = {
	info: 0,
	warning: 1,
	error: 2,
}
function bait__errors__Message({ kind = 0, path = from_js_string(""), pos = new bait__token__Pos({}), title = from_js_string(""), msg = from_js_string("") }) {
	this.kind = kind
	this.path = path
	this.pos = pos
	this.title = title
	this.msg = msg
}
function bait__errors__Message$C(o) {
	this.kind = o.kind
	this.path = o.path
	this.pos = o.pos ? o.pos.$clone() : o.pos
	this.title = o.title
	this.msg = o.msg
}
bait__errors__Message$C.prototype = bait__errors__Message.prototype
bait__errors__Message.prototype.$clone = function () { return new bait__errors__Message$C(this) }
function bait__errors__Message_print(msg) {
	if (eq(msg.path.length, 0)) {
		bait__errors__generic_error(msg.msg)
		return 
	}
	bait__errors__message(msg.kind, msg.title, msg.path, msg.pos, msg.msg)
}

function Array_bait__errors__Message_print(msgs) {
	for (let _t54 = 0; _t54 < msgs.length; _t54++) {
		const msg = Array_get(msgs, _t54)
		bait__errors__Message_print(msg)
	}
}

function Array_bait__errors__Message_print_and_exit(msgs) {
	Array_bait__errors__Message_print(msgs)
	if (msgs.length > 0) {
		exit(1)
	}
}

function bait__errors__info(title, path, pos, msg) {
	bait__errors__message(bait__errors__Kind.info, title, path, pos, msg)
}

function bait__errors__warn(path, pos, msg) {
	bait__errors__message(bait__errors__Kind.warning, from_js_string("warning"), path, pos, msg)
}

function bait__errors__err(path, pos, msg) {
	bait__errors__message(bait__errors__Kind.error, from_js_string("error"), path, pos, msg)
}

function bait__errors__generic_error(msg) {
	const title = bait__errors__format_title(bait__errors__Kind.error, from_js_string("error"))
	eprintln(from_js_string(`${title.str}: ${msg.str}`))
}

function bait__errors__message(kind, title, path, pos, msg) {
	const file_line = bait__errors__bold(from_js_string(`${path.str}:${i32_str(pos.line).str}:${i32_str(pos.col).str}`))
	eprintln(from_js_string(`${file_line.str} ${bait__errors__format_title(kind, title).str}: ${msg.str}`))
}

function bait__errors__bold(s) {
	if (string_eq(os__getenv(from_js_string("BAITCOLOR")), from_js_string("0"))) {
		return s
	}
	return term__color__bold(s)
}

function bait__errors__format_title(k, title) {
	if (string_eq(os__getenv(from_js_string("BAITCOLOR")), from_js_string("0"))) {
		return title
	}
	let _t58 = undefined
	if (eq(k, bait__errors__Kind.info)) {
		_t58 = term__color__magenta(title)
	} else if (eq(k, bait__errors__Kind.warning)) {
		_t58 = term__color__yellow(title)
	} else if (eq(k, bait__errors__Kind.error)) {
		_t58 = term__color__red(title)
	}
	return _t58
}


const bait__preference__Backend = {
	js: 0,
	c: 1,
}
const bait__preference__OperatingSystem = {
	linux: 0,
	windows: 1,
}
function bait__preference__Prefs({ command = from_js_string(""), out_name = from_js_string(""), args = new bait_Array({ data: [], length: 0 }), user_args = new bait_Array({ data: [], length: 0 }), build_options = new bait_Array({ data: [], length: 0 }), should_run = false, is_verbose = false, show_timings = false, backend = 0, os = 0, is_test = false, is_script = false, is_library = false, keep_exe = false, cc = from_js_string("cc"), hide_warnings = false, warn_is_error = false }) {
	this.command = command
	this.out_name = out_name
	this.args = args
	this.user_args = user_args
	this.build_options = build_options
	this.should_run = should_run
	this.is_verbose = is_verbose
	this.show_timings = show_timings
	this.backend = backend
	this.os = os
	this.is_test = is_test
	this.is_script = is_script
	this.is_library = is_library
	this.keep_exe = keep_exe
	this.cc = cc
	this.hide_warnings = hide_warnings
	this.warn_is_error = warn_is_error
}
function bait__preference__Prefs$C(o) {
	this.command = o.command
	this.out_name = o.out_name
	this.args = o.args ? new bait_Array({ data: [...o.args.data], length: o.args.length }) : o.args
	this.user_args = o.user_args ? new bait_Array({ data: [...o.user_args.data], length: o.user_args.length }) : o.user_args
	this.build_options = o.build_options ? new bait_Array({ data: [...o.build_options.data], length: o.build_options.length }) : o.build_options
	this.should_run = o.should_run
	this.is_verbose = o.is_verbose
	this.show_timings = o.show_timings
	this.backend = o.backend
	this.os = o.os
	this.is_test = o.is_test
	this.is_script = o.is_script
	this.is_library = o.is_library
	this.keep_exe = o.keep_exe
	this.cc = o.cc
	this.hide_warnings = o.hide_warnings
	this.warn_is_error = o.warn_is_error
}
bait__preference__Prefs$C.prototype = bait__preference__Prefs.prototype
bait__preference__Prefs.prototype.$clone = function () { return new bait__preference__Prefs$C(this) }
function bait__preference__parse_args(args) {
	let p = new bait__preference__Prefs({ backend: bait__preference__Backend.js, os: bait__preference__os_from_string(os__platform()) })
	if (eq(args.length, 0)) {
		p.command = from_js_string("help")
		return p.$clone()
	}
	let after_double_dash = false
	for (let i = 0; i < args.length; i += 1) {
		const arg = Array_get(args, i)
		if (string_eq(arg, from_js_string("-b")) || string_eq(arg, from_js_string("--backend"))) {
			i += 1
			p.backend = bait__preference__backend_from_string(Array_get(args, i))
			Array_push(p.build_options, arg)
			Array_push(p.build_options, Array_get(args, i))
		} else if (string_eq(arg, from_js_string("-os")) || string_eq(arg, from_js_string("--os"))) {
			i += 1
			p.os = bait__preference__os_from_string(Array_get(args, i))
			Array_push(p.build_options, arg)
			Array_push(p.build_options, Array_get(args, i))
		} else if (string_eq(arg, from_js_string("-o")) || string_eq(arg, from_js_string("--out"))) {
			i += 1
			p.out_name = Array_get(args, i)
			Array_push(p.build_options, arg)
			Array_push(p.build_options, p.out_name)
		} else if (string_eq(arg, from_js_string("-cc")) || string_eq(arg, from_js_string("--cc"))) {
			i += 1
			p.cc = Array_get(args, i)
			Array_push(p.build_options, arg)
			Array_push(p.build_options, Array_get(args, i))
		} else if (string_eq(arg, from_js_string("-v")) || string_eq(arg, from_js_string("--verbose"))) {
			p.is_verbose = true
			Array_push(p.build_options, arg)
		} else if (string_eq(arg, from_js_string("-k")) || string_eq(arg, from_js_string("--keep"))) {
			p.keep_exe = true
		} else if (string_eq(arg, from_js_string("--library"))) {
			p.is_library = true
		} else if (string_eq(arg, from_js_string("-w"))) {
			p.hide_warnings = true
			Array_push(p.build_options, arg)
		} else if (string_eq(arg, from_js_string("-W"))) {
			p.warn_is_error = true
			Array_push(p.build_options, arg)
		} else if (string_eq(arg, from_js_string("--nocolor"))) {
			os__setenv(from_js_string("BAITCOLOR"), from_js_string("0"))
		} else if (string_eq(arg, from_js_string("--script"))) {
			p.is_script = true
		} else if (string_eq(arg, from_js_string("--timings"))) {
			p.show_timings = true
		} else if (string_eq(arg, from_js_string("--"))) {
			after_double_dash = true
		} else {
			if (eq(p.command.length, 0)) {
				p.command = arg
			} else if (after_double_dash) {
				Array_push(p.user_args, arg)
			} else {
				Array_push(p.args, arg)
			}
		}
	}
	Array_push_many(p.build_options, p.args)
	if (p.hide_warnings && p.warn_is_error) {
		bait__errors__generic_error(from_js_string("Cannot use -w and -W together."))
		exit(1)
	}
	if (string_eq(p.command, from_js_string("build"))) {
		p.command = Array_get(p.args, 0)
	}
	if (string_eq(p.command, from_js_string("run"))) {
		p.command = Array_get(p.args, 0)
		p.should_run = true
	}
	if (string_eq(p.command, from_js_string("test"))) {
		p.should_run = true
		p.keep_exe = true
		p.is_test = true
		p.is_script = false
	}
	if (eq(p.out_name.length, 0)) {
		let ext = from_js_string("")
		if (eq(p.backend, bait__preference__Backend.js)) {
			ext = from_js_string(".js")
		}
		if (string_ends_with(p.command, from_js_string(".bt"))) {
			let base = string_substr(p.command, 0, i32(p.command.length - 3))
			{
				const _fi1 = new bait_Array({ data: [from_js_string(".c"), from_js_string(".js")], length: 2 })
				for (let _t68 = 0; _t68 < _fi1.length; _t68++) {
					const suffix = Array_get(_fi1, _t68)
					if (string_ends_with(base, suffix)) {
						base = string_substr(base, 0, i32(base.length - suffix.length))
					}
				}
			}
			p.out_name = string_add(base, ext)
		} else {
			p.out_name = string_add(string_all_after_last(os__abs_path(p.command), os__PATH_SEP), ext)
		}
	}
	return p.$clone()
}

function bait__preference__backend_from_string(s) {
	let _t70 = undefined
	if (string_eq(s, from_js_string("js"))) {
		_t70 = bait__preference__Backend.js
	} else if (string_eq(s, from_js_string("c"))) {
		_t70 = bait__preference__Backend.c
	} else {
		_t70 = panic(from_js_string(`Invalid backend: ${s.str}`))
	}
	return _t70
}

function bait__preference__os_from_string(s) {
	let _t71 = undefined
	if (string_eq(s, from_js_string("linux"))) {
		_t71 = bait__preference__OperatingSystem.linux
	} else if (string_eq(s, from_js_string("win")) || string_eq(s, from_js_string("windows"))) {
		_t71 = bait__preference__OperatingSystem.windows
	} else {
		_t71 = panic(from_js_string(`Invalid OS: ${s.str}`))
	}
	return _t71
}


function bait__preference__Prefs_should_compile_file(prefs, file) {
	if (!string_ends_with(file, from_js_string(".bt"))) {
		return false
	}
	if (string_contains(file, from_js_string("_test."))) {
		return false
	}
	return bait__preference__Prefs_matches_backend(prefs, file)
}

function bait__preference__Prefs_matches_backend(prefs, file) {
	if (eq(prefs.backend, bait__preference__Backend.js) && string_ends_with(file, from_js_string(".c.bt"))) {
		return false
	}
	if (eq(prefs.backend, bait__preference__Backend.c) && string_ends_with(file, from_js_string(".js.bt"))) {
		return false
	}
	return true
}


function bait__ast__AssertStmt({ expr = 0, pos = new bait__token__Pos({}) }) {
	this.expr = expr
	this.pos = pos
}
function bait__ast__AssertStmt$C(o) {
	this.expr = o.expr
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__AssertStmt$C.prototype = bait__ast__AssertStmt.prototype
bait__ast__AssertStmt.prototype.$clone = function () { return new bait__ast__AssertStmt$C(this) }
function bait__ast__AssignStmt({ left_type = 0, right_type = 0, op = 0, left = 0, right = 0, pos = new bait__token__Pos({}) }) {
	this.left_type = left_type
	this.right_type = right_type
	this.op = op
	this.left = left
	this.right = right
	this.pos = pos
}
function bait__ast__AssignStmt$C(o) {
	this.left_type = o.left_type
	this.right_type = o.right_type
	this.op = o.op
	this.left = o.left
	this.right = o.right
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__AssignStmt$C.prototype = bait__ast__AssignStmt.prototype
bait__ast__AssignStmt.prototype.$clone = function () { return new bait__ast__AssignStmt$C(this) }
function bait__ast__Block({ stmts = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}) }) {
	this.stmts = stmts
	this.pos = pos
}
function bait__ast__Block$C(o) {
	this.stmts = o.stmts ? new bait_Array({ data: [...o.stmts.data], length: o.stmts.length }) : o.stmts
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__Block$C.prototype = bait__ast__Block.prototype
bait__ast__Block.prototype.$clone = function () { return new bait__ast__Block$C(this) }
function bait__ast__ConstDecl({ name = from_js_string(""), expr = 0, pos = new bait__token__Pos({}), lang = 0, typ = 0 }) {
	this.name = name
	this.expr = expr
	this.pos = pos
	this.lang = lang
	this.typ = typ
}
function bait__ast__ConstDecl$C(o) {
	this.name = o.name
	this.expr = o.expr
	this.pos = o.pos ? o.pos.$clone() : o.pos
	this.lang = o.lang
	this.typ = o.typ
}
bait__ast__ConstDecl$C.prototype = bait__ast__ConstDecl.prototype
bait__ast__ConstDecl.prototype.$clone = function () { return new bait__ast__ConstDecl$C(this) }
function bait__ast__EnumDecl({ lang = 0, name = from_js_string(""), fields = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}) }) {
	this.lang = lang
	this.name = name
	this.fields = fields
	this.pos = pos
}
function bait__ast__EnumDecl$C(o) {
	this.lang = o.lang
	this.name = o.name
	this.fields = o.fields ? new bait_Array({ data: o.fields.data.map(($e0) => $e0.$clone()), length: o.fields.length }) : o.fields
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__EnumDecl$C.prototype = bait__ast__EnumDecl.prototype
bait__ast__EnumDecl.prototype.$clone = function () { return new bait__ast__EnumDecl$C(this) }
function bait__ast__EnumField({ expr = 0, name = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.expr = expr
	this.name = name
	this.pos = pos
}
function bait__ast__EnumField$C(o) {
	this.expr = o.expr
	this.name = o.name
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__EnumField$C.prototype = bait__ast__EnumField.prototype
bait__ast__EnumField.prototype.$clone = function () { return new bait__ast__EnumField$C(this) }
function bait__ast__ExprStmt({ expr = 0, typ = 0 }) {
	this.expr = expr
	this.typ = typ
}
function bait__ast__ExprStmt$C(o) {
	this.expr = o.expr
	this.typ = o.typ
}
bait__ast__ExprStmt$C.prototype = bait__ast__ExprStmt.prototype
bait__ast__ExprStmt.prototype.$clone = function () { return new bait__ast__ExprStmt$C(this) }
function bait__ast__ForLoop({ label = from_js_string(""), cond = 0, stmts = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}) }) {
	this.label = label
	this.cond = cond
	this.stmts = stmts
	this.pos = pos
}
function bait__ast__ForLoop$C(o) {
	this.label = o.label
	this.cond = o.cond
	this.stmts = o.stmts ? new bait_Array({ data: [...o.stmts.data], length: o.stmts.length }) : o.stmts
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__ForLoop$C.prototype = bait__ast__ForLoop.prototype
bait__ast__ForLoop.prototype.$clone = function () { return new bait__ast__ForLoop$C(this) }
function bait__ast__ForClassicLoop({ label = from_js_string(""), init = 0, cond = 0, inc = 0, stmts = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}) }) {
	this.label = label
	this.init = init
	this.cond = cond
	this.inc = inc
	this.stmts = stmts
	this.pos = pos
}
function bait__ast__ForClassicLoop$C(o) {
	this.label = o.label
	this.init = o.init
	this.cond = o.cond
	this.inc = o.inc
	this.stmts = o.stmts ? new bait_Array({ data: [...o.stmts.data], length: o.stmts.length }) : o.stmts
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__ForClassicLoop$C.prototype = bait__ast__ForClassicLoop.prototype
bait__ast__ForClassicLoop.prototype.$clone = function () { return new bait__ast__ForClassicLoop$C(this) }
function bait__ast__ForInLoop({ expr_type = 0, val_type = 0, label = from_js_string(""), idxvar = 0, valvar = new bait__ast__Ident({}), expr = 0, stmts = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}) }) {
	this.expr_type = expr_type
	this.val_type = val_type
	this.label = label
	this.idxvar = idxvar
	this.valvar = valvar
	this.expr = expr
	this.stmts = stmts
	this.pos = pos
}
function bait__ast__ForInLoop$C(o) {
	this.expr_type = o.expr_type
	this.val_type = o.val_type
	this.label = o.label
	this.idxvar = o.idxvar
	this.valvar = o.valvar ? o.valvar.$clone() : o.valvar
	this.expr = o.expr
	this.stmts = o.stmts ? new bait_Array({ data: [...o.stmts.data], length: o.stmts.length }) : o.stmts
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__ForInLoop$C.prototype = bait__ast__ForInLoop.prototype
bait__ast__ForInLoop.prototype.$clone = function () { return new bait__ast__ForInLoop$C(this) }
function bait__ast__AnonFun({ decl = 0, typ = 0, pos = new bait__token__Pos({}) }) {
	this.decl = decl
	this.typ = typ
	this.pos = pos
}
function bait__ast__AnonFun$C(o) {
	this.decl = o.decl
	this.typ = o.typ
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__AnonFun$C.prototype = bait__ast__AnonFun.prototype
bait__ast__AnonFun.prototype.$clone = function () { return new bait__ast__AnonFun$C(this) }
function bait__ast__FunDecl({ is_pub = false, lang = 0, name = from_js_string(""), key = from_js_string(""), params = new bait_Array({ data: [], length: 0 }), return_type = 0, is_test = false, attrs = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}), typ = 0, is_method = false, noreturn = false, stmts = new bait_Array({ data: [], length: 0 }), generic_names = new bait_Array({ data: [], length: 0 }) }) {
	this.is_pub = is_pub
	this.lang = lang
	this.name = name
	this.key = key
	this.params = params
	this.return_type = return_type
	this.is_test = is_test
	this.attrs = attrs
	this.pos = pos
	this.typ = typ
	this.is_method = is_method
	this.noreturn = noreturn
	this.stmts = stmts
	this.generic_names = generic_names
}
function bait__ast__FunDecl$C(o) {
	this.is_pub = o.is_pub
	this.lang = o.lang
	this.name = o.name
	this.key = o.key
	this.params = o.params ? new bait_Array({ data: o.params.data.map(($e0) => $e0.$clone()), length: o.params.length }) : o.params
	this.return_type = o.return_type
	this.is_test = o.is_test
	this.attrs = o.attrs ? new bait_Array({ data: o.attrs.data.map(($e0) => $e0.$clone()), length: o.attrs.length }) : o.attrs
	this.pos = o.pos ? o.pos.$clone() : o.pos
	this.typ = o.typ
	this.is_method = o.is_method
	this.noreturn = o.noreturn
	this.stmts = o.stmts ? new bait_Array({ data: [...o.stmts.data], length: o.stmts.length }) : o.stmts
	this.generic_names = o.generic_names ? new bait_Array({ data: [...o.generic_names.data], length: o.generic_names.length }) : o.generic_names
}
bait__ast__FunDecl$C.prototype = bait__ast__FunDecl.prototype
bait__ast__FunDecl.prototype.$clone = function () { return new bait__ast__FunDecl$C(this) }
function bait__ast__Param({ is_mut = false, name = from_js_string(""), typ = 0, pos = new bait__token__Pos({}) }) {
	this.is_mut = is_mut
	this.name = name
	this.typ = typ
	this.pos = pos
}
function bait__ast__Param$C(o) {
	this.is_mut = o.is_mut
	this.name = o.name
	this.typ = o.typ
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__Param$C.prototype = bait__ast__Param.prototype
bait__ast__Param.prototype.$clone = function () { return new bait__ast__Param$C(this) }
function bait__ast__Param_is_ref(p) {
	return p.is_mut && eq(bait__ast__Type_get_nr_amp(p.typ), 0)
}

function bait__ast__is_lvalue(p, e) {
	if (e instanceof bait__ast__ParExpr) {
		return bait__ast__is_lvalue(p, bait__ast__Pool_expr(p, e.expr))
	}
	if (e instanceof bait__ast__PrefixExpr) {
		return eq(e.op, bait__token__Token.mul)
	}
	return e instanceof bait__ast__Ident || e instanceof bait__ast__SelectorExpr || e instanceof bait__ast__IndexExpr
}

function bait__ast__FunDecl_is_main(fn) {
	return !fn.is_method && string_eq(fn.name, from_js_string("main"))
}

function bait__ast__LoopControlStmt({ kind = 0, label = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.kind = kind
	this.label = label
	this.pos = pos
}
function bait__ast__LoopControlStmt$C(o) {
	this.kind = o.kind
	this.label = o.label
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__LoopControlStmt$C.prototype = bait__ast__LoopControlStmt.prototype
bait__ast__LoopControlStmt.prototype.$clone = function () { return new bait__ast__LoopControlStmt$C(this) }
function bait__ast__StaticDecl({ typ = 0, name = from_js_string(""), expr = 0, pos = new bait__token__Pos({}) }) {
	this.typ = typ
	this.name = name
	this.expr = expr
	this.pos = pos
}
function bait__ast__StaticDecl$C(o) {
	this.typ = o.typ
	this.name = o.name
	this.expr = o.expr
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__StaticDecl$C.prototype = bait__ast__StaticDecl.prototype
bait__ast__StaticDecl.prototype.$clone = function () { return new bait__ast__StaticDecl$C(this) }
function bait__ast__InterfaceDecl({ lang = 0, name = from_js_string(""), typ = 0, methods = new bait_Array({ data: [], length: 0 }), fields = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}) }) {
	this.lang = lang
	this.name = name
	this.typ = typ
	this.methods = methods
	this.fields = fields
	this.pos = pos
}
function bait__ast__InterfaceDecl$C(o) {
	this.lang = o.lang
	this.name = o.name
	this.typ = o.typ
	this.methods = o.methods ? new bait_Array({ data: [...o.methods.data], length: o.methods.length }) : o.methods
	this.fields = o.fields ? new bait_Array({ data: o.fields.data.map(($e0) => $e0.$clone()), length: o.fields.length }) : o.fields
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__InterfaceDecl$C.prototype = bait__ast__InterfaceDecl.prototype
bait__ast__InterfaceDecl.prototype.$clone = function () { return new bait__ast__InterfaceDecl$C(this) }
function bait__ast__ReturnStmt({ expr = 0, typ = 0, pos = new bait__token__Pos({}) }) {
	this.expr = expr
	this.typ = typ
	this.pos = pos
}
function bait__ast__ReturnStmt$C(o) {
	this.expr = o.expr
	this.typ = o.typ
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__ReturnStmt$C.prototype = bait__ast__ReturnStmt.prototype
bait__ast__ReturnStmt.prototype.$clone = function () { return new bait__ast__ReturnStmt$C(this) }
function bait__ast__StructDecl({ lang = 0, pkg_prefix = from_js_string(""), name = from_js_string(""), typ = 0, fields = new bait_Array({ data: [], length: 0 }), generic_names = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}) }) {
	this.lang = lang
	this.pkg_prefix = pkg_prefix
	this.name = name
	this.typ = typ
	this.fields = fields
	this.generic_names = generic_names
	this.pos = pos
}
function bait__ast__StructDecl$C(o) {
	this.lang = o.lang
	this.pkg_prefix = o.pkg_prefix
	this.name = o.name
	this.typ = o.typ
	this.fields = o.fields ? new bait_Array({ data: o.fields.data.map(($e0) => $e0.$clone()), length: o.fields.length }) : o.fields
	this.generic_names = o.generic_names ? new bait_Array({ data: [...o.generic_names.data], length: o.generic_names.length }) : o.generic_names
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__StructDecl$C.prototype = bait__ast__StructDecl.prototype
bait__ast__StructDecl.prototype.$clone = function () { return new bait__ast__StructDecl$C(this) }
function bait__ast__StructField({ name = from_js_string(""), typ = 0, expr = 0, expr_type = 0, pos = new bait__token__Pos({}), is_mut = false, is_pub = false, is_global = false, attrs = new bait_Array({ data: [], length: 0 }) }) {
	this.name = name
	this.typ = typ
	this.expr = expr
	this.expr_type = expr_type
	this.pos = pos
	this.is_mut = is_mut
	this.is_pub = is_pub
	this.is_global = is_global
	this.attrs = attrs
}
function bait__ast__StructField$C(o) {
	this.name = o.name
	this.typ = o.typ
	this.expr = o.expr
	this.expr_type = o.expr_type
	this.pos = o.pos ? o.pos.$clone() : o.pos
	this.is_mut = o.is_mut
	this.is_pub = o.is_pub
	this.is_global = o.is_global
	this.attrs = o.attrs ? new bait_Array({ data: o.attrs.data.map(($e0) => $e0.$clone()), length: o.attrs.length }) : o.attrs
}
bait__ast__StructField$C.prototype = bait__ast__StructField.prototype
bait__ast__StructField.prototype.$clone = function () { return new bait__ast__StructField$C(this) }
function bait__ast__TypeDecl({ lang = 0, name = from_js_string(""), typ = 0, pos = new bait__token__Pos({}) }) {
	this.lang = lang
	this.name = name
	this.typ = typ
	this.pos = pos
}
function bait__ast__TypeDecl$C(o) {
	this.lang = o.lang
	this.name = o.name
	this.typ = o.typ
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__TypeDecl$C.prototype = bait__ast__TypeDecl.prototype
bait__ast__TypeDecl.prototype.$clone = function () { return new bait__ast__TypeDecl$C(this) }
function bait__ast__ArrayInit({ typ = 0, elem_type = 0, exprs = new bait_Array({ data: [], length: 0 }), expr_types = new bait_Array({ data: [], length: 0 }), length_expr = 0, cap_expr = 0, pos = new bait__token__Pos({}) }) {
	this.typ = typ
	this.elem_type = elem_type
	this.exprs = exprs
	this.expr_types = expr_types
	this.length_expr = length_expr
	this.cap_expr = cap_expr
	this.pos = pos
}
function bait__ast__ArrayInit$C(o) {
	this.typ = o.typ
	this.elem_type = o.elem_type
	this.exprs = o.exprs ? new bait_Array({ data: [...o.exprs.data], length: o.exprs.length }) : o.exprs
	this.expr_types = o.expr_types ? new bait_Array({ data: [...o.expr_types.data], length: o.expr_types.length }) : o.expr_types
	this.length_expr = o.length_expr
	this.cap_expr = o.cap_expr
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__ArrayInit$C.prototype = bait__ast__ArrayInit.prototype
bait__ast__ArrayInit.prototype.$clone = function () { return new bait__ast__ArrayInit$C(this) }
function bait__ast__AsCast({ expr_type = 0, expr = 0, bait_target = 0, pos = new bait__token__Pos({}) }) {
	this.expr_type = expr_type
	this.expr = expr
	this.target = bait_target
	this.pos = pos
}
function bait__ast__AsCast$C(o) {
	this.expr_type = o.expr_type
	this.expr = o.expr
	this.target = o.target
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__AsCast$C.prototype = bait__ast__AsCast.prototype
bait__ast__AsCast.prototype.$clone = function () { return new bait__ast__AsCast$C(this) }
function bait__ast__BlankIdent({ pos = new bait__token__Pos({}) }) {
	this.pos = pos
}
function bait__ast__BlankIdent$C(o) {
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__BlankIdent$C.prototype = bait__ast__BlankIdent.prototype
bait__ast__BlankIdent.prototype.$clone = function () { return new bait__ast__BlankIdent$C(this) }
function bait__ast__BoolLiteral({ val = false, pos = new bait__token__Pos({}) }) {
	this.val = val
	this.pos = pos
}
function bait__ast__BoolLiteral$C(o) {
	this.val = o.val
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__BoolLiteral$C.prototype = bait__ast__BoolLiteral.prototype
bait__ast__BoolLiteral.prototype.$clone = function () { return new bait__ast__BoolLiteral$C(this) }
function bait__ast__CallExpr({ lang = 0, pkg = from_js_string(""), name = from_js_string(""), return_type = 0, left_type = 0, elem_type = 0, left = 0, concrete_types = new bait_Array({ data: [], length: 0 }), inst_types = new bait_Map({ data: new Map([]), length: 0 }), is_field = false, noreturn = false, args = new bait_Array({ data: [], length: 0 }), or_block = new bait__ast__OrBlock({}), is_method = false, pos = new bait__token__Pos({}) }) {
	this.lang = lang
	this.pkg = pkg
	this.name = name
	this.return_type = return_type
	this.left_type = left_type
	this.elem_type = elem_type
	this.left = left
	this.concrete_types = concrete_types
	this.inst_types = inst_types
	this.is_field = is_field
	this.noreturn = noreturn
	this.args = args
	this.or_block = or_block
	this.is_method = is_method
	this.pos = pos
}
function bait__ast__CallExpr$C(o) {
	this.lang = o.lang
	this.pkg = o.pkg
	this.name = o.name
	this.return_type = o.return_type
	this.left_type = o.left_type
	this.elem_type = o.elem_type
	this.left = o.left
	this.concrete_types = o.concrete_types ? new bait_Array({ data: [...o.concrete_types.data], length: o.concrete_types.length }) : o.concrete_types
	this.inst_types = o.inst_types ? new bait_Map({ data: new Map(Array.from(o.inst_types.data, ([k, $e0]) => [k, new bait_Array({ data: [...$e0.data], length: $e0.length })])), length: o.inst_types.length }) : o.inst_types
	this.is_field = o.is_field
	this.noreturn = o.noreturn
	this.args = o.args ? new bait_Array({ data: o.args.data.map(($e0) => $e0.$clone()), length: o.args.length }) : o.args
	this.or_block = o.or_block ? o.or_block.$clone() : o.or_block
	this.is_method = o.is_method
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__CallExpr$C.prototype = bait__ast__CallExpr.prototype
bait__ast__CallExpr.prototype.$clone = function () { return new bait__ast__CallExpr$C(this) }
function bait__ast__inst_key(concrete) {
	let key = from_js_string("")
	for (let _t77 = 0; _t77 < concrete.length; _t77++) {
		const t = Array_get(concrete, _t77)
		key = string_add(key, from_js_string(`${i32_str(bait__ast__Type_idx(t)).str}_`))
	}
	return key
}

function bait__ast__CallExpr_register_inst_types(node, key, conc) {
	let copy = new bait_Array({ data: [], length: 0 })
	for (let _t77 = 0; _t77 < conc.length; _t77++) {
		const t = Array_get(conc, _t77)
		Array_push(copy, t)
	}
	Map_set(node.inst_types, key, copy)
}

function bait__ast__CallExpr_is_expr_call(node) {
	return !node.is_method && !eq(node.left, bait__ast__NO_EXPR)
}

function bait__ast__CallExpr_full_name(node) {
	if (eq(node.pkg.length, 0)) {
		return node.name
	}
	return string_add(string_add(node.pkg, from_js_string(".")), node.name)
}

function bait__ast__CallArg({ typ = 0, exp_type = 0, expr = 0, is_mut = false, is_ref_param = false }) {
	this.typ = typ
	this.exp_type = exp_type
	this.expr = expr
	this.is_mut = is_mut
	this.is_ref_param = is_ref_param
}
function bait__ast__CallArg$C(o) {
	this.typ = o.typ
	this.exp_type = o.exp_type
	this.expr = o.expr
	this.is_mut = o.is_mut
	this.is_ref_param = o.is_ref_param
}
bait__ast__CallArg$C.prototype = bait__ast__CallArg.prototype
bait__ast__CallArg.prototype.$clone = function () { return new bait__ast__CallArg$C(this) }
const bait__ast__OrKind = {
	none: 0,
	block: 1,
	prop: 2,
}
function bait__ast__OrBlock({ kind = 0, stmts = new bait_Array({ data: [], length: 0 }), uid = from_js_string("") }) {
	this.kind = kind
	this.stmts = stmts
	this.uid = uid
}
function bait__ast__OrBlock$C(o) {
	this.kind = o.kind
	this.stmts = o.stmts ? new bait_Array({ data: [...o.stmts.data], length: o.stmts.length }) : o.stmts
	this.uid = o.uid
}
bait__ast__OrBlock$C.prototype = bait__ast__OrBlock.prototype
bait__ast__OrBlock.prototype.$clone = function () { return new bait__ast__OrBlock$C(this) }
function bait__ast__CharLiteral({ val = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.val = val
	this.pos = pos
}
function bait__ast__CharLiteral$C(o) {
	this.val = o.val
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__CharLiteral$C.prototype = bait__ast__CharLiteral.prototype
bait__ast__CharLiteral.prototype.$clone = function () { return new bait__ast__CharLiteral$C(this) }
function bait__ast__ComptimeVar({ kind = 0, pos = new bait__token__Pos({}) }) {
	this.kind = kind
	this.pos = pos
}
function bait__ast__ComptimeVar$C(o) {
	this.kind = o.kind
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__ComptimeVar$C.prototype = bait__ast__ComptimeVar.prototype
bait__ast__ComptimeVar.prototype.$clone = function () { return new bait__ast__ComptimeVar$C(this) }
function bait__ast__EnumVal({ name = from_js_string(""), typ = 0, val = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.name = name
	this.typ = typ
	this.val = val
	this.pos = pos
}
function bait__ast__EnumVal$C(o) {
	this.name = o.name
	this.typ = o.typ
	this.val = o.val
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__EnumVal$C.prototype = bait__ast__EnumVal.prototype
bait__ast__EnumVal.prototype.$clone = function () { return new bait__ast__EnumVal$C(this) }
function bait__ast__FloatLiteral({ val = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.val = val
	this.pos = pos
}
function bait__ast__FloatLiteral$C(o) {
	this.val = o.val
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__FloatLiteral$C.prototype = bait__ast__FloatLiteral.prototype
bait__ast__FloatLiteral.prototype.$clone = function () { return new bait__ast__FloatLiteral$C(this) }
function bait__ast__HashExpr({ lang = 0, val = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.lang = lang
	this.val = val
	this.pos = pos
}
function bait__ast__HashExpr$C(o) {
	this.lang = o.lang
	this.val = o.val
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__HashExpr$C.prototype = bait__ast__HashExpr.prototype
bait__ast__HashExpr.prototype.$clone = function () { return new bait__ast__HashExpr$C(this) }
function bait__ast__Ident({ name = from_js_string(""), pkg = from_js_string(""), is_mut = false, smartcast_from = 0, smartcast_to = 0, pos = new bait__token__Pos({}), lang = 0 }) {
	this.name = name
	this.pkg = pkg
	this.is_mut = is_mut
	this.smartcast_from = smartcast_from
	this.smartcast_to = smartcast_to
	this.pos = pos
	this.lang = lang
}
function bait__ast__Ident$C(o) {
	this.name = o.name
	this.pkg = o.pkg
	this.is_mut = o.is_mut
	this.smartcast_from = o.smartcast_from
	this.smartcast_to = o.smartcast_to
	this.pos = o.pos ? o.pos.$clone() : o.pos
	this.lang = o.lang
}
bait__ast__Ident$C.prototype = bait__ast__Ident.prototype
bait__ast__Ident.prototype.$clone = function () { return new bait__ast__Ident$C(this) }
function bait__ast__Ident_full_name(node) {
	if (eq(node.pkg.length, 0)) {
		return node.name
	}
	return string_add(string_add(node.pkg, from_js_string(".")), node.name)
}

function bait__ast__IfMatch({ typ = bait__ast__VOID_TYPE, is_expr = false, ct_eval_branch = -1, is_comptime = false, is_match = false, has_else = false, branches = new bait_Array({ data: [], length: 0 }), subject_type = 0, subject = 0, subject_var = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.typ = typ
	this.is_expr = is_expr
	this.ct_eval_branch = ct_eval_branch
	this.is_comptime = is_comptime
	this.is_match = is_match
	this.has_else = has_else
	this.branches = branches
	this.subject_type = subject_type
	this.subject = subject
	this.subject_var = subject_var
	this.pos = pos
}
function bait__ast__IfMatch$C(o) {
	this.typ = o.typ
	this.is_expr = o.is_expr
	this.ct_eval_branch = o.ct_eval_branch
	this.is_comptime = o.is_comptime
	this.is_match = o.is_match
	this.has_else = o.has_else
	this.branches = o.branches ? new bait_Array({ data: o.branches.data.map(($e0) => $e0.$clone()), length: o.branches.length }) : o.branches
	this.subject_type = o.subject_type
	this.subject = o.subject
	this.subject_var = o.subject_var
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__IfMatch$C.prototype = bait__ast__IfMatch.prototype
bait__ast__IfMatch.prototype.$clone = function () { return new bait__ast__IfMatch$C(this) }
function bait__ast__IfBranch({ cond = 0, stmts = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}) }) {
	this.cond = cond
	this.stmts = stmts
	this.pos = pos
}
function bait__ast__IfBranch$C(o) {
	this.cond = o.cond
	this.stmts = o.stmts ? new bait_Array({ data: [...o.stmts.data], length: o.stmts.length }) : o.stmts
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__IfBranch$C.prototype = bait__ast__IfBranch.prototype
bait__ast__IfBranch.prototype.$clone = function () { return new bait__ast__IfBranch$C(this) }
function bait__ast__IndexExpr({ is_selector = false, left_type = 0, index_type = 0, left = 0, index = 0, pos = new bait__token__Pos({}) }) {
	this.is_selector = is_selector
	this.left_type = left_type
	this.index_type = index_type
	this.left = left
	this.index = index
	this.pos = pos
}
function bait__ast__IndexExpr$C(o) {
	this.is_selector = o.is_selector
	this.left_type = o.left_type
	this.index_type = o.index_type
	this.left = o.left
	this.index = o.index
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__IndexExpr$C.prototype = bait__ast__IndexExpr.prototype
bait__ast__IndexExpr.prototype.$clone = function () { return new bait__ast__IndexExpr$C(this) }
function bait__ast__InfixExpr({ left_type = 0, right_type = 0, op = 0, right = 0, left = 0, is_match = false, pos = new bait__token__Pos({}) }) {
	this.left_type = left_type
	this.right_type = right_type
	this.op = op
	this.right = right
	this.left = left
	this.is_match = is_match
	this.pos = pos
}
function bait__ast__InfixExpr$C(o) {
	this.left_type = o.left_type
	this.right_type = o.right_type
	this.op = o.op
	this.right = o.right
	this.left = o.left
	this.is_match = o.is_match
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__InfixExpr$C.prototype = bait__ast__InfixExpr.prototype
bait__ast__InfixExpr.prototype.$clone = function () { return new bait__ast__InfixExpr$C(this) }
function bait__ast__IntegerLiteral({ typ = 0, val = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.typ = typ
	this.val = val
	this.pos = pos
}
function bait__ast__IntegerLiteral$C(o) {
	this.typ = o.typ
	this.val = o.val
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__IntegerLiteral$C.prototype = bait__ast__IntegerLiteral.prototype
bait__ast__IntegerLiteral.prototype.$clone = function () { return new bait__ast__IntegerLiteral$C(this) }
function bait__ast__MapInit({ typ = 0, key_type = 0, val_type = 0, keys = new bait_Array({ data: [], length: 0 }), vals = new bait_Array({ data: [], length: 0 }), val_types = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}) }) {
	this.typ = typ
	this.key_type = key_type
	this.val_type = val_type
	this.keys = keys
	this.vals = vals
	this.val_types = val_types
	this.pos = pos
}
function bait__ast__MapInit$C(o) {
	this.typ = o.typ
	this.key_type = o.key_type
	this.val_type = o.val_type
	this.keys = o.keys ? new bait_Array({ data: [...o.keys.data], length: o.keys.length }) : o.keys
	this.vals = o.vals ? new bait_Array({ data: [...o.vals.data], length: o.vals.length }) : o.vals
	this.val_types = o.val_types ? new bait_Array({ data: [...o.val_types.data], length: o.val_types.length }) : o.val_types
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__MapInit$C.prototype = bait__ast__MapInit.prototype
bait__ast__MapInit.prototype.$clone = function () { return new bait__ast__MapInit$C(this) }
function bait__ast__ParExpr({ expr = 0, pos = new bait__token__Pos({}) }) {
	this.expr = expr
	this.pos = pos
}
function bait__ast__ParExpr$C(o) {
	this.expr = o.expr
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__ParExpr$C.prototype = bait__ast__ParExpr.prototype
bait__ast__ParExpr.prototype.$clone = function () { return new bait__ast__ParExpr$C(this) }
function bait__ast__PrefixExpr({ typ = 0, op = 0, right = 0, pos = new bait__token__Pos({}) }) {
	this.typ = typ
	this.op = op
	this.right = right
	this.pos = pos
}
function bait__ast__PrefixExpr$C(o) {
	this.typ = o.typ
	this.op = o.op
	this.right = o.right
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__PrefixExpr$C.prototype = bait__ast__PrefixExpr.prototype
bait__ast__PrefixExpr.prototype.$clone = function () { return new bait__ast__PrefixExpr$C(this) }
function bait__ast__RangeExpr({ low = 0, high = 0, pos = new bait__token__Pos({}) }) {
	this.low = low
	this.high = high
	this.pos = pos
}
function bait__ast__RangeExpr$C(o) {
	this.low = o.low
	this.high = o.high
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__RangeExpr$C.prototype = bait__ast__RangeExpr.prototype
bait__ast__RangeExpr.prototype.$clone = function () { return new bait__ast__RangeExpr$C(this) }
function bait__ast__SelectorExpr({ expr_type = 0, expr = 0, field_name = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.expr_type = expr_type
	this.expr = expr
	this.field_name = field_name
	this.pos = pos
}
function bait__ast__SelectorExpr$C(o) {
	this.expr_type = o.expr_type
	this.expr = o.expr
	this.field_name = o.field_name
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__SelectorExpr$C.prototype = bait__ast__SelectorExpr.prototype
bait__ast__SelectorExpr.prototype.$clone = function () { return new bait__ast__SelectorExpr$C(this) }
function bait__ast__StringLiteral({ lang = 0, val = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.lang = lang
	this.val = val
	this.pos = pos
}
function bait__ast__StringLiteral$C(o) {
	this.lang = o.lang
	this.val = o.val
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__StringLiteral$C.prototype = bait__ast__StringLiteral.prototype
bait__ast__StringLiteral.prototype.$clone = function () { return new bait__ast__StringLiteral$C(this) }
function bait__ast__StringInterLiteral({ vals = new bait_Array({ data: [], length: 0 }), exprs = new bait_Array({ data: [], length: 0 }), expr_types = new bait_Array({ data: [], length: 0 }), pos = new bait__token__Pos({}) }) {
	this.vals = vals
	this.exprs = exprs
	this.expr_types = expr_types
	this.pos = pos
}
function bait__ast__StringInterLiteral$C(o) {
	this.vals = o.vals ? new bait_Array({ data: [...o.vals.data], length: o.vals.length }) : o.vals
	this.exprs = o.exprs ? new bait_Array({ data: [...o.exprs.data], length: o.exprs.length }) : o.exprs
	this.expr_types = o.expr_types ? new bait_Array({ data: [...o.expr_types.data], length: o.expr_types.length }) : o.expr_types
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__StringInterLiteral$C.prototype = bait__ast__StringInterLiteral.prototype
bait__ast__StringInterLiteral.prototype.$clone = function () { return new bait__ast__StringInterLiteral$C(this) }
function bait__ast__StructInit({ typ = 0, pos = new bait__token__Pos({}), name = from_js_string(""), fields = new bait_Array({ data: [], length: 0 }), concrete_types = new bait_Array({ data: [], length: 0 }) }) {
	this.typ = typ
	this.pos = pos
	this.name = name
	this.fields = fields
	this.concrete_types = concrete_types
}
function bait__ast__StructInit$C(o) {
	this.typ = o.typ
	this.pos = o.pos ? o.pos.$clone() : o.pos
	this.name = o.name
	this.fields = o.fields ? new bait_Array({ data: o.fields.data.map(($e0) => $e0.$clone()), length: o.fields.length }) : o.fields
	this.concrete_types = o.concrete_types ? new bait_Array({ data: [...o.concrete_types.data], length: o.concrete_types.length }) : o.concrete_types
}
bait__ast__StructInit$C.prototype = bait__ast__StructInit.prototype
bait__ast__StructInit.prototype.$clone = function () { return new bait__ast__StructInit$C(this) }
function bait__ast__StructInitField({ name = from_js_string(""), expr = 0, typ = 0, pos = new bait__token__Pos({}) }) {
	this.name = name
	this.expr = expr
	this.typ = typ
	this.pos = pos
}
function bait__ast__StructInitField$C(o) {
	this.name = o.name
	this.expr = o.expr
	this.typ = o.typ
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__StructInitField$C.prototype = bait__ast__StructInitField.prototype
bait__ast__StructInitField.prototype.$clone = function () { return new bait__ast__StructInitField$C(this) }
function bait__ast__TmpVar({ }) {
}
function bait__ast__TmpVar$C(o) {
}
bait__ast__TmpVar$C.prototype = bait__ast__TmpVar.prototype
bait__ast__TmpVar.prototype.$clone = function () { return new bait__ast__TmpVar$C(this) }
function bait__ast__TypeOf({ typ = 0, expr = 0, pos = new bait__token__Pos({}) }) {
	this.typ = typ
	this.expr = expr
	this.pos = pos
}
function bait__ast__TypeOf$C(o) {
	this.typ = o.typ
	this.expr = o.expr
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__TypeOf$C.prototype = bait__ast__TypeOf.prototype
bait__ast__TypeOf.prototype.$clone = function () { return new bait__ast__TypeOf$C(this) }
function bait__ast__Void({ }) {
}
function bait__ast__Void$C(o) {
}
bait__ast__Void$C.prototype = bait__ast__Void.prototype
bait__ast__Void.prototype.$clone = function () { return new bait__ast__Void$C(this) }
function bait__ast__InvalidExpr({ pos = new bait__token__Pos({}) }) {
	this.pos = pos
}
function bait__ast__InvalidExpr$C(o) {
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__InvalidExpr$C.prototype = bait__ast__InvalidExpr.prototype
bait__ast__InvalidExpr.prototype.$clone = function () { return new bait__ast__InvalidExpr$C(this) }
function bait__ast__InvalidStmt({ pos = new bait__token__Pos({}) }) {
	this.pos = pos
}
function bait__ast__InvalidStmt$C(o) {
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__InvalidStmt$C.prototype = bait__ast__InvalidStmt.prototype
bait__ast__InvalidStmt.prototype.$clone = function () { return new bait__ast__InvalidStmt$C(this) }
function bait__ast__Import({ name = from_js_string(""), alias = from_js_string(""), lang = 0, pos = new bait__token__Pos({}) }) {
	this.name = name
	this.alias = alias
	this.lang = lang
	this.pos = pos
}
function bait__ast__Import$C(o) {
	this.name = o.name
	this.alias = o.alias
	this.lang = o.lang
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__Import$C.prototype = bait__ast__Import.prototype
bait__ast__Import.prototype.$clone = function () { return new bait__ast__Import$C(this) }
function bait__ast__File({ infos = new bait_Array({ data: [], length: 0 }), warnings = new bait_Array({ data: [], length: 0 }), errors = new bait_Array({ data: [], length: 0 }), generic_funs = new bait_Array({ data: [], length: 0 }), path = from_js_string(""), lang = 0, pkg_name = from_js_string(""), imports = new bait_Array({ data: [], length: 0 }), stmts = new bait_Array({ data: [], length: 0 }) }) {
	this.infos = infos
	this.warnings = warnings
	this.errors = errors
	this.generic_funs = generic_funs
	this.path = path
	this.lang = lang
	this.pkg_name = pkg_name
	this.imports = imports
	this.stmts = stmts
}
function bait__ast__File$C(o) {
	this.infos = o.infos ? new bait_Array({ data: o.infos.data.map(($e0) => $e0.$clone()), length: o.infos.length }) : o.infos
	this.warnings = o.warnings ? new bait_Array({ data: o.warnings.data.map(($e0) => $e0.$clone()), length: o.warnings.length }) : o.warnings
	this.errors = o.errors ? new bait_Array({ data: o.errors.data.map(($e0) => $e0.$clone()), length: o.errors.length }) : o.errors
	this.generic_funs = o.generic_funs ? new bait_Array({ data: [...o.generic_funs.data], length: o.generic_funs.length }) : o.generic_funs
	this.path = o.path
	this.lang = o.lang
	this.pkg_name = o.pkg_name
	this.imports = o.imports ? new bait_Array({ data: o.imports.data.map(($e0) => $e0.$clone()), length: o.imports.length }) : o.imports
	this.stmts = o.stmts ? new bait_Array({ data: [...o.stmts.data], length: o.stmts.length }) : o.stmts
}
bait__ast__File$C.prototype = bait__ast__File.prototype
bait__ast__File.prototype.$clone = function () { return new bait__ast__File$C(this) }

function bait__ast__Attribute({ name = from_js_string(""), value = from_js_string(""), pos = new bait__token__Pos({}) }) {
	this.name = name
	this.value = value
	this.pos = pos
}
function bait__ast__Attribute$C(o) {
	this.name = o.name
	this.value = o.value
	this.pos = o.pos ? o.pos.$clone() : o.pos
}
bait__ast__Attribute$C.prototype = bait__ast__Attribute.prototype
bait__ast__Attribute.prototype.$clone = function () { return new bait__ast__Attribute$C(this) }
const bait__ast__NO_ATTR = new bait__ast__Attribute({})
function Array_bait__ast__Attribute_has(attrs, name) {
	return Array_bait__ast__Attribute_find_attr(attrs, name).name.length > 0
}

function Array_bait__ast__Attribute_find_attr(attrs, name) {
	for (let _t79 = 0; _t79 < attrs.length; _t79++) {
		const attr = Array_get(attrs, _t79)
		if (string_eq(attr.name, name)) {
			return attr.$clone()
		}
	}
	return bait__ast__NO_ATTR.$clone()
}


const bait__ast__Language = {
	bait: 0,
	c: 1,
	js: 2,
}
function bait__ast__Language_prepend_to(l, s) {
	let _t81 = undefined
	if (eq(l, bait__ast__Language.bait)) {
		_t81 = s
	} else if (eq(l, bait__ast__Language.c)) {
		_t81 = string_add(from_js_string("C."), s)
	} else if (eq(l, bait__ast__Language.js)) {
		_t81 = string_add(from_js_string("JS."), s)
	}
	return _t81
}

function bait__ast__prefix_to_lang(p) {
	let _t82 = undefined
	if (string_eq(p, from_js_string("C"))) {
		_t82 = bait__ast__Language.c
	} else if (string_eq(p, from_js_string("JS"))) {
		_t82 = bait__ast__Language.js
	} else {
		_t82 = bait__ast__Language.bait
	}
	return _t82
}

function bait__ast__path_to_lang(p) {
	if (string_ends_with(p, from_js_string(".js.bt"))) {
		return bait__ast__Language.js
	}
	if (string_ends_with(p, from_js_string(".c.bt"))) {
		return bait__ast__Language.c
	}
	return bait__ast__Language.bait
}

function bait__ast__Language_str(l) {
	let _t85 = undefined
	if (eq(l, bait__ast__Language.bait)) {
		_t85 = from_js_string("bait")
	} else if (eq(l, bait__ast__Language.c)) {
		_t85 = from_js_string("C")
	} else if (eq(l, bait__ast__Language.js)) {
		_t85 = from_js_string("JS")
	}
	return _t85
}

function bait__ast__Language_ext(l) {
	let _t86 = undefined
	if (eq(l, bait__ast__Language.bait)) {
		_t86 = from_js_string("bt")
	} else if (eq(l, bait__ast__Language.c)) {
		_t86 = from_js_string("c")
	} else if (eq(l, bait__ast__Language.js)) {
		_t86 = from_js_string("js")
	}
	return _t86
}


function bait__ast__ExprId(val) { return val }
function bait__ast__StmtId(val) { return val }
const bait__ast__NO_EXPR = 0
const bait__ast__NO_STMT = 0
function bait__ast__Pool({ exprs = new bait_Array({ data: [], length: 0 }), stmts = new bait_Array({ data: [], length: 0 }) }) {
	this.exprs = exprs
	this.stmts = stmts
}
function bait__ast__Pool$C(o) {
	this.exprs = o.exprs ? new bait_Array({ data: [...o.exprs.data], length: o.exprs.length }) : o.exprs
	this.stmts = o.stmts ? new bait_Array({ data: [...o.stmts.data], length: o.stmts.length }) : o.stmts
}
bait__ast__Pool$C.prototype = bait__ast__Pool.prototype
bait__ast__Pool.prototype.$clone = function () { return new bait__ast__Pool$C(this) }
function bait__ast__new_pool() {
	let p = new bait__ast__Pool({})
	Array_push(p.exprs, new bait__ast__InvalidExpr({}))
	Array_push(p.stmts, new bait__ast__InvalidStmt({}))
	return p
}

function bait__ast__Pool_add_expr(p, e) {
	Array_push(p.exprs, e)
	return (i32(p.exprs.length - 1))
}

function bait__ast__Pool_add_stmt(p, s) {
	Array_push(p.stmts, s)
	return (i32(p.stmts.length - 1))
}

function bait__ast__Pool_expr(p, id) {
	return Array_get(p.exprs, id)
}

function bait__ast__Pool_stmt(p, id) {
	return Array_get(p.stmts, id)
}

function bait__ast__Pool_set_expr(p, id, e) {
	Array_set(p.exprs, id, e)
}

function bait__ast__Pool_set_stmt(p, id, s) {
	Array_set(p.stmts, id, s)
}


function bait__ast__Expr_pos(e) {
	let _t87 = undefined
	if (e instanceof bait__ast__AnonFun) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__ArrayInit) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__AsCast) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__BlankIdent) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__BoolLiteral) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__CallExpr) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__CharLiteral) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__ComptimeVar) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__EnumVal) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__FloatLiteral) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__HashExpr) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__Ident) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__IfMatch) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__IndexExpr) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__InfixExpr) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__IntegerLiteral) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__MapInit) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__ParExpr) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__PrefixExpr) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__RangeExpr) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__SelectorExpr) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__StringLiteral) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__StringInterLiteral) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__StructInit) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__TypeOf) {
		_t87 = e.pos
	} else if (e instanceof bait__ast__InvalidExpr) {
		_t87 = e.pos
	} else {
		_t87 = new bait__token__Pos({})
	}
	return (_t87).$clone()
}

function bait__ast__Stmt_pos(s, pool) {
	let _t88 = undefined
	if (s instanceof bait__ast__AssertStmt) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__AssignStmt) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__Block) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__ConstDecl) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__EnumDecl) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__ExprStmt) {
		_t88 = bait__ast__Expr_pos(bait__ast__Pool_expr(pool, s.expr))
	} else if (s instanceof bait__ast__ForLoop) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__ForClassicLoop) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__ForInLoop) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__FunDecl) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__StaticDecl) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__InterfaceDecl) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__ReturnStmt) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__StructDecl) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__TypeDecl) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__LoopControlStmt) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__IfMatch) {
		_t88 = s.pos
	} else if (s instanceof bait__ast__InvalidStmt) {
		_t88 = s.pos
	} else {
		_t88 = new bait__token__Pos({})
	}
	return (_t88).$clone()
}


function bait__ast__Expr_repr(e, p) {
	let _t89 = undefined
	if (e instanceof bait__ast__AnonFun) {
		_t89 = from_js_string("anon_fun")
	} else if (e instanceof bait__ast__ArrayInit) {
		_t89 = from_js_string("[]XX")
	} else if (e instanceof bait__ast__AsCast) {
		_t89 = string_add(bait__ast__Expr_repr(bait__ast__Pool_expr(p, e.expr), p), from_js_string(" as XX"))
	} else if (e instanceof bait__ast__BlankIdent) {
		_t89 = from_js_string("_")
	} else if (e instanceof bait__ast__BoolLiteral) {
		_t89 = bait__ast__BoolLiteral_str(e, 0)
	} else if (e instanceof bait__ast__CallExpr) {
		let _t90 = undefined
		if (bait__ast__CallExpr_is_expr_call(e)) {
			_t90 = string_add(bait__ast__Expr_repr(bait__ast__Pool_expr(p, e.left), p), from_js_string("()"))
		} else {
			_t90 = string_add(bait__ast__CallExpr_full_name(e), from_js_string("()"))
		}
		_t89 = _t90
	} else if (e instanceof bait__ast__CharLiteral) {
		_t89 = e.val
	} else if (e instanceof bait__ast__ComptimeVar) {
		_t89 = bait__token__ComptimeVar_str(e.kind, 0)
	} else if (e instanceof bait__ast__EnumVal) {
		_t89 = e.val
	} else if (e instanceof bait__ast__FloatLiteral) {
		_t89 = e.val
	} else if (e instanceof bait__ast__HashExpr) {
		_t89 = from_js_string("#XX")
	} else if (e instanceof bait__ast__Ident) {
		_t89 = bait__ast__Ident_full_name(e)
	} else if (e instanceof bait__ast__IfMatch) {
		_t89 = from_js_string("if/match")
	} else if (e instanceof bait__ast__IndexExpr) {
		_t89 = string_add(string_add(string_add(bait__ast__Expr_repr(bait__ast__Pool_expr(p, e.left), p), from_js_string("[")), bait__ast__Expr_repr(bait__ast__Pool_expr(p, e.index), p)), from_js_string("]"))
	} else if (e instanceof bait__ast__InfixExpr) {
		_t89 = string_add(string_add(string_add(string_add(bait__ast__Expr_repr(bait__ast__Pool_expr(p, e.left), p), from_js_string(" ")), bait__token__Token_js_repr(e.op)), from_js_string(" ")), bait__ast__Expr_repr(bait__ast__Pool_expr(p, e.right), p))
	} else if (e instanceof bait__ast__IntegerLiteral) {
		_t89 = e.val
	} else if (e instanceof bait__ast__MapInit) {
		_t89 = from_js_string("map[xx]yy")
	} else if (e instanceof bait__ast__ParExpr) {
		_t89 = string_add(string_add(from_js_string("("), bait__ast__Expr_repr(bait__ast__Pool_expr(p, e.expr), p)), from_js_string(")"))
	} else if (e instanceof bait__ast__PrefixExpr) {
		_t89 = string_add(bait__token__Token_js_repr(e.op), bait__ast__Expr_repr(bait__ast__Pool_expr(p, e.right), p))
	} else if (e instanceof bait__ast__RangeExpr) {
		_t89 = from_js_string("range")
	} else if (e instanceof bait__ast__SelectorExpr) {
		_t89 = string_add(string_add(bait__ast__Expr_repr(bait__ast__Pool_expr(p, e.expr), p), from_js_string(".")), e.field_name)
	} else if (e instanceof bait__ast__StringLiteral) {
		_t89 = e.val
	} else if (e instanceof bait__ast__StringInterLiteral) {
		_t89 = from_js_string("string interpolation")
	} else if (e instanceof bait__ast__StructInit) {
		_t89 = string_add(e.name, from_js_string("{..}"))
	} else if (e instanceof bait__ast__TmpVar) {
		_t89 = from_js_string("TmpVar")
	} else if (e instanceof bait__ast__TypeOf) {
		_t89 = string_add(from_js_string("typeof "), bait__ast__Expr_repr(bait__ast__Pool_expr(p, e.expr), p))
	} else if (e instanceof bait__ast__Void) {
		_t89 = from_js_string("void")
	} else if (e instanceof bait__ast__InvalidExpr) {
		_t89 = from_js_string("InvalidExpr")
	}
	return _t89
}


function bait__ast__Table_fun_decl_signature(t, node) {
	const sym = bait__ast__Table_get_sym(t, node.typ)
	const info = (sym.info).$clone()
	return bait__ast__Table_fun_signature(t, info.param_types, info.return_type)
}

function bait__ast__Table_fun_signature(t, params, return_type) {
	return bait__ast__Table_signature_with(t, params, return_type, false)
}

function bait__ast__Table_fun_key(t, params, return_type) {
	return bait__ast__Table_signature_with(t, params, return_type, true)
}

function bait__ast__Table_signature_with(t, params, return_type, by_key) {
	let param_strs = from_js_arr(Array.from({ length: params.length }, (v, i) => from_js_string("")))
	for (let i = 0; i < params.length; i++) {
		const p = Array_get(params, i)
		let _t91 = undefined
		if (by_key) {
			_t91 = bait__ast__Table_type_key(t, p)
		} else {
			_t91 = bait__ast__Table_type_name(t, p)
		}
		Array_set(param_strs, i, _t91)
	}
	let _t92 = undefined
	if (by_key) {
		_t92 = bait__ast__Table_type_key(t, return_type)
	} else {
		_t92 = bait__ast__Table_type_name(t, return_type)
	}
	const ret = _t92
	return string_add(string_add(string_add(from_js_string("fun ("), Array_string_join(param_strs, from_js_string(", "))), from_js_string(") ")), ret)
}

function bait__ast__Table_type_decl_signature(t, node) {
	const sym = bait__ast__Table_get_sym(t, node.typ)
	if (eq(sym.kind, bait__ast__TypeKind.alias_type)) {
		return from_js_string(`type ${bait__ast__Table_type_name(t, sym.parent).str}`)
	}
	if (eq(sym.kind, bait__ast__TypeKind.sum_type)) {
		const info = (sym.info).$clone()
		let var_strs = from_js_arr(Array.from({ length: info.variants.length }, (v, i) => from_js_string("")))
		for (let i = 0; i < info.variants.length; i++) {
			const bait_var = Array_get(info.variants, i)
			Array_set(var_strs, i, bait__ast__Table_type_name(t, bait_var))
		}
		return string_add(from_js_string("type "), Array_string_join(var_strs, from_js_string(" | ")))
	}
	if (eq(sym.kind, bait__ast__TypeKind.fun_)) {
		const info = (sym.info).$clone()
		return string_add(from_js_string("type "), bait__ast__Table_fun_signature(t, info.param_types, info.return_type))
	}
	return from_js_string("type")
}


function bait__ast__Table({ type_idxs = new bait_Map({ data: new Map([]), length: 0 }), type_symbols = new bait_Array({ data: [], length: 0 }), needed_equality_funs = new bait_Array({ data: [], length: 0 }), needed_str_funs = new bait_Array({ data: [], length: 0 }), generic_fun_types = new bait_Map({ data: new Map([]), length: 0 }) }) {
	this.type_idxs = type_idxs
	this.type_symbols = type_symbols
	this.needed_equality_funs = needed_equality_funs
	this.needed_str_funs = needed_str_funs
	this.generic_fun_types = generic_fun_types
}
function bait__ast__Table$C(o) {
	this.type_idxs = o.type_idxs ? new bait_Map({ data: new Map(o.type_idxs.data), length: o.type_idxs.length }) : o.type_idxs
	this.type_symbols = o.type_symbols ? new bait_Array({ data: [...o.type_symbols.data], length: o.type_symbols.length }) : o.type_symbols
	this.needed_equality_funs = o.needed_equality_funs ? new bait_Array({ data: [...o.needed_equality_funs.data], length: o.needed_equality_funs.length }) : o.needed_equality_funs
	this.needed_str_funs = o.needed_str_funs ? new bait_Array({ data: [...o.needed_str_funs.data], length: o.needed_str_funs.length }) : o.needed_str_funs
	this.generic_fun_types = o.generic_fun_types ? new bait_Map({ data: new Map(Array.from(o.generic_fun_types.data, ([k, $e0]) => [k, new bait_Array({ data: $e0.data.map(($e1) => new bait_Array({ data: [...$e1.data], length: $e1.length })), length: $e0.length })])), length: o.generic_fun_types.length }) : o.generic_fun_types
}
bait__ast__Table$C.prototype = bait__ast__Table.prototype
bait__ast__Table.prototype.$clone = function () { return new bait__ast__Table$C(this) }
function bait__ast__new_table() {
	let t = new bait__ast__Table({})
	bait__ast__Table_register_builtins(t)
	return t
}

function bait__ast__Table_get_idx(t, name) {
	return Map_get_or_init(t.type_idxs, name, () => 0)
}

function bait__ast__Table_get_sym(t, typ) {
	return Array_get(t.type_symbols, bait__ast__Type_idx(typ))
}

function bait__ast__Table_type_exists(t, name) {
	const idx = bait__ast__Table_get_idx(t, name)
	if (eq(idx, 0)) {
		return false
	}
	const sym = bait__ast__Table_get_sym(t, idx)
	return !eq(sym.kind, bait__ast__TypeKind.placeholder)
}

function bait__ast__Table_type_idx_exists(t, name) {
	return Map_contains(t.type_idxs, name)
}

function bait__ast__Table_unwrap_result(t, typ) {
	const sym = bait__ast__Table_get_sym(t, typ)
	let _t97 = undefined
	if (eq(sym.kind, bait__ast__TypeKind.result)) {
		_t97 = sym.parent
	} else {
		_t97 = typ
	}
	return _t97
}

function bait__ast__Table_get_final_sym(t, sym) {
	let s = sym
	for (let i = 0; eq(s.kind, bait__ast__TypeKind.alias_type) && i < t.type_symbols.length; i += 1) {
		s = bait__ast__Table_get_sym(t, s.parent)
	}
	if (eq(s.kind, bait__ast__TypeKind.alias_type)) {
		return sym
	}
	return s
}

function bait__ast__Table_unwrap_generic(t, sym) {
	if (eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		return bait__ast__Table_get_sym(t, sym.parent)
	}
	return sym
}

function bait__ast__Table_generic_inst_name(t, base, concrete) {
	let names = new bait_Array({ data: [], length: 0 })
	for (let _t99 = 0; _t99 < concrete.length; _t99++) {
		const typ = Array_get(concrete, _t99)
		Array_push(names, bait__ast__Table_type_name(t, typ))
	}
	return string_add(string_add(string_add(bait__ast__Table_get_sym(t, base).mix_name, from_js_string("[")), Array_string_join(names, from_js_string(","))), from_js_string("]"))
}

function bait__ast__Table_generic_inst_key(t, base, concrete) {
	let keys = new bait_Array({ data: [], length: 0 })
	for (let _t99 = 0; _t99 < concrete.length; _t99++) {
		const typ = Array_get(concrete, _t99)
		Array_push(keys, bait__ast__Table_type_key(t, typ))
	}
	return string_add(string_add(string_add(bait__ast__TypeSymbol_lookup_key(bait__ast__Table_get_sym(t, base)), from_js_string("[")), Array_string_join(keys, from_js_string(","))), from_js_string("]"))
}

function bait__ast__Table_find_or_register_generic_inst(t, base, concrete) {
	const key = bait__ast__Table_generic_inst_key(t, base, concrete)
	const idx = bait__ast__Table_get_idx(t, key)
	if (idx > 0) {
		return idx
	}
	let conc = new bait_Array({ data: [], length: 0 })
	for (let _t100 = 0; _t100 < concrete.length; _t100++) {
		const typ = Array_get(concrete, _t100)
		Array_push(conc, typ)
	}
	return bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.generic_inst, mix_name: bait__ast__Table_generic_inst_name(t, base, concrete), key: key, pkg: bait__ast__Table_get_sym(t, base).pkg, parent: base, info: new bait__ast__GenericInst({ concrete_types: conc }) }))
}

function bait__ast__Table_generic_inst_fields(t, sym) {
	const info = (bait__ast__Table_get_sym(t, sym.parent).info).$clone()
	const inst = (sym.info).$clone()
	let fields = new bait_Array({ data: [], length: 0 })
	for (let _t100 = 0; _t100 < info.fields.length; _t100++) {
		const f = Array_get(info.fields, _t100)
		let typ = f.typ
		const fsym = bait__ast__Table_get_sym(t, f.typ)
		const gi = Array_index_string(info.generic_names, fsym.mix_name)
		if (eq(fsym.kind, bait__ast__TypeKind.generic) && gi >= 0) {
			const conc = Array_get(inst.concrete_types, gi)
			typ = bait__ast__Type_set_nr_amp(conc, i32(bait__ast__Type_get_nr_amp(conc) + bait__ast__Type_get_nr_amp(f.typ)))
		}
		Array_push(fields, new bait__ast__StructField({ name: f.name, typ: typ, expr: f.expr, expr_type: f.expr_type, pos: (f.pos).$clone(), is_mut: f.is_mut, is_pub: f.is_pub, is_global: f.is_global, attrs: f.attrs }))
	}
	return fields
}

function bait__ast__Table_register_concrete(t, key, concrete) {
	if (Array_contains_Array_bait__ast__Type(Map_get_or_init(t.generic_fun_types, key, () => new bait_Array({ data: [], length: 0 })), concrete)) {
		return false
	}
	let copy = new bait_Array({ data: [], length: 0 })
	for (let _t102 = 0; _t102 < concrete.length; _t102++) {
		const typ = Array_get(concrete, _t102)
		Array_push(copy, typ)
	}
	Array_push(Map_get_or_init(t.generic_fun_types, key, () => new bait_Array({ data: [], length: 0 })), copy)
	return true
}

function bait__ast__Table_type_name(t, typ) {
	const amps = string_repeat(from_js_string("&"), bait__ast__Type_get_nr_amp(typ))
	return string_add(amps, bait__ast__Table_get_sym(t, typ).mix_name)
}

function bait__ast__Table_type_key(t, typ) {
	const amps = string_repeat(from_js_string("&"), bait__ast__Type_get_nr_amp(typ))
	return string_add(amps, bait__ast__TypeSymbol_lookup_key(bait__ast__Table_get_sym(t, typ)))
}

function bait__ast__Table_register_sym(t, sym) {
	const key = bait__ast__TypeSymbol_lookup_key(sym)
	const idx = bait__ast__Table_get_idx(t, key)
	if (idx > 0) {
		const cur_sym = bait__ast__Table_get_sym(t, idx)
		if (eq(cur_sym.kind, bait__ast__TypeKind.placeholder)) {
			let new_sym = sym
			new_sym.methods = cur_sym.methods
			Array_set(t.type_symbols, idx, new_sym)
			return idx
		}
		if (eq(cur_sym.kind, bait__ast__TypeKind.result)) {
			return idx
		}
		if (idx < bait__ast__USER_TYPES_SPACE) {
			let new_sym = sym
			new_sym.is_pub = true
			new_sym.kind = cur_sym.kind
			new_sym.methods = cur_sym.methods
			Array_set(t.type_symbols, idx, new_sym)
			return idx
		}
	}
	const new_idx = t.type_symbols.length
	Array_push(t.type_symbols, sym)
	Map_set(t.type_idxs, key, new_idx)
	return new_idx
}

function bait__ast__Table_find_or_register_array(t, elem_type) {
	const elem_sym = bait__ast__Table_get_sym(t, elem_type)
	const key = string_add(from_js_string("[]"), bait__ast__Table_type_key(t, elem_type))
	const idx = bait__ast__Table_get_idx(t, key)
	if (idx > 0) {
		return idx
	}
	return bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.array, mix_name: string_add(from_js_string("[]"), bait__ast__Table_type_name(t, elem_type)), key: key, pkg: elem_sym.pkg, parent: bait__ast__ARRAY_TYPE, info: new bait__ast__ArrayInfo({ elem_type: elem_type }) }))
}

function bait__ast__Table_find_or_register_map(t, key_type, val_type) {
	const key = from_js_string(`map[${bait__ast__Table_type_key(t, key_type).str}]${bait__ast__Table_type_key(t, val_type).str}`)
	const idx = bait__ast__Table_get_idx(t, key)
	if (idx > 0) {
		return idx
	}
	return bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.map, mix_name: from_js_string(`map[${bait__ast__Table_type_name(t, key_type).str}]${bait__ast__Table_type_name(t, val_type).str}`), key: key, parent: bait__ast__MAP_TYPE, info: new bait__ast__MapInfo({ key_type: key_type, val_type: val_type }) }))
}

function bait__ast__Table_find_or_register_fun(t, param_types, return_type, alias) {
	const key = bait__ast__Table_fun_key(t, param_types, return_type)
	const idx = bait__ast__Table_get_idx(t, key)
	if (idx > 0) {
		return idx
	}
	return bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.fun_, mix_name: bait__ast__Table_fun_signature(t, param_types, return_type), key: key, info: new bait__ast__FunInfo({ is_alias: alias, param_types: param_types, return_type: return_type }) }))
}

function bait__ast__Table_register_generic(t, name) {
	const key = string_add(name, from_js_string("#"))
	const idx = bait__ast__Table_get_idx(t, key)
	if (idx > 0) {
		return idx
	}
	return bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.generic, mix_name: name, key: key, is_pub: true }))
}

function bait__ast__Table_find_type_or_add_placeholder(t, name, pkg) {
	const idx = bait__ast__Table_get_idx(t, name)
	if (idx > 0) {
		return idx
	}
	return bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.placeholder, mix_name: name, pkg: pkg }))
}

function bait__ast__Table_get_method(t, sym, name) {
	let s = sym
	while (true) {
		for (let _t111 = 0; _t111 < s.methods.length; _t111++) {
			const m = Array_get(s.methods, _t111)
			if (string_eq(m.name, name)) {
				return m.$clone()
			}
		}
		if (eq(s.parent, bait__ast__PLACEHOLDER_TYPE)) {
			break
		}
		s = bait__ast__Table_get_sym(t, s.parent)
	}
	return new bait__ast__FunDecl({})
}

function bait__ast__Table_get_overload(t, sym, op) {
	let s = sym
	while (true) {
		if (Map_contains(s.overloads, op)) {
			return (Map_get_or_init(s.overloads, op, () => new bait__ast__FunDecl({}))).$clone()
		}
		if (eq(s.parent, bait__ast__PLACEHOLDER_TYPE)) {
			break
		}
		s = bait__ast__Table_get_sym(t, s.parent)
	}
	return new bait__ast__FunDecl({})
}


function bait__ast__ArrayInfo({ elem_type = 0 }) {
	this.elem_type = elem_type
}
function bait__ast__ArrayInfo$C(o) {
	this.elem_type = o.elem_type
}
bait__ast__ArrayInfo$C.prototype = bait__ast__ArrayInfo.prototype
bait__ast__ArrayInfo.prototype.$clone = function () { return new bait__ast__ArrayInfo$C(this) }
function bait__ast__EnumInfo({ vals = new bait_Array({ data: [], length: 0 }) }) {
	this.vals = vals
}
function bait__ast__EnumInfo$C(o) {
	this.vals = o.vals ? new bait_Array({ data: [...o.vals.data], length: o.vals.length }) : o.vals
}
bait__ast__EnumInfo$C.prototype = bait__ast__EnumInfo.prototype
bait__ast__EnumInfo.prototype.$clone = function () { return new bait__ast__EnumInfo$C(this) }
function bait__ast__FunInfo({ is_alias = false, param_types = new bait_Array({ data: [], length: 0 }), return_type = 0 }) {
	this.is_alias = is_alias
	this.param_types = param_types
	this.return_type = return_type
}
function bait__ast__FunInfo$C(o) {
	this.is_alias = o.is_alias
	this.param_types = o.param_types ? new bait_Array({ data: [...o.param_types.data], length: o.param_types.length }) : o.param_types
	this.return_type = o.return_type
}
bait__ast__FunInfo$C.prototype = bait__ast__FunInfo.prototype
bait__ast__FunInfo.prototype.$clone = function () { return new bait__ast__FunInfo$C(this) }
function bait__ast__GenericInst({ concrete_types = new bait_Array({ data: [], length: 0 }) }) {
	this.concrete_types = concrete_types
}
function bait__ast__GenericInst$C(o) {
	this.concrete_types = o.concrete_types ? new bait_Array({ data: [...o.concrete_types.data], length: o.concrete_types.length }) : o.concrete_types
}
bait__ast__GenericInst$C.prototype = bait__ast__GenericInst.prototype
bait__ast__GenericInst.prototype.$clone = function () { return new bait__ast__GenericInst$C(this) }
function bait__ast__MapInfo({ key_type = 0, val_type = 0 }) {
	this.key_type = key_type
	this.val_type = val_type
}
function bait__ast__MapInfo$C(o) {
	this.key_type = o.key_type
	this.val_type = o.val_type
}
bait__ast__MapInfo$C.prototype = bait__ast__MapInfo.prototype
bait__ast__MapInfo.prototype.$clone = function () { return new bait__ast__MapInfo$C(this) }
function bait__ast__StructInfo({ fields = new bait_Array({ data: [], length: 0 }), generic_names = new bait_Array({ data: [], length: 0 }) }) {
	this.fields = fields
	this.generic_names = generic_names
}
function bait__ast__StructInfo$C(o) {
	this.fields = o.fields ? new bait_Array({ data: o.fields.data.map(($e0) => $e0.$clone()), length: o.fields.length }) : o.fields
	this.generic_names = o.generic_names ? new bait_Array({ data: [...o.generic_names.data], length: o.generic_names.length }) : o.generic_names
}
bait__ast__StructInfo$C.prototype = bait__ast__StructInfo.prototype
bait__ast__StructInfo.prototype.$clone = function () { return new bait__ast__StructInfo$C(this) }
function bait__ast__SumTypeInfo({ variants = new bait_Array({ data: [], length: 0 }) }) {
	this.variants = variants
}
function bait__ast__SumTypeInfo$C(o) {
	this.variants = o.variants ? new bait_Array({ data: [...o.variants.data], length: o.variants.length }) : o.variants
}
bait__ast__SumTypeInfo$C.prototype = bait__ast__SumTypeInfo.prototype
bait__ast__SumTypeInfo.prototype.$clone = function () { return new bait__ast__SumTypeInfo$C(this) }
function bait__ast__EmptyInfo({ }) {
}
function bait__ast__EmptyInfo$C(o) {
}
bait__ast__EmptyInfo$C.prototype = bait__ast__EmptyInfo.prototype
bait__ast__EmptyInfo.prototype.$clone = function () { return new bait__ast__EmptyInfo$C(this) }
function bait__ast__FunInfo_to_params(info) {
	let p = new bait_Array({ data: [], length: 0 })
	for (let _t115 = 0; _t115 < info.param_types.length; _t115++) {
		const typ = Array_get(info.param_types, _t115)
		Array_push(p, new bait__ast__Param({ typ: typ }))
	}
	return p
}


function bait__ast__Type(val) { return val }
const bait__ast__PLACEHOLDER_TYPE = bait__ast__new_type(0)
const bait__ast__ERROR_TYPE = bait__ast__new_type(1)
const bait__ast__VOID_TYPE = bait__ast__new_type(2)
const bait__ast__I8_TYPE = bait__ast__new_type(3)
const bait__ast__I16_TYPE = bait__ast__new_type(4)
const bait__ast__I32_TYPE = bait__ast__new_type(5)
const bait__ast__I64_TYPE = bait__ast__new_type(6)
const bait__ast__U8_TYPE = bait__ast__new_type(7)
const bait__ast__U16_TYPE = bait__ast__new_type(8)
const bait__ast__U32_TYPE = bait__ast__new_type(9)
const bait__ast__U64_TYPE = bait__ast__new_type(10)
const bait__ast__F32_TYPE = bait__ast__new_type(11)
const bait__ast__F64_TYPE = bait__ast__new_type(12)
const bait__ast__BOOL_TYPE = bait__ast__new_type(13)
const bait__ast__STRING_TYPE = bait__ast__new_type(14)
const bait__ast__ARRAY_TYPE = bait__ast__new_type(15)
const bait__ast__MAP_TYPE = bait__ast__new_type(16)
const bait__ast__ANY_TYPE = bait__ast__new_type(17)
const bait__ast__USER_TYPES_SPACE = 18
function bait__ast__new_type(t) {
	return t
}

function bait__ast__Type_idx(t) {
	return (t & 0xffff)
}

function bait__ast__Type_set_nr_amp(t, n) {
	return bait__ast__new_type((t & 0xff00ffff | i32(n << 16)))
}

function bait__ast__Type_get_nr_amp(t) {
	return (t >> 16 & 0xff)
}

function bait__ast__Type_is_int(t) {
	return t >= bait__ast__I8_TYPE && t <= bait__ast__U64_TYPE
}

function bait__ast__Type_is_signed_int(t) {
	return t >= bait__ast__I8_TYPE && t <= bait__ast__I64_TYPE
}

function bait__ast__Type_is_unsigned_int(t) {
	return t >= bait__ast__U8_TYPE && t <= bait__ast__U64_TYPE
}

const bait__ast__BUILTIN_STRUCT_TYPES = new bait_Array({ data: [bait__ast__STRING_TYPE, bait__ast__ARRAY_TYPE, bait__ast__MAP_TYPE], length: 3 })
const bait__ast__TypeKind = {
	other: 0,
	placeholder: 1,
	number: 2,
	string: 3,
	array: 4,
	map: 5,
	interface_: 6,
	struct_: 7,
	enum_: 8,
	alias_type: 9,
	sum_type: 10,
	fun_: 11,
	generic: 12,
	generic_inst: 13,
	result: 14,
}
function bait__ast__TypeSymbol({ pkg = from_js_string(""), mix_name = from_js_string(""), key = from_js_string(""), kind = 0, methods = new bait_Array({ data: [], length: 0 }), parent = 0, overloads = new bait_Map({ data: new Map([]), length: 0 }), is_pub = false, info = new bait__ast__EmptyInfo({}) }) {
	this.pkg = pkg
	this.mix_name = mix_name
	this.key = key
	this.kind = kind
	this.methods = methods
	this.parent = parent
	this.overloads = overloads
	this.is_pub = is_pub
	this.info = info
}
function bait__ast__TypeSymbol$C(o) {
	this.pkg = o.pkg
	this.mix_name = o.mix_name
	this.key = o.key
	this.kind = o.kind
	this.methods = o.methods ? new bait_Array({ data: o.methods.data.map(($e0) => $e0.$clone()), length: o.methods.length }) : o.methods
	this.parent = o.parent
	this.overloads = o.overloads ? new bait_Map({ data: new Map(Array.from(o.overloads.data, ([k, $e0]) => [k, $e0.$clone()])), length: o.overloads.length }) : o.overloads
	this.is_pub = o.is_pub
	this.info = o.info
}
bait__ast__TypeSymbol$C.prototype = bait__ast__TypeSymbol.prototype
bait__ast__TypeSymbol.prototype.$clone = function () { return new bait__ast__TypeSymbol$C(this) }
function bait__ast__TypeSymbol_lookup_key(sym) {
	if (sym.key.length > 0) {
		return sym.key
	}
	return sym.mix_name
}

function bait__ast__TypeSymbol_full_name(sym) {
	return sym.mix_name
}

function bait__ast__TypeSymbol_find_field(sym, name, t) {
	if (eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		return bait__ast__TypeSymbol_find_field(bait__ast__Table_get_sym(t, sym.parent), name, t)
	}
	if (sym.info instanceof bait__ast__StructInfo) {
		{
			const _fi2 = (sym.info).fields
			for (let _t118 = 0; _t118 < _fi2.length; _t118++) {
				const f = Array_get(_fi2, _t118)
				if (string_eq(f.name, name)) {
					return f.$clone()
				}
			}
		}
	}
	if (Array_contains_bait__ast__Type(bait__ast__BUILTIN_STRUCT_TYPES, sym.parent)) {
		const parent_sym = bait__ast__Table_get_sym(t, sym.parent)
		return bait__ast__TypeSymbol_find_field(parent_sym, name, t)
	}
	return new bait__ast__StructField({ typ: bait__ast__ERROR_TYPE })
}

function bait__ast__TypeSymbol_has_method(sym, name) {
	for (let _t120 = 0; _t120 < sym.methods.length; _t120++) {
		const m = Array_get(sym.methods, _t120)
		if (string_eq(m.name, name)) {
			return true
		}
	}
	return false
}

function bait__ast__Table_register_builtins(t) {
	_t122 = bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ mix_name: from_js_string("_") }))
	_t123 = bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ mix_name: from_js_string("_err") }))
	_t124 = bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ mix_name: from_js_string("void") }))
	_t125 = bait__ast__Table_register_num(t, from_js_string("i8"))
	_t126 = bait__ast__Table_register_num(t, from_js_string("i16"))
	_t127 = bait__ast__Table_register_num(t, from_js_string("i32"))
	_t128 = bait__ast__Table_register_num(t, from_js_string("i64"))
	_t129 = bait__ast__Table_register_num(t, from_js_string("u8"))
	_t130 = bait__ast__Table_register_num(t, from_js_string("u16"))
	_t131 = bait__ast__Table_register_num(t, from_js_string("u32"))
	_t132 = bait__ast__Table_register_num(t, from_js_string("u64"))
	_t133 = bait__ast__Table_register_num(t, from_js_string("f32"))
	_t134 = bait__ast__Table_register_num(t, from_js_string("f64"))
	_t135 = bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ mix_name: from_js_string("bool") }))
	_t136 = bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ mix_name: from_js_string("string"), kind: bait__ast__TypeKind.string }))
	_t137 = bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ mix_name: from_js_string("Array"), kind: bait__ast__TypeKind.array }))
	_t138 = bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ mix_name: from_js_string("Map"), kind: bait__ast__TypeKind.map }))
	_t139 = bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ mix_name: from_js_string("any") }))
}

function bait__ast__Table_register_num(t, name) {
	_t140 = bait__ast__Table_register_sym(t, new bait__ast__TypeSymbol({ mix_name: name, kind: bait__ast__TypeKind.number, is_pub: true }))
}


function bait__context__GenContext({ has_test_begin = false, has_test_end = false, test_fun_names = new bait_Array({ data: [], length: 0 }) }) {
	this.has_test_begin = has_test_begin
	this.has_test_end = has_test_end
	this.test_fun_names = test_fun_names
}
function bait__context__GenContext$C(o) {
	this.has_test_begin = o.has_test_begin
	this.has_test_end = o.has_test_end
	this.test_fun_names = o.test_fun_names ? new bait_Array({ data: [...o.test_fun_names.data], length: o.test_fun_names.length }) : o.test_fun_names
}
bait__context__GenContext$C.prototype = bait__context__GenContext.prototype
bait__context__GenContext.prototype.$clone = function () { return new bait__context__GenContext$C(this) }

function bait__context__Scope({ parent = null, objects = new bait_Map({ data: new Map([]), length: 0 }), redefined_syms = new bait_Array({ data: [], length: 0 }), is_local = false, is_closure = false }) {
	this.parent = parent
	this.objects = objects
	this.redefined_syms = redefined_syms
	this.is_local = is_local
	this.is_closure = is_closure
}
function bait__context__Scope$C(o) {
	this.parent = o.parent
	this.objects = o.objects ? new bait_Map({ data: new Map(Array.from(o.objects.data, ([k, $e0]) => [k, $e0.$clone()])), length: o.objects.length }) : o.objects
	this.redefined_syms = o.redefined_syms ? new bait_Array({ data: [...o.redefined_syms.data], length: o.redefined_syms.length }) : o.redefined_syms
	this.is_local = o.is_local
	this.is_closure = o.is_closure
}
bait__context__Scope$C.prototype = bait__context__Scope.prototype
bait__context__Scope.prototype.$clone = function () { return new bait__context__Scope$C(this) }
function bait__context__ScopeObject({ kind = 0, typ = 0, smartcast_from = 0, is_pub = false, is_mut = false, pkg = from_js_string(""), expr = new bait__ast__Void({}), noreturn = false, return_type = 0, params = new bait_Array({ data: [], length: 0 }), attrs = new bait_Array({ data: [], length: 0 }), generic_names = new bait_Array({ data: [], length: 0 }), key = from_js_string("") }) {
	this.kind = kind
	this.typ = typ
	this.smartcast_from = smartcast_from
	this.is_pub = is_pub
	this.is_mut = is_mut
	this.pkg = pkg
	this.expr = expr
	this.noreturn = noreturn
	this.return_type = return_type
	this.params = params
	this.attrs = attrs
	this.generic_names = generic_names
	this.key = key
}
function bait__context__ScopeObject$C(o) {
	this.kind = o.kind
	this.typ = o.typ
	this.smartcast_from = o.smartcast_from
	this.is_pub = o.is_pub
	this.is_mut = o.is_mut
	this.pkg = o.pkg
	this.expr = o.expr
	this.noreturn = o.noreturn
	this.return_type = o.return_type
	this.params = o.params ? new bait_Array({ data: o.params.data.map(($e0) => $e0.$clone()), length: o.params.length }) : o.params
	this.attrs = o.attrs ? new bait_Array({ data: o.attrs.data.map(($e0) => $e0.$clone()), length: o.attrs.length }) : o.attrs
	this.generic_names = o.generic_names ? new bait_Array({ data: [...o.generic_names.data], length: o.generic_names.length }) : o.generic_names
	this.key = o.key
}
bait__context__ScopeObject$C.prototype = bait__context__ScopeObject.prototype
bait__context__ScopeObject.prototype.$clone = function () { return new bait__context__ScopeObject$C(this) }
const bait__context__ObjectKind = {
	unknown: 0,
	variable: 1,
	constant: 2,
	function: 3,
	package_: 4,
	label: 5,
	static_: 6,
	type_: 7,
}
const bait__context__UNKNOWN_OBJECT = new bait__context__ScopeObject({ kind: bait__context__ObjectKind.unknown })
function bait__context__Scope_register(s, name, obj) {
	Map_set(s.objects, name, obj.$clone())
}

function bait__context__Scope_register_unique(s, name, obj) {
	if (bait__context__Scope_is_known(s, name)) {
		Array_push(s.redefined_syms, name)
		return 
	}
	Map_set(s.objects, name, obj.$clone())
}

function bait__context__Scope_get(s, name) {
	if (Map_contains(s.objects, name)) {
		return (Map_get_or_init(s.objects, name, () => new bait__context__ScopeObject({}))).$clone()
	}
	return bait__context__UNKNOWN_OBJECT.$clone()
}

function bait__context__Scope_get_parent(s, name) {
	if (Map_contains(s.objects, name)) {
		return (Map_get_or_init(s.objects, name, () => new bait__context__ScopeObject({}))).$clone()
	}
	if (!eq(s.parent, 0)) {
		return bait__context__Scope_get_parent(s.parent, name)
	}
	return bait__context__UNKNOWN_OBJECT.$clone()
}

function bait__context__Scope_update_parent(s, name, obj) {
	if (Map_contains(s.objects, name)) {
		Map_set(s.objects, name, obj.$clone())
		return 
	}
	if (!eq(s.parent, 0)) {
		bait__context__Scope_update_parent(s.parent, name, obj)
	}
}

function bait__context__Scope_is_captured(s, name) {
	let cur = s
	let crossed_closure = false
	while (cur.is_local) {
		if (Map_contains(cur.objects, name)) {
			return crossed_closure
		}
		crossed_closure = crossed_closure || cur.is_closure
		cur = cur.parent
	}
	return false
}

function bait__context__Scope_update_type(s, name, typ) {
	bait__context__Scope_smartcast(s, name, typ, 0)
}

function bait__context__Scope_smartcast(s, name, typ, bait_from) {
	const obj = bait__context__Scope_get_parent(s, name)
	let _t148 = undefined
	if (!eq(obj.smartcast_from, 0)) {
		_t148 = obj.smartcast_from
	} else {
		_t148 = bait_from
	}
	Map_set(s.objects, name, new bait__context__ScopeObject({ typ: typ, smartcast_from: _t148, kind: obj.kind, is_pub: obj.is_pub, is_mut: obj.is_mut, pkg: obj.pkg }))
}

function bait__context__Scope_is_known(s, name) {
	const obj = bait__context__Scope_get_parent(s, name)
	return !eq(obj.kind, bait__context__ObjectKind.unknown)
}

function bait__context__Scope_expect_unknown(s, name) {
	const obj = bait__context__Scope_get_parent(s, name)
	if (eq(obj.kind, bait__context__ObjectKind.unknown)) {
		return new Result({})
	}
	if (eq(obj.kind, bait__context__ObjectKind.package_)) {
		return error(from_js_string(`cannot shadow import \`${name.str}\``))
	}
	return error(from_js_string(`redefinition of \`${name.str}\``))
}

function bait__context__Scope_get_unique_redefinitions(s) {
	let unique_redefs = new bait_Array({ data: [], length: 0 })
	for (let _t150 = 0; _t150 < s.redefined_syms.length; _t150++) {
		const name = Array_get(s.redefined_syms, _t150)
		if (!Array_contains_string(unique_redefs, name)) {
			Array_push(unique_redefs, name)
		}
	}
	return unique_redefs
}


function bait__context__SemanticContext({ scopes = new bait_Map({ data: new Map([]), length: 0 }) }) {
	this.scopes = scopes
}
function bait__context__SemanticContext$C(o) {
	this.scopes = o.scopes ? new bait_Map({ data: new Map(o.scopes.data), length: o.scopes.length }) : o.scopes
}
bait__context__SemanticContext$C.prototype = bait__context__SemanticContext.prototype
bait__context__SemanticContext.prototype.$clone = function () { return new bait__context__SemanticContext$C(this) }
function bait__context__SemanticContext_obtain_root_scope(ctx, pkg) {
	return bait__context__SemanticContext_obtain_scope(ctx, pkg, 0)
}

function bait__context__SemanticContext_obtain_pkg_scope(ctx, pkg_name) {
	const builtin_scope = bait__context__SemanticContext_obtain_root_scope(ctx, from_js_string("builtin"))
	const pkg_scope = bait__context__SemanticContext_obtain_scope(ctx, pkg_name, builtin_scope)
	return pkg_scope
}

function bait__context__SemanticContext_obtain_scope(ctx, pkg, parent) {
	if (Map_contains(ctx.scopes, pkg)) {
		return Map_get_or_init(ctx.scopes, pkg, () => null)
	}
	const s = new bait__context__Scope({ parent: parent })
	Map_set(ctx.scopes, pkg, s)
	return s
}


function bait__lexer__char_len(text, pos) {
	const code = text.str.charCodeAt(pos)
	if (code >= 0xD800 && code <= 0xDBFF) {
		return 2
	}
	return 1
}


function bait__lexer__Lexer_comment_or_next(l) {
	if (eq(l.comment_mode, bait__lexer__CommentMode.discard)) {
		bait__lexer__Lexer_skip_comments(l)
		return bait__lexer__Lexer_next(l)
	}
	const start = i32(l.pos + 1)
	bait__lexer__Lexer_skip_line(l)
	l.val = string_trim_right(string_substr(l.text, start, i32(l.pos - 1)), from_js_string("\r"))
	return bait__token__Token.comment
}

function bait__lexer__Lexer_skip_comments(l) {
	while (true) {
		bait__lexer__Lexer_skip_line(l)
		bait__lexer__Lexer_skip_whitespace(l)
		if (!eq(string_get(l.text, l.pos), u8("/")) || !eq(string_get(l.text, i32(l.pos + 1)), u8("/"))) {
			break
		}
	}
}

function bait__lexer__Lexer_skip_line(l) {
	while (l.pos < l.text.length && !eq(string_get(l.text, l.pos), u8("\n"))) {
		l.pos += 1
	}
	l.pos += 1
	bait__lexer__Lexer_inc_line(l)
}


const bait__lexer__CommentMode = {
	discard: 0,
	store: 1,
}
function bait__lexer__Lexer({ comment_mode = 0, text = from_js_string(""), insert_semi = false, val = from_js_string(""), line_starts = new bait_Array({ data: [], length: 0 }), cur_line = 0, start = 0, pos = 0, is_str_interpol = false, is_str_dollar = false, str_quote = 0 }) {
	this.comment_mode = comment_mode
	this.text = text
	this.insert_semi = insert_semi
	this.val = val
	this.line_starts = line_starts
	this.cur_line = cur_line
	this.start = start
	this.pos = pos
	this.is_str_interpol = is_str_interpol
	this.is_str_dollar = is_str_dollar
	this.str_quote = str_quote
}
function bait__lexer__Lexer$C(o) {
	this.comment_mode = o.comment_mode
	this.text = o.text
	this.insert_semi = o.insert_semi
	this.val = o.val
	this.line_starts = o.line_starts ? new bait_Array({ data: [...o.line_starts.data], length: o.line_starts.length }) : o.line_starts
	this.cur_line = o.cur_line
	this.start = o.start
	this.pos = o.pos
	this.is_str_interpol = o.is_str_interpol
	this.is_str_dollar = o.is_str_dollar
	this.str_quote = o.str_quote
}
bait__lexer__Lexer$C.prototype = bait__lexer__Lexer.prototype
bait__lexer__Lexer.prototype.$clone = function () { return new bait__lexer__Lexer$C(this) }
function bait__lexer__Lexer_init(l, text, comment_mode) {
	l.comment_mode = comment_mode
	l.text = text
	l.line_starts = new bait_Array({ data: [-1], length: 1 })
	l.cur_line = 0
	l.pos = 0
}

function bait__lexer__Lexer_offset(l) {
	return l.pos
}

function bait__lexer__Lexer_val(l) {
	return l.val
}

function bait__lexer__Lexer_line(l) {
	return i32(l.cur_line + 1)
}

function bait__lexer__Lexer_col(l) {
	return i32(l.start - Array_get(l.line_starts, l.cur_line))
}

function bait__lexer__Lexer_pos(l) {
	return new bait__token__Pos({ line: bait__lexer__Lexer_line(l), col: bait__lexer__Lexer_col(l) })
}

function bait__lexer__Lexer_next(l) {
	bait__lexer__Lexer_skip_whitespace(l)
	l.start = l.pos
	if (eq(l.pos, l.text.length)) {
		return bait__token__Token.eof
	}
	const c = string_get(l.text, l.pos)
	l.pos += 1
	l.insert_semi = false
	if (bait__lexer__is_name_start_char(c)) {
		return bait__lexer__Lexer_name_or_key(l)
	}
	if (u8_is_digit(c)) {
		return bait__lexer__Lexer_number(l)
	}
	if (eq(c, u8("'")) || eq(c, u8("\""))) {
		return bait__lexer__Lexer_string_val(l, c)
	}
	if (l.is_str_interpol && eq(c, u8("}"))) {
		l.is_str_interpol = false
		return bait__lexer__Lexer_string_val(l, l.str_quote)
	}
	if (eq(c, u8("\`"))) {
		return bait__lexer__Lexer_char_val(l)
	}
	if (eq(c, u8("#"))) {
		l.pos += 1
		bait__lexer__Lexer_name_val(l)
		return bait__token__Token.hash
	}
	if (eq(c, u8("@"))) {
		l.pos += 1
		bait__lexer__Lexer_name_val(l)
		return bait__token__Token.attr
	}
	if (eq(c, u8("/")) && eq(string_get(l.text, l.pos), u8("/"))) {
		return bait__lexer__Lexer_comment_or_next(l)
	}
	return bait__lexer__Lexer_simple_token(l, c)
}

function bait__lexer__Lexer_simple_token(l, c) {
	l.val = from_js_string("")
	if (eq(c, u8("\n"))) {
		bait__lexer__Lexer_inc_line(l)
		return bait__token__Token.semicolon
	} else if (eq(c, u8("."))) {
		if (eq(string_get(l.text, l.pos), u8("."))) {
			l.pos += 1
			return bait__token__Token.dotdot
		}
		return bait__token__Token.dot
	} else if (eq(c, u8(","))) {
		return bait__token__Token.comma
	} else if (eq(c, u8("+"))) {
		if (eq(string_get(l.text, l.pos), u8("="))) {
			l.pos += 1
			return bait__token__Token.plus_assign
		}
		return bait__token__Token.plus
	} else if (eq(c, u8("-"))) {
		if (eq(string_get(l.text, l.pos), u8("="))) {
			l.pos += 1
			return bait__token__Token.minus_assign
		}
		return bait__token__Token.minus
	} else if (eq(c, u8("*"))) {
		if (eq(string_get(l.text, l.pos), u8("="))) {
			l.pos += 1
			return bait__token__Token.mul_assign
		}
		return bait__token__Token.mul
	} else if (eq(c, u8("/"))) {
		if (eq(string_get(l.text, l.pos), u8("="))) {
			l.pos += 1
			return bait__token__Token.div_assign
		}
		return bait__token__Token.div
	} else if (eq(c, u8("%"))) {
		if (eq(string_get(l.text, l.pos), u8("="))) {
			l.pos += 1
			return bait__token__Token.mod_assign
		}
		return bait__token__Token.mod
	} else if (eq(c, u8("="))) {
		if (eq(string_get(l.text, l.pos), u8("="))) {
			l.pos += 1
			return bait__token__Token.eq
		}
		return bait__token__Token.assign
	} else if (eq(c, u8(":"))) {
		if (eq(string_get(l.text, l.pos), u8("="))) {
			l.pos += 1
			return bait__token__Token.decl_assign
		}
		return bait__token__Token.colon
	} else if (eq(c, u8("!"))) {
		if (eq(string_get(l.text, l.pos), u8("="))) {
			l.pos += 1
			return bait__token__Token.ne
		}
		return bait__token__Token.excl
	} else if (eq(c, u8("<"))) {
		if (eq(string_get(l.text, l.pos), u8("="))) {
			l.pos += 1
			return bait__token__Token.le
		}
		if (eq(string_get(l.text, l.pos), u8("<"))) {
			l.pos += 1
			return bait__token__Token.lshift
		}
		return bait__token__Token.lt
	} else if (eq(c, u8(">"))) {
		if (eq(string_get(l.text, l.pos), u8("="))) {
			l.pos += 1
			return bait__token__Token.ge
		}
		if (eq(string_get(l.text, l.pos), u8(">"))) {
			l.pos += 1
			return bait__token__Token.rshift
		}
		return bait__token__Token.gt
	} else if (eq(c, u8(";"))) {
		return bait__token__Token.semicolon
	} else if (eq(c, u8("("))) {
		return bait__token__Token.lpar
	} else if (eq(c, u8(")"))) {
		return bait__token__Token.rpar
	} else if (eq(c, u8("["))) {
		return bait__token__Token.lsqr
	} else if (eq(c, u8("]"))) {
		l.insert_semi = true
		return bait__token__Token.rsqr
	} else if (eq(c, u8("{"))) {
		return bait__token__Token.lcur
	} else if (eq(c, u8("}"))) {
		return bait__token__Token.rcur
	} else if (eq(c, u8("~"))) {
		return bait__token__Token.tilde
	} else if (eq(c, u8("&"))) {
		return bait__token__Token.amp
	} else if (eq(c, u8("|"))) {
		return bait__token__Token.pipe
	} else if (eq(c, u8("^"))) {
		return bait__token__Token.caret
	} else if (eq(c, u8("$"))) {
		if (l.is_str_dollar) {
			l.is_str_dollar = false
			return bait__token__Token.str_dollar
		}
		return bait__token__Token.dollar
	} else {
		return bait__lexer__Lexer_unexpected_char(l)
	}
}

function bait__lexer__Lexer_name_val(l) {
	l.start = i32(l.pos - 1)
	while (l.pos < l.text.length && bait__lexer__is_name_char(string_get(l.text, l.pos))) {
		l.pos += 1
	}
	l.val = string_substr(l.text, l.start, l.pos)
}

function bait__lexer__Lexer_name_or_key(l) {
	bait__lexer__Lexer_name_val(l)
	const tok = bait__token__kind_from_string(l.val)
	if (eq(tok, bait__token__Token.key_return) || eq(tok, bait__token__Token.key_break) || eq(tok, bait__token__Token.key_continue)) {
		l.insert_semi = true
	}
	return tok
}

function bait__lexer__Lexer_string_val(l, quote) {
	const is_foreign = eq(string_get(l.text, i32(l.pos - 2)), u8("."))
	l.start = l.pos
	while (l.pos < l.text.length) {
		const c = string_get(l.text, l.pos)
		l.pos += 1
		if (eq(c, quote)) {
			l.val = string_substr(l.text, l.start, i32(l.pos - 1))
			return bait__token__Token.string
		}
		if (eq(c, u8("\n"))) {
			bait__lexer__Lexer_save_line(l)
		} else if (eq(c, u8("\\"))) {
			l.pos += 1
		} else if (!is_foreign && eq(c, u8("$")) && eq(string_get(l.text, l.pos), u8("{"))) {
			l.is_str_interpol = true
			l.is_str_dollar = true
			l.str_quote = quote
			l.pos -= 1
			l.val = string_substr(l.text, l.start, l.pos)
			return bait__token__Token.string
		}
	}
	l.val = from_js_string("unclosed string literal [L0010]")
	return bait__token__Token.error
}

function bait__lexer__Lexer_char_val(l) {
	l.start = l.pos
	while (l.pos < l.text.length) {
		const c = string_get(l.text, l.pos)
		l.pos += 1
		if (eq(c, u8("\`"))) {
			break
		}
		if (eq(c, u8("\\"))) {
			l.pos += 1
		}
	}
	l.val = string_substr(l.text, l.start, i32(l.pos - 1))
	return bait__token__Token.char
}

function bait__lexer__Lexer_unexpected_char(l) {
	const start = i32(l.pos - 1)
	let end = i32(start + bait__lexer__char_len(l.text, start))
	if (end > l.text.length) {
		end = l.text.length
	}
	l.pos = end
	l.val = from_js_string(`unexpected char ${string_substr(l.text, start, end).str} [L0001]`)
	return bait__token__Token.error
}

function bait__lexer__Lexer_inc_line(l) {
	bait__lexer__Lexer_save_line(l)
	l.cur_line = i32(l.line_starts.length - 1)
}

function bait__lexer__Lexer_save_line(l) {
	Array_push(l.line_starts, i32(l.pos - 1))
}

function bait__lexer__Lexer_skip_whitespace(l) {
	while (l.pos < l.text.length) {
		const c = string_get(l.text, l.pos)
		if (eq(c, u8("\n"))) {
			if (l.insert_semi) {
				return 
			}
			l.pos += 1
			bait__lexer__Lexer_inc_line(l)
		} else if (eq(c, u8(" ")) || eq(c, u8("\t")) || eq(c, u8("\r"))) {
			l.pos += 1
		} else {
			break
		}
	}
}

function bait__lexer__is_name_start_char(c) {
	return u8_is_upper(c) || u8_is_lower(c) || eq(c, u8("_"))
}

function bait__lexer__is_name_char(c) {
	return bait__lexer__is_name_start_char(c) || u8_is_digit(c)
}


function bait__lexer__Lexer_number(l) {
	l.start = i32(l.pos - 1)
	let is_dec = false
	let c = string_get(l.text, l.pos)
	if (eq(string_get(l.text, l.start), u8("0"))) {
		if (eq(c, u8("b"))) {
			bait__lexer__Lexer_advance_bin_number(l)
		} else if (eq(c, u8("o"))) {
			bait__lexer__Lexer_advance_oct_number(l)
		} else if (eq(c, u8("x"))) {
			bait__lexer__Lexer_advance_hex_number(l)
		} else if (u8_is_digit(c)) {
			l.val = from_js_string("leading zeros in decimal numbers are not allowed [L0020]")
			return bait__token__Token.error
		} else {
			is_dec = true
		}
	} else {
		bait__lexer__Lexer_advance_dec_number(l)
		is_dec = true
	}
	if (!is_dec && eq(i32(l.pos - l.start), 2)) {
		const prefix = string_substr(l.text, l.start, l.pos)
		l.val = from_js_string(`missing number part after \`${prefix.str}\` [L0021]`)
		return bait__token__Token.error
	}
	c = string_get(l.text, l.pos)
	if (eq(c, u8("."))) {
		if (eq(string_get(l.text, i32(l.pos + 1)), u8("."))) {
			l.val = string_substr(l.text, l.start, l.pos)
			return bait__token__Token.integer
		}
		if (!is_dec) {
			l.val = from_js_string("floats must be decimal numbers (base 10) [L0022]")
			return bait__token__Token.error
		}
		l.pos += 1
		bait__lexer__Lexer_advance_dec_number(l)
		l.val = string_substr(l.text, l.start, l.pos)
		if (string_ends_with(l.val, from_js_string("."))) {
			l.val = from_js_string(`float should have a digit after decimal point, e.g. ${l.val.str}0 [L0024]`)
			return bait__token__Token.error
		}
		return bait__token__Token.float
	}
	if (bait__lexer__is_name_char(c)) {
		l.val = from_js_string(`invalid suffix ${u8_str(c).str} on number [L0023]`)
		return bait__token__Token.error
	}
	l.val = string_substr(l.text, l.start, l.pos)
	return bait__token__Token.integer
}

function bait__lexer__Lexer_advance_dec_number(l) {
	while (l.pos < l.text.length && u8_is_digit(string_get(l.text, l.pos))) {
		l.pos += 1
	}
}

function bait__lexer__Lexer_advance_bin_number(l) {
	l.pos += 1
	while (l.pos < l.text.length && u8_is_bin_digit(string_get(l.text, l.pos))) {
		l.pos += 1
	}
}

function bait__lexer__Lexer_advance_oct_number(l) {
	l.pos += 1
	while (l.pos < l.text.length && u8_is_oct_digit(string_get(l.text, l.pos))) {
		l.pos += 1
	}
}

function bait__lexer__Lexer_advance_hex_number(l) {
	l.pos += 1
	while (l.pos < l.text.length && u8_is_hex_digit(string_get(l.text, l.pos))) {
		l.pos += 1
	}
}


function bait__parser__Parser_expr(p, precedence) {
	let _r40_249 = bait__parser__Parser_single_expr(p)
	if (_r40_249.is_error) {
		return _r40_249
	}
	let node = _r40_249.data
	while (true) {
		if (eq(p.tok, bait__token__Token.lpar) && eq(p.line, p.prev_line) && precedence < bait__token__Precedence.index && (node instanceof bait__ast__IndexExpr || node instanceof bait__ast__CallExpr)) {
			let _r40_574 = bait__parser__Parser_expr_call(p, node)
			if (_r40_574.is_error) {
				return _r40_574
			}
			node = _r40_574.data
			continue
		}
		if (!(precedence < bait__token__Token_precedence(p.tok))) {
			break
		}
		if (eq(p.tok, bait__token__Token.dot)) {
			let _r40_689 = bait__parser__Parser_dot_expr(p, node)
			if (_r40_689.is_error) {
				return _r40_689
			}
			node = _r40_689.data
		} else if (eq(p.tok, bait__token__Token.dotdot)) {
			let _r40_750 = bait__parser__Parser_range_expr(p, node)
			if (_r40_750.is_error) {
				return _r40_750
			}
			node = _r40_750.data
		} else if (eq(p.tok, bait__token__Token.lsqr) && eq(p.line, p.prev_line)) {
			let _r40_891 = bait__parser__Parser_index_expr(p, node)
			if (_r40_891.is_error) {
				return _r40_891
			}
			node = _r40_891.data
		} else if (eq(p.tok, bait__token__Token.key_as)) {
			let _r40_949 = bait__parser__Parser_as_cast(p, node)
			if (_r40_949.is_error) {
				return _r40_949
			}
			node = _r40_949.data
		} else if (bait__token__Token_is_infix(p.tok)) {
			let _r40_1010 = bait__parser__Parser_infix_expr(p, node)
			if (_r40_1010.is_error) {
				return _r40_1010
			}
			node = _r40_1010.data
		} else {
			return new Result({ data: node })
		}
	}
	return new Result({ data: node })
}

function bait__parser__Parser_single_expr(p) {
	if (eq(p.tok, bait__token__Token.hash)) {
		let _r40_1154 = bait__parser__Parser_hash_expr(p)
		if (_r40_1154.is_error) {
			return _r40_1154
		}
		return new Result({ data: _r40_1154.data })
	} else if (eq(p.tok, bait__token__Token.char)) {
		return new Result({ data: bait__parser__Parser_char_literal(p) })
	} else if (eq(p.tok, bait__token__Token.dollar)) {
		let _r40_1240 = bait__parser__Parser_comptime_expr(p)
		if (_r40_1240.is_error) {
			return _r40_1240
		}
		return new Result({ data: _r40_1240.data })
	} else if (eq(p.tok, bait__token__Token.dot)) {
		let _r40_1282 = bait__parser__Parser_enum_val(p, false)
		if (_r40_1282.is_error) {
			return _r40_1282
		}
		return new Result({ data: _r40_1282.data })
	} else if (eq(p.tok, bait__token__Token.dotdot)) {
		let _r40_1346 = bait__parser__Parser_range_expr(p, new bait__ast__Void({}))
		if (_r40_1346.is_error) {
			return _r40_1346
		}
		return new Result({ data: _r40_1346.data })
	} else if (eq(p.tok, bait__token__Token.float)) {
		return new Result({ data: bait__parser__Parser_float_literal(p) })
	} else if (eq(p.tok, bait__token__Token.integer)) {
		return new Result({ data: bait__parser__Parser_integer_literal(p) })
	} else if (eq(p.tok, bait__token__Token.lsqr)) {
		let _r40_1476 = bait__parser__Parser_array_init(p)
		if (_r40_1476.is_error) {
			return _r40_1476
		}
		return new Result({ data: _r40_1476.data })
	} else if (eq(p.tok, bait__token__Token.lpar)) {
		let _r40_1514 = bait__parser__Parser_par_expr(p)
		if (_r40_1514.is_error) {
			return _r40_1514
		}
		return new Result({ data: _r40_1514.data })
	} else if (eq(p.tok, bait__token__Token.name)) {
		let _r40_1558 = bait__parser__Parser_name_expr(p, bait__ast__Language.bait)
		if (_r40_1558.is_error) {
			return _r40_1558
		}
		return new Result({ data: _r40_1558.data })
	} else if (eq(p.tok, bait__token__Token.string)) {
		let _r40_1609 = bait__parser__Parser_string_literal(p, bait__ast__Language.bait)
		if (_r40_1609.is_error) {
			return _r40_1609
		}
		return new Result({ data: _r40_1609.data })
	} else if (eq(p.tok, bait__token__Token.key_fun)) {
		let _r40_1650 = bait__parser__Parser_anon_fun(p)
		if (_r40_1650.is_error) {
			return _r40_1650
		}
		return new Result({ data: _r40_1650.data })
	} else if (eq(p.tok, bait__token__Token.key_false) || eq(p.tok, bait__token__Token.key_true)) {
		return new Result({ data: bait__parser__Parser_bool_literal(p) })
	} else if (eq(p.tok, bait__token__Token.key_if)) {
		let _r40_1751 = bait__parser__Parser_if_match(p, true)
		if (_r40_1751.is_error) {
			return _r40_1751
		}
		return new Result({ data: _r40_1751.data })
	} else if (eq(p.tok, bait__token__Token.key_match)) {
		let _r40_1806 = bait__parser__Parser_match_as_if_expr(p, true)
		if (_r40_1806.is_error) {
			return _r40_1806
		}
		return new Result({ data: _r40_1806.data })
	} else if (eq(p.tok, bait__token__Token.key_mut)) {
		let _r40_1849 = bait__parser__Parser_ident(p, bait__ast__Language.bait)
		if (_r40_1849.is_error) {
			return _r40_1849
		}
		return new Result({ data: _r40_1849.data })
	} else if (eq(p.tok, bait__token__Token.amp) || eq(p.tok, bait__token__Token.key_not) || eq(p.tok, bait__token__Token.minus) || eq(p.tok, bait__token__Token.mul) || eq(p.tok, bait__token__Token.tilde)) {
		let _r40_1921 = bait__parser__Parser_prefix_expr(p)
		if (_r40_1921.is_error) {
			return _r40_1921
		}
		return new Result({ data: _r40_1921.data })
	} else if (eq(p.tok, bait__token__Token.key_typeof)) {
		let _r40_1968 = bait__parser__Parser_typeof_expr(p)
		if (_r40_1968.is_error) {
			return _r40_1968
		}
		return new Result({ data: _r40_1968.data })
	} else if (eq(p.tok, bait__token__Token.error)) {
		return error(p.val)
	} else {
		let msg = from_js_string(`invalid expression: kind = ${bait__token__Token_str(p.tok).str}`)
		if (p.val.length > 0) {
			msg = string_add(msg, from_js_string(`, val = ${p.val.str}`))
		}
		return error(msg)
	}
}

function bait__parser__Parser_expr_list(p) {
	let exprs = new bait_Array({ data: [], length: 0 })
	while (true) {
		let _r40_2270 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
		if (_r40_2270.is_error) {
			return _r40_2270
		}
		Array_push(exprs, _r40_2270.data)
		if (!eq(p.tok, bait__token__Token.comma)) {
			break
		}
		bait__parser__Parser_next(p)
	}
	return new Result({ data: exprs })
}

function bait__parser__Parser_array_init(p) {
	const pos = bait__parser__Parser_pos(p)
	let _r40_2451 = bait__parser__Parser_check(p, bait__token__Token.lsqr)
	if (_r40_2451.is_error) {
		return _r40_2451
	}
_r40_2451.data
	if (eq(p.tok, bait__token__Token.rsqr)) {
		bait__parser__Parser_next(p)
		let _r40_2543 = bait__parser__Parser_parse_type(p)
		if (_r40_2543.is_error) {
			const err = _r40_2543.msg
			_r40_2543.data = bait__ast__PLACEHOLDER_TYPE
		}
		const elem_type = _r40_2543.data
		const typ = bait__ast__Table_find_or_register_array(p.table, elem_type)
		let length_expr = bait__ast__NO_EXPR
		let cap_expr = bait__ast__NO_EXPR
		if (eq(p.tok, bait__token__Token.lcur)) {
			bait__parser__Parser_next(p)
			while (!eq(p.tok, bait__token__Token.rcur)) {
				let _r40_2806 = bait__parser__Parser_check_name(p)
				if (_r40_2806.is_error) {
					return _r40_2806
				}
				const key = _r40_2806.data
				let _r40_2831 = bait__parser__Parser_check(p, bait__token__Token.assign)
				if (_r40_2831.is_error) {
					return _r40_2831
				}
_r40_2831.data
				let _r40_2859 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
				if (_r40_2859.is_error) {
					return _r40_2859
				}
				const expr = _r40_2859.data
				if (string_eq(key, from_js_string("length"))) {
					length_expr = bait__ast__Pool_add_expr(p.pool, expr)
				} else if (string_eq(key, from_js_string("cap"))) {
					cap_expr = bait__ast__Pool_add_expr(p.pool, expr)
				} else {
					return error(from_js_string(`invalid array init field: ${key.str}`))
				}
			}
			let _r40_3086 = bait__parser__Parser_check(p, bait__token__Token.rcur)
			if (_r40_3086.is_error) {
				return _r40_3086
			}
_r40_3086.data
		}
		return new Result({ data: new bait__ast__ArrayInit({ typ: typ, elem_type: elem_type, length_expr: length_expr, cap_expr: cap_expr, pos: pos.$clone() }) })
	}
	let exprs = new bait_Array({ data: [], length: 0 })
	while (!eq(p.tok, bait__token__Token.rsqr)) {
		let _r40_3357 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
		if (_r40_3357.is_error) {
			return _r40_3357
		}
		Array_push(exprs, bait__ast__Pool_add_expr(p.pool, _r40_3357.data))
		if (eq(p.tok, bait__token__Token.comma)) {
			bait__parser__Parser_next(p)
		}
	}
	let _r40_3420 = bait__parser__Parser_check(p, bait__token__Token.rsqr)
	if (_r40_3420.is_error) {
		return _r40_3420
	}
_r40_3420.data
	bait__parser__Parser_skip(p, bait__token__Token.semicolon)
	return new Result({ data: new bait__ast__ArrayInit({ exprs: exprs, pos: pos.$clone() }) })
}

function bait__parser__Parser_as_cast(p, left) {
	const pos = bait__parser__Parser_pos(p)
	let _r40_3593 = bait__parser__Parser_check(p, bait__token__Token.key_as)
	if (_r40_3593.is_error) {
		return _r40_3593
	}
_r40_3593.data
	let _r40_3620 = bait__parser__Parser_parse_type(p)
	if (_r40_3620.is_error) {
		return _r40_3620
	}
	const bait_target = _r40_3620.data
	return new Result({ data: new bait__ast__AsCast({ bait_target: bait_target, expr: bait__ast__Pool_add_expr(p.pool, left), pos: pos.$clone() }) })
}

function bait__parser__Parser_bool_literal(p) {
	const pos = bait__parser__Parser_pos(p)
	const val = eq(p.tok, bait__token__Token.key_true)
	bait__parser__Parser_next(p)
	return new bait__ast__BoolLiteral({ val: val, pos: pos.$clone() })
}

function bait__parser__Parser_char_literal(p) {
	const pos = bait__parser__Parser_pos(p)
	const val = p.val
	bait__parser__Parser_next(p)
	return new bait__ast__CharLiteral({ val: val, pos: pos.$clone() })
}

function bait__parser__Parser_comptime_expr(p) {
	if (eq(bait__parser__Parser_peek(p), bait__token__Token.key_if)) {
		let _r40_4106 = bait__parser__Parser_if_match(p, false)
		if (_r40_4106.is_error) {
			return _r40_4106
		}
		return new Result({ data: _r40_4106.data })
	}
	let _r40_4135 = bait__parser__Parser_comptime_var(p)
	if (_r40_4135.is_error) {
		return _r40_4135
	}
	return new Result({ data: _r40_4135.data })
}

function bait__parser__Parser_comptime_var(p) {
	const pos = bait__parser__Parser_pos(p)
	bait__parser__Parser_next(p)
	let _r40_4245 = bait__parser__Parser_check_name(p)
	if (_r40_4245.is_error) {
		return _r40_4245
	}
	const name = _r40_4245.data
	const kind = bait__token__comptime_var_from_string(name)
	if (eq(kind, bait__token__ComptimeVar.unknown)) {
		return error(from_js_string(`invalid comptime var \`$${name.str}\``))
	}
	return new Result({ data: new bait__ast__ComptimeVar({ kind: kind, pos: pos.$clone() }) })
}

function bait__parser__Parser_dot_expr(p, left) {
	const pos = bait__parser__Parser_pos(p)
	let _r40_4546 = bait__parser__Parser_check(p, bait__token__Token.dot)
	if (_r40_4546.is_error) {
		return _r40_4546
	}
_r40_4546.data
	if (eq(bait__parser__Parser_peek(p), bait__token__Token.lpar)) {
		let _r40_4599 = bait__parser__Parser_method_call(p, left)
		if (_r40_4599.is_error) {
			return _r40_4599
		}
		return new Result({ data: _r40_4599.data })
	}
	let _r40_4633 = bait__parser__Parser_check_name(p)
	if (_r40_4633.is_error) {
		return _r40_4633
	}
	const name = _r40_4633.data
	return new Result({ data: new bait__ast__SelectorExpr({ expr: bait__ast__Pool_add_expr(p.pool, left), field_name: name, pos: pos.$clone() }) })
}

function bait__parser__Parser_enum_val(p, has_name) {
	const pos = bait__parser__Parser_pos(p)
	let name = from_js_string("")
	if (has_name) {
		let _r40_4854 = bait__parser__Parser_check_name(p)
		if (_r40_4854.is_error) {
			return _r40_4854
		}
		name = _r40_4854.data
		if (p.expr_pkg.length > 0) {
			name = bait__parser__Parser_prepend_expr_pkg(p, name)
		} else {
			name = bait__parser__Parser_prepend_pkg(p, name)
		}
	}
	let _r40_4982 = bait__parser__Parser_check(p, bait__token__Token.dot)
	if (_r40_4982.is_error) {
		return _r40_4982
	}
_r40_4982.data
	let _r40_5009 = bait__parser__Parser_check_name(p)
	if (_r40_5009.is_error) {
		return _r40_5009
	}
	const val = _r40_5009.data
	return new Result({ data: new bait__ast__EnumVal({ name: name, val: val, pos: pos.$clone() }) })
}

function bait__parser__Parser_hash_expr(p) {
	let _r40_5137 = bait__parser__Parser_parse_lang(p)
	if (_r40_5137.is_error) {
		return _r40_5137
	}
	const lang = _r40_5137.data
	if (!eq(p.tok, bait__token__Token.string)) {
		if (eq(lang, bait__ast__Language.js)) {
			p.expr_pkg = from_js_string("JS")
		} else if (eq(lang, bait__ast__Language.c)) {
			p.expr_pkg = from_js_string("C")
		}
		let _r40_5276 = bait__parser__Parser_name_expr(p, lang)
		if (_r40_5276.is_error) {
			return _r40_5276
		}
		return new Result({ data: _r40_5276.data })
	}
	let _r40_5318 = bait__parser__Parser_string_literal(p, bait__ast__Language.bait)
	if (_r40_5318.is_error) {
		return _r40_5318
	}
	const str_node = (_r40_5318.data).$clone()
	return new Result({ data: new bait__ast__HashExpr({ lang: lang, val: str_node.val, pos: (str_node.pos).$clone() }) })
}

function bait__parser__Parser_ident(p, lang) {
	const pos = bait__parser__Parser_pos(p)
	let is_mut = eq(p.tok, bait__token__Token.key_mut)
	if (is_mut) {
		bait__parser__Parser_next(p)
	}
	if (p.is_for_init) {
		is_mut = true
	}
	let _r40_5624 = bait__parser__Parser_check_name(p)
	if (_r40_5624.is_error) {
		return _r40_5624
	}
	const name = _r40_5624.data
	return new Result({ data: new bait__ast__Ident({ name: name, pkg: bait__parser__Parser_get_expr_pkg(p), is_mut: is_mut, pos: pos.$clone(), lang: lang }) })
}

function bait__parser__Parser_index_expr(p, left) {
	const pos = bait__parser__Parser_pos(p)
	let _r40_5826 = bait__parser__Parser_check(p, bait__token__Token.lsqr)
	if (_r40_5826.is_error) {
		return _r40_5826
	}
_r40_5826.data
	let _r40_5849 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r40_5849.is_error) {
		return _r40_5849
	}
	const index = _r40_5849.data
	let _r40_5866 = bait__parser__Parser_check(p, bait__token__Token.rsqr)
	if (_r40_5866.is_error) {
		return _r40_5866
	}
_r40_5866.data
	bait__parser__Parser_skip(p, bait__token__Token.semicolon)
	return new Result({ data: new bait__ast__IndexExpr({ left: bait__ast__Pool_add_expr(p.pool, left), index: bait__ast__Pool_add_expr(p.pool, index), pos: pos.$clone() }) })
}

function bait__parser__Parser_infix_expr(p, left) {
	const pos = bait__parser__Parser_pos(p)
	const op_tok = p.tok
	bait__parser__Parser_next(p)
	let _r40_6140 = bait__parser__Parser_expr(p, bait__token__Token_precedence(op_tok))
	if (_r40_6140.is_error) {
		return _r40_6140
	}
	const right = _r40_6140.data
	return new Result({ data: new bait__ast__InfixExpr({ left: bait__ast__Pool_add_expr(p.pool, left), right: bait__ast__Pool_add_expr(p.pool, right), op: op_tok, pos: pos.$clone() }) })
}

function bait__parser__Parser_map_init(p) {
	const pos = bait__parser__Parser_pos(p)
	bait__parser__Parser_next(p)
	if (eq(p.tok, bait__token__Token.lsqr)) {
		let _r40_6384 = bait__parser__Parser_parse_map_type(p)
		if (_r40_6384.is_error) {
			return _r40_6384
		}
		const map_type = _r40_6384.data
		return new Result({ data: new bait__ast__MapInit({ typ: map_type, pos: pos.$clone() }) })
	}
	let keys = new bait_Array({ data: [], length: 0 })
	let vals = new bait_Array({ data: [], length: 0 })
	let _r40_6509 = bait__parser__Parser_check(p, bait__token__Token.lcur)
	if (_r40_6509.is_error) {
		return _r40_6509
	}
_r40_6509.data
	while (!eq(p.tok, bait__token__Token.rcur)) {
		let _r40_6572 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
		if (_r40_6572.is_error) {
			return _r40_6572
		}
		Array_push(keys, bait__ast__Pool_add_expr(p.pool, _r40_6572.data))
		let _r40_6599 = bait__parser__Parser_check(p, bait__token__Token.colon)
		if (_r40_6599.is_error) {
			return _r40_6599
		}
_r40_6599.data
		let _r40_6638 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
		if (_r40_6638.is_error) {
			return _r40_6638
		}
		Array_push(vals, bait__ast__Pool_add_expr(p.pool, _r40_6638.data))
	}
	bait__parser__Parser_next(p)
	return new Result({ data: new bait__ast__MapInit({ keys: keys, vals: vals, pos: pos.$clone() }) })
}

function bait__parser__Parser_name_expr(p, lang) {
	if (string_eq(p.val, from_js_string("_"))) {
		const pos = bait__parser__Parser_pos(p)
		bait__parser__Parser_next(p)
		return new Result({ data: new bait__ast__BlankIdent({ pos: pos.$clone() }) })
	}
	if (eq(bait__parser__Parser_peek(p), bait__token__Token.dot)) {
		if (eq(lang, bait__ast__Language.js)) {
			let _r40_6958 = bait__parser__Parser_check_name(p)
			if (_r40_6958.is_error) {
				return _r40_6958
			}
			p.expr_pkg = string_add(p.expr_pkg, string_add(from_js_string("."), _r40_6958.data))
			let _r40_6975 = bait__parser__Parser_check(p, bait__token__Token.dot)
			if (_r40_6975.is_error) {
				return _r40_6975
			}
_r40_6975.data
		} else if (Map_contains(p.import_aliases, p.val)) {
			p.expr_pkg = Map_get_or_init(p.import_aliases, p.val, () => from_js_string(""))
			bait__parser__Parser_next(p)
			bait__parser__Parser_next(p)
		}
	}
	if (string_eq(p.val, from_js_string("map"))) {
		let _r40_7137 = bait__parser__Parser_map_init(p)
		if (_r40_7137.is_error) {
			return _r40_7137
		}
		return new Result({ data: _r40_7137.data })
	}
	if (eq(bait__parser__Parser_peek(p), bait__token__Token.lpar)) {
		let _r40_7192 = bait__parser__Parser_fun_call(p, lang)
		if (_r40_7192.is_error) {
			return _r40_7192
		}
		return new Result({ data: _r40_7192.data })
	}
	const capitalised = u8_is_upper(string_get(p.val, 0)) && !string_is_upper(p.val)
	if (p.is_struct_possible) {
		if (eq(bait__parser__Parser_peek(p), bait__token__Token.lcur) && (u8_is_upper(string_get(p.val, 0)) || string_eq(p.val, from_js_string("string")) || eq(lang, bait__ast__Language.c))) {
			let _r40_7566 = bait__parser__Parser_struct_init(p)
			if (_r40_7566.is_error) {
				return _r40_7566
			}
			return new Result({ data: _r40_7566.data })
		}
		if (eq(bait__parser__Parser_peek(p), bait__token__Token.lsqr) && capitalised) {
			let _r40_7638 = bait__parser__Parser_struct_init(p)
			if (_r40_7638.is_error) {
				return _r40_7638
			}
			return new Result({ data: _r40_7638.data })
		}
	}
	if (capitalised && eq(bait__parser__Parser_peek(p), bait__token__Token.dot)) {
		let _r40_7711 = bait__parser__Parser_enum_val(p, true)
		if (_r40_7711.is_error) {
			return _r40_7711
		}
		return new Result({ data: _r40_7711.data })
	}
	if (eq(bait__parser__Parser_peek(p), bait__token__Token.string) && string_eq(p.val, from_js_string("js"))) {
		bait__parser__Parser_next(p)
		let _r40_7802 = bait__parser__Parser_string_literal(p, bait__ast__Language.js)
		if (_r40_7802.is_error) {
			return _r40_7802
		}
		return new Result({ data: _r40_7802.data })
	}
	let _r40_7828 = bait__parser__Parser_ident(p, lang)
	if (_r40_7828.is_error) {
		return _r40_7828
	}
	return new Result({ data: _r40_7828.data })
}

function bait__parser__Parser_float_literal(p) {
	const n = new bait__ast__FloatLiteral({ val: p.val, pos: bait__parser__Parser_pos(p) })
	bait__parser__Parser_next(p)
	return n.$clone()
}

function bait__parser__Parser_integer_literal(p) {
	const n = new bait__ast__IntegerLiteral({ val: p.val, pos: bait__parser__Parser_pos(p) })
	bait__parser__Parser_next(p)
	return n.$clone()
}

function bait__parser__Parser_par_expr(p) {
	const pos = bait__parser__Parser_pos(p)
	bait__parser__Parser_next(p)
	let _r40_8205 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r40_8205.is_error) {
		return _r40_8205
	}
	const expr = _r40_8205.data
	let _r40_8227 = bait__parser__Parser_check(p, bait__token__Token.rpar)
	if (_r40_8227.is_error) {
		return _r40_8227
	}
_r40_8227.data
	return new Result({ data: new bait__ast__ParExpr({ expr: bait__ast__Pool_add_expr(p.pool, expr), pos: pos.$clone() }) })
}

function bait__parser__Parser_prefix_expr(p) {
	const pos = bait__parser__Parser_pos(p)
	const op = p.tok
	bait__parser__Parser_next(p)
	let _r40_8413 = bait__parser__Parser_expr(p, bait__token__Precedence.prefix)
	if (_r40_8413.is_error) {
		return _r40_8413
	}
	const right = _r40_8413.data
	return new Result({ data: new bait__ast__PrefixExpr({ op: op, right: bait__ast__Pool_add_expr(p.pool, right), pos: pos.$clone() }) })
}

function bait__parser__Parser_range_expr(p, low) {
	const pos = bait__parser__Parser_pos(p)
	let _r40_8592 = bait__parser__Parser_check(p, bait__token__Token.dotdot)
	if (_r40_8592.is_error) {
		return _r40_8592
	}
_r40_8592.data
	let _t226 = undefined
	if (eq(p.tok, bait__token__Token.rsqr)) {
		_t226 = new bait__ast__Void({})
	} else {
			let _r40_8666 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
		if (_r40_8666.is_error) {
			return _r40_8666
		}
		_t226 = _r40_8666.data
	}
	const high = _t226
	return new Result({ data: new bait__ast__RangeExpr({ low: bait__ast__Pool_add_expr(p.pool, low), high: bait__ast__Pool_add_expr(p.pool, high), pos: pos.$clone() }) })
}

function bait__parser__Parser_string_literal(p, lang) {
	const pos = bait__parser__Parser_pos(p)
	if (!eq(bait__parser__Parser_peek(p), bait__token__Token.str_dollar)) {
		const val = p.val
		bait__parser__Parser_next(p)
		return new Result({ data: new bait__ast__StringLiteral({ lang: lang, val: val, pos: pos.$clone() }) })
	}
	let vals = new bait_Array({ data: [], length: 0 })
	let exprs = new bait_Array({ data: [], length: 0 })
	while (eq(p.tok, bait__token__Token.string)) {
		Array_push(vals, p.val)
		bait__parser__Parser_next(p)
		if (!eq(p.tok, bait__token__Token.str_dollar)) {
			break
		}
		bait__parser__Parser_next(p)
		let _r40_9186 = bait__parser__Parser_check(p, bait__token__Token.lcur)
		if (_r40_9186.is_error) {
			return _r40_9186
		}
_r40_9186.data
		let _r40_9225 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
		if (_r40_9225.is_error) {
			return _r40_9225
		}
		Array_push(exprs, bait__ast__Pool_add_expr(p.pool, _r40_9225.data))
	}
	return new Result({ data: new bait__ast__StringInterLiteral({ vals: vals, exprs: exprs, pos: pos.$clone() }) })
}

function bait__parser__Parser_typeof_expr(p) {
	const pos = bait__parser__Parser_pos(p)
	let _r40_9398 = bait__parser__Parser_check(p, bait__token__Token.key_typeof)
	if (_r40_9398.is_error) {
		return _r40_9398
	}
_r40_9398.data
	let _r40_9418 = bait__parser__Parser_check(p, bait__token__Token.lpar)
	if (_r40_9418.is_error) {
		return _r40_9418
	}
_r40_9418.data
	let _r40_9441 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r40_9441.is_error) {
		return _r40_9441
	}
	const expr = _r40_9441.data
	let _r40_9463 = bait__parser__Parser_check(p, bait__token__Token.rpar)
	if (_r40_9463.is_error) {
		return _r40_9463
	}
_r40_9463.data
	return new Result({ data: new bait__ast__TypeOf({ expr: bait__ast__Pool_add_expr(p.pool, expr), pos: pos.$clone() }) })
}


function bait__parser__Parser_for_loop(p, label) {
	const pos = bait__parser__Parser_pos(p)
	bait__parser__Parser_next(p)
	if (eq(bait__parser__Parser_peek(p), bait__token__Token.decl_assign)) {
		let _r41_304 = bait__parser__Parser_for_classic_loop(p, label, pos)
		if (_r41_304.is_error) {
			return _r41_304
		}
		return new Result({ data: _r41_304.data })
	}
	if (eq(bait__parser__Parser_peek(p), bait__token__Token.key_in) || eq(bait__parser__Parser_peek(p), bait__token__Token.comma) || eq(p.tok, bait__token__Token.key_mut)) {
		let _r41_413 = bait__parser__Parser_for_in_loop(p, label, pos)
		if (_r41_413.is_error) {
			return _r41_413
		}
		return new Result({ data: _r41_413.data })
	}
	p.is_struct_possible = false
	let _r41_473 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r41_473.is_error) {
		return _r41_473
	}
	const cond = _r41_473.data
	p.is_struct_possible = true
	let _r41_536 = bait__parser__Parser_parse_block(p)
	if (_r41_536.is_error) {
		return _r41_536
	}
	const stmts = _r41_536.data
	return new Result({ data: new bait__ast__ForLoop({ label: label, cond: bait__ast__Pool_add_expr(p.pool, cond), stmts: stmts, pos: pos.$clone() }) })
}

function bait__parser__Parser_for_classic_loop(p, label, pos) {
	p.is_for_init = true
	let _r41_768 = bait__parser__Parser_assign_stmt(p)
	if (_r41_768.is_error) {
		return _r41_768
	}
	const init = _r41_768.data
	p.is_for_init = false
	let _r41_816 = bait__parser__Parser_check(p, bait__token__Token.semicolon)
	if (_r41_816.is_error) {
		return _r41_816
	}
_r41_816.data
	let _r41_839 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r41_839.is_error) {
		return _r41_839
	}
	const cond = _r41_839.data
	let _r41_863 = bait__parser__Parser_check(p, bait__token__Token.semicolon)
	if (_r41_863.is_error) {
		return _r41_863
	}
_r41_863.data
	let _r41_884 = bait__parser__Parser_stmt(p)
	if (_r41_884.is_error) {
		return _r41_884
	}
	const inc = _r41_884.data
	let _r41_913 = bait__parser__Parser_parse_block(p)
	if (_r41_913.is_error) {
		return _r41_913
	}
	const stmts = _r41_913.data
	return new Result({ data: new bait__ast__ForClassicLoop({ label: label, init: bait__ast__Pool_add_stmt(p.pool, init), cond: bait__ast__Pool_add_expr(p.pool, cond), inc: bait__ast__Pool_add_stmt(p.pool, inc), stmts: stmts, pos: pos.$clone() }) })
}

function bait__parser__Parser_for_in_loop(p, label, pos) {
	let idxvar = new bait__ast__TmpVar({})
	if (eq(bait__parser__Parser_peek(p), bait__token__Token.comma)) {
		let _r41_1268 = bait__parser__Parser_check_name(p)
		if (_r41_1268.is_error) {
			return _r41_1268
		}
		idxvar = new bait__ast__Ident({ name: _r41_1268.data })
		bait__parser__Parser_next(p)
	}
	let is_mut = false
	if (eq(p.tok, bait__token__Token.key_mut)) {
		is_mut = true
		bait__parser__Parser_next(p)
	}
	let _r41_1418 = bait__parser__Parser_check_name(p)
	if (_r41_1418.is_error) {
		return _r41_1418
	}
	let valvar = new bait__ast__Ident({ name: _r41_1418.data, is_mut: is_mut })
	let _r41_1453 = bait__parser__Parser_check(p, bait__token__Token.key_in)
	if (_r41_1453.is_error) {
		return _r41_1453
	}
_r41_1453.data
	p.is_struct_possible = false
	let _r41_1509 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r41_1509.is_error) {
		return _r41_1509
	}
	const expr = _r41_1509.data
	p.is_struct_possible = true
	let _r41_1572 = bait__parser__Parser_parse_block(p)
	if (_r41_1572.is_error) {
		return _r41_1572
	}
	const stmts = _r41_1572.data
	return new Result({ data: new bait__ast__ForInLoop({ label: label, idxvar: bait__ast__Pool_add_expr(p.pool, idxvar), valvar: valvar.$clone(), expr: bait__ast__Pool_add_expr(p.pool, expr), stmts: stmts, pos: pos.$clone() }) })
}


function bait__parser__Parser_fun_decl(p) {
	const pos = bait__parser__Parser_pos(p)
	const is_pub = bait__parser__Parser_check_pub(p)
	let _r42_259 = bait__parser__Parser_check(p, bait__token__Token.key_fun)
	if (_r42_259.is_error) {
		return _r42_259
	}
_r42_259.data
	Map_clear(p.generic_scope)
	let lang = bait__ast__Language.bait
	let is_method = false
	let params = new bait_Array({ data: [], length: 0 })
	if (eq(p.tok, bait__token__Token.lpar)) {
		is_method = true
		bait__parser__Parser_next(p)
		let is_mut = false
		if (eq(p.tok, bait__token__Token.key_mut)) {
			is_mut = true
			bait__parser__Parser_next(p)
		}
		let _r42_593 = bait__parser__Parser_check_name(p)
		if (_r42_593.is_error) {
			return _r42_593
		}
		const rec_name = _r42_593.data
		let _r42_626 = bait__parser__Parser_parse_type(p)
		if (_r42_626.is_error) {
			return _r42_626
		}
		let rec_type = _r42_626.data
		if (is_mut) {
			rec_type = bait__ast__Type_set_nr_amp(rec_type, 1)
		}
		Array_push(params, new bait__ast__Param({ is_mut: is_mut, name: rec_name, typ: rec_type }))
		let _r42_784 = bait__parser__Parser_check(p, bait__token__Token.rpar)
		if (_r42_784.is_error) {
			return _r42_784
		}
_r42_784.data
	}
	let _r42_818 = bait__parser__Parser_parse_ffi_pkg(p)
	if (_r42_818.is_error) {
		return _r42_818
	}
	const ffi = _r42_818.data
	lang = ffi.lang
	let key = from_js_string("")
	if (!eq(lang, bait__ast__Language.bait)) {
		key = string_add(ffi.pkg, from_js_string("."))
	}
	let _r42_952 = bait__parser__Parser_check_name(p)
	if (_r42_952.is_error) {
		return _r42_952
	}
	const name = _r42_952.data
	key = string_add(key, name)
	const is_test = string_starts_with(name, from_js_string("test_"))
	if (is_method) {
		key = from_js_string(`${i32_str(Array_get(params, 0).typ).str}.${name.str}`)
	} else if (eq(lang, bait__ast__Language.bait)) {
		key = bait__parser__Parser_prepend_pkg(p, key)
	}
	let _r42_1177 = bait__parser__Parser_generic_type_names(p)
	if (_r42_1177.is_error) {
		return _r42_1177
	}
	const generic_names = _r42_1177.data
	let _r42_1199 = bait__parser__Parser_check(p, bait__token__Token.lpar)
	if (_r42_1199.is_error) {
		return _r42_1199
	}
_r42_1199.data
	let _r42_1226 = bait__parser__Parser_fun_params(p)
	if (_r42_1226.is_error) {
		return _r42_1226
	}
	Array_push_many(params, _r42_1226.data)
	let _r42_1249 = bait__parser__Parser_check(p, bait__token__Token.rpar)
	if (_r42_1249.is_error) {
		return _r42_1249
	}
_r42_1249.data
	let return_type = bait__ast__VOID_TYPE
	if (!eq(p.tok, bait__token__Token.lcur) && eq(pos.line, p.line)) {
		let _r42_1357 = bait__parser__Parser_parse_type(p)
		if (_r42_1357.is_error) {
			return _r42_1357
		}
		return_type = _r42_1357.data
	}
	let node = new bait__ast__FunDecl({ is_test: is_test, is_pub: is_pub, name: name, key: key, generic_names: generic_names, params: params, return_type: return_type, noreturn: Array_bait__ast__Attribute_has(p.attributes, from_js_string("noreturn")), attrs: p.attributes, lang: lang, pos: pos.$clone() })
	if (is_method) {
		let sym = bait__ast__Table_get_sym(p.table, Array_get(params, 0).typ)
		if (eq(lang, bait__ast__Language.bait) && bait__ast__TypeSymbol_has_method(sym, name)) {
			return error(from_js_string(`Method "${name.str}" already exists on type "${sym.mix_name.str}"`))
		}
		Array_push(sym.methods, node.$clone())
		Array_set(p.table.type_symbols, bait__ast__Type_idx(Array_get(params, 0).typ), sym)
	} else {
		let param_types = new bait_Array({ data: [], length: 0 })
		for (let _t240 = 0; _t240 < params.length; _t240++) {
			const param = Array_get(params, _t240)
			Array_push(param_types, param.typ)
		}
		node.typ = bait__ast__Table_find_or_register_fun(p.table, param_types, return_type, false)
		if (eq(lang, bait__ast__Language.bait)) {
			bait__context__Scope_register_unique(p.pkg_scope, name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.function, typ: node.typ, pkg: p.pkg_name, is_pub: is_pub, noreturn: Array_bait__ast__Attribute_has(p.attributes, from_js_string("noreturn")), return_type: return_type, params: params, attrs: p.attributes, generic_names: generic_names, key: key }))
		} else {
			let ffi_scope = bait__context__SemanticContext_obtain_root_scope(p.sema_ctx, ffi.pkg)
			bait__context__Scope_register(ffi_scope, name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.function, is_pub: true, return_type: return_type, params: params, key: key }))
		}
	}
	p.attributes = new bait_Array({ data: [], length: 0 })
	if (eq(lang, bait__ast__Language.bait)) {
		let _r42_2787 = bait__parser__Parser_parse_block(p)
		if (_r42_2787.is_error) {
			return _r42_2787
		}
		node.stmts = _r42_2787.data
	}
	Map_clear(p.generic_scope)
	node.is_method = is_method
	return new Result({ data: node })
}

function bait__parser__Parser_anon_fun(p) {
	const pos = bait__parser__Parser_pos(p)
	let _r42_2940 = bait__parser__Parser_check(p, bait__token__Token.key_fun)
	if (_r42_2940.is_error) {
		return _r42_2940
	}
_r42_2940.data
	let _r42_2962 = bait__parser__Parser_check(p, bait__token__Token.lpar)
	if (_r42_2962.is_error) {
		return _r42_2962
	}
_r42_2962.data
	let _r42_2984 = bait__parser__Parser_fun_params(p)
	if (_r42_2984.is_error) {
		return _r42_2984
	}
	const params = _r42_2984.data
	let _r42_3003 = bait__parser__Parser_check(p, bait__token__Token.rpar)
	if (_r42_3003.is_error) {
		return _r42_3003
	}
_r42_3003.data
	let return_type = bait__ast__VOID_TYPE
	if (!eq(p.tok, bait__token__Token.lcur)) {
		let _r42_3088 = bait__parser__Parser_parse_type(p)
		if (_r42_3088.is_error) {
			return _r42_3088
		}
		return_type = _r42_3088.data
	}
	let param_types = new bait_Array({ data: [], length: 0 })
	for (let _t243 = 0; _t243 < params.length; _t243++) {
		const param = Array_get(params, _t243)
		Array_push(param_types, param.typ)
	}
	const typ = bait__ast__Table_find_or_register_fun(p.table, param_types, return_type, true)
	let _r42_3279 = bait__parser__Parser_parse_block(p)
	if (_r42_3279.is_error) {
		return _r42_3279
	}
	const stmts = _r42_3279.data
	return new Result({ data: new bait__ast__AnonFun({ decl: bait__ast__Pool_add_stmt(p.pool, new bait__ast__FunDecl({ name: from_js_string(`_anon_${i32_str(p.file_uid).str}_${i32_str(bait__lexer__Lexer_offset(p.lexer)).str}`), params: params, return_type: return_type, stmts: stmts })), typ: typ, pos: pos.$clone() }) })
}

function bait__parser__Parser_fun_params(p) {
	let params = new bait_Array({ data: [], length: 0 })
	while (!eq(p.tok, bait__token__Token.rpar)) {
		const pos = bait__parser__Parser_pos(p)
		let is_mut = false
		if (eq(p.tok, bait__token__Token.key_mut)) {
			is_mut = true
			bait__parser__Parser_next(p)
		}
		let _r42_3747 = bait__parser__Parser_check_name(p)
		if (_r42_3747.is_error) {
			return _r42_3747
		}
		let _r42_3772 = bait__parser__Parser_parse_type(p)
		if (_r42_3772.is_error) {
			return _r42_3772
		}
		const param = new bait__ast__Param({ is_mut: is_mut, name: _r42_3747.data, typ: _r42_3772.data, pos: pos.$clone() })
		Array_push(params, param.$clone())
		if (!eq(p.tok, bait__token__Token.rpar)) {
			let _r42_3848 = bait__parser__Parser_check(p, bait__token__Token.comma)
			if (_r42_3848.is_error) {
				return _r42_3848
			}
_r42_3848.data
		}
	}
	return new Result({ data: params })
}

function bait__parser__Parser_fun_call(p, lang) {
	const pos = bait__parser__Parser_pos(p)
	let _r42_3977 = bait__parser__Parser_check_name(p)
	if (_r42_3977.is_error) {
		return _r42_3977
	}
	const name = _r42_3977.data
	const pkg = bait__parser__Parser_get_expr_pkg(p)
	let _r42_4020 = bait__parser__Parser_check(p, bait__token__Token.lpar)
	if (_r42_4020.is_error) {
		return _r42_4020
	}
_r42_4020.data
	let _r42_4041 = bait__parser__Parser_call_args(p)
	if (_r42_4041.is_error) {
		return _r42_4041
	}
	const args = _r42_4041.data
	let _r42_4066 = bait__parser__Parser_check(p, bait__token__Token.rpar)
	if (_r42_4066.is_error) {
		return _r42_4066
	}
_r42_4066.data
	let _r42_4092 = bait__parser__Parser_or_block(p)
	if (_r42_4092.is_error) {
		return _r42_4092
	}
	const or_block = _r42_4092.data
	return new Result({ data: new bait__ast__CallExpr({ pkg: pkg, name: name, args: args, or_block: or_block.$clone(), pos: pos.$clone(), lang: lang }) })
}

function bait__parser__Parser_method_call(p, left) {
	const pos = bait__parser__Parser_pos(p)
	let _r42_4306 = bait__parser__Parser_check_name(p)
	if (_r42_4306.is_error) {
		return _r42_4306
	}
	const name = _r42_4306.data
	let _r42_4326 = bait__parser__Parser_check(p, bait__token__Token.lpar)
	if (_r42_4326.is_error) {
		return _r42_4326
	}
_r42_4326.data
	let _r42_4347 = bait__parser__Parser_call_args(p)
	if (_r42_4347.is_error) {
		return _r42_4347
	}
	const args = _r42_4347.data
	let _r42_4372 = bait__parser__Parser_check(p, bait__token__Token.rpar)
	if (_r42_4372.is_error) {
		return _r42_4372
	}
_r42_4372.data
	let _r42_4398 = bait__parser__Parser_or_block(p)
	if (_r42_4398.is_error) {
		return _r42_4398
	}
	const or_block = _r42_4398.data
	return new Result({ data: new bait__ast__CallExpr({ is_method: true, left: bait__ast__Pool_add_expr(p.pool, left), name: name, args: args, or_block: or_block.$clone(), pos: pos.$clone() }) })
}

function bait__parser__Parser_expr_call(p, callee) {
	const pos = bait__parser__Parser_pos(p)
	let _r42_4688 = bait__parser__Parser_check(p, bait__token__Token.lpar)
	if (_r42_4688.is_error) {
		return _r42_4688
	}
_r42_4688.data
	let _r42_4709 = bait__parser__Parser_call_args(p)
	if (_r42_4709.is_error) {
		return _r42_4709
	}
	const args = _r42_4709.data
	let _r42_4734 = bait__parser__Parser_check(p, bait__token__Token.rpar)
	if (_r42_4734.is_error) {
		return _r42_4734
	}
_r42_4734.data
	let _r42_4760 = bait__parser__Parser_or_block(p)
	if (_r42_4760.is_error) {
		return _r42_4760
	}
	const or_block = _r42_4760.data
	return new Result({ data: new bait__ast__CallExpr({ left: bait__ast__Pool_add_expr(p.pool, callee), args: args, or_block: or_block.$clone(), pos: pos.$clone() }) })
}

function bait__parser__Parser_call_args(p) {
	let args = new bait_Array({ data: [], length: 0 })
	while (!eq(p.tok, bait__token__Token.rpar)) {
		const is_mut = eq(p.tok, bait__token__Token.key_mut)
		let _r42_5141 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
		if (_r42_5141.is_error) {
			return _r42_5141
		}
		Array_push(args, new bait__ast__CallArg({ is_mut: is_mut, expr: bait__ast__Pool_add_expr(p.pool, _r42_5141.data) }))
		if (!eq(p.tok, bait__token__Token.rpar)) {
			if (eq(p.tok, bait__token__Token.eof)) {
				break
			}
			let _r42_5229 = bait__parser__Parser_check(p, bait__token__Token.comma)
			if (_r42_5229.is_error) {
				return _r42_5229
			}
_r42_5229.data
		}
	}
	return new Result({ data: args })
}

function bait__parser__Parser_or_block(p) {
	if (eq(p.tok, bait__token__Token.excl)) {
		bait__parser__Parser_next(p)
		return new Result({ data: new bait__ast__OrBlock({ kind: bait__ast__OrKind.prop, uid: from_js_string(`_r${i32_str(p.file_uid).str}_${i32_str(bait__lexer__Lexer_offset(p.lexer)).str}`) }) })
	}
	if (eq(p.tok, bait__token__Token.key_or) && eq(bait__parser__Parser_peek(p), bait__token__Token.lcur)) {
		bait__parser__Parser_next(p)
		let _r42_5545 = bait__parser__Parser_parse_block(p)
		if (_r42_5545.is_error) {
			return _r42_5545
		}
		const stmts = _r42_5545.data
		return new Result({ data: new bait__ast__OrBlock({ kind: bait__ast__OrKind.block, stmts: stmts, uid: from_js_string(`_r${i32_str(p.file_uid).str}_${i32_str(bait__lexer__Lexer_offset(p.lexer)).str}`) }) })
	}
	return new Result({ data: new bait__ast__OrBlock({ kind: bait__ast__OrKind.none }) })
}


function bait__parser__Parser_if_match(p, is_expr) {
	const pos = bait__parser__Parser_pos(p)
	const is_comptime = eq(p.tok, bait__token__Token.dollar)
	let branches = new bait_Array({ data: [], length: 0 })
	let has_else = false
	while (true) {
		const bpos = bait__parser__Parser_pos(p)
		if (is_comptime) {
			let _r43_388 = bait__parser__Parser_check(p, bait__token__Token.dollar)
			if (_r43_388.is_error) {
				return _r43_388
			}
_r43_388.data
		}
		if (eq(p.tok, bait__token__Token.key_else)) {
			bait__parser__Parser_next(p)
			if (eq(p.tok, bait__token__Token.lcur)) {
				has_else = true
				let _r43_529 = bait__parser__Parser_parse_block(p)
				if (_r43_529.is_error) {
					return _r43_529
				}
				const stmts = _r43_529.data
				Array_push(branches, new bait__ast__IfBranch({ cond: bait__ast__NO_EXPR, stmts: stmts, pos: bpos.$clone() }))
				break
			}
			if (is_comptime) {
				let _r43_677 = bait__parser__Parser_check(p, bait__token__Token.dollar)
				if (_r43_677.is_error) {
					return _r43_677
				}
_r43_677.data
			}
		}
		let _r43_731 = bait__parser__Parser_check(p, bait__token__Token.key_if)
		if (_r43_731.is_error) {
			return _r43_731
		}
_r43_731.data
		p.is_struct_possible = false
		let _r43_789 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
		if (_r43_789.is_error) {
			return _r43_789
		}
		const cond = _r43_789.data
		p.is_struct_possible = true
		let _r43_855 = bait__parser__Parser_parse_block(p)
		if (_r43_855.is_error) {
			return _r43_855
		}
		const stmts = _r43_855.data
		Array_push(branches, new bait__ast__IfBranch({ cond: bait__ast__Pool_add_expr(p.pool, cond), stmts: stmts, pos: bpos.$clone() }))
		if ((is_comptime && !eq(p.tok, bait__token__Token.dollar)) || (!is_comptime && !eq(p.tok, bait__token__Token.key_else))) {
			break
		}
	}
	return new Result({ data: new bait__ast__IfMatch({ is_comptime: is_comptime, is_expr: is_expr, has_else: has_else, branches: branches, pos: pos.$clone() }) })
}

function bait__parser__Parser_match_as_if_expr(p, is_expr) {
	const pos = bait__parser__Parser_pos(p)
	let has_else = false
	let branches = new bait_Array({ data: [], length: 0 })
	let _r43_1340 = bait__parser__Parser_check(p, bait__token__Token.key_match)
	if (_r43_1340.is_error) {
		return _r43_1340
	}
_r43_1340.data
	p.is_struct_possible = false
	let _r43_1401 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r43_1401.is_error) {
		return _r43_1401
	}
	const cond_left = _r43_1401.data
	p.is_struct_possible = true
	let _r43_1450 = bait__parser__Parser_check(p, bait__token__Token.lcur)
	if (_r43_1450.is_error) {
		return _r43_1450
	}
_r43_1450.data
	while (!eq(p.tok, bait__token__Token.rcur)) {
		const bpos = bait__parser__Parser_pos(p)
		if (eq(p.tok, bait__token__Token.key_else)) {
			bait__parser__Parser_next(p)
			has_else = true
			let _r43_1584 = bait__parser__Parser_parse_block(p)
			if (_r43_1584.is_error) {
				return _r43_1584
			}
			const stmts = _r43_1584.data
			Array_push(branches, new bait__ast__IfBranch({ cond: bait__ast__NO_EXPR, stmts: stmts, pos: bpos.$clone() }))
			break
		}
		p.is_struct_possible = false
		let _r43_1746 = bait__parser__Parser_expr_list(p)
		if (_r43_1746.is_error) {
			return _r43_1746
		}
		const right_conds = _r43_1746.data
		p.is_struct_possible = true
		let _r43_1812 = bait__parser__Parser_parse_block(p)
		if (_r43_1812.is_error) {
			return _r43_1812
		}
		const stmts = _r43_1812.data
		Array_push(branches, new bait__ast__IfBranch({ cond: bait__ast__Pool_add_expr(p.pool, bait__parser__Parser_cond_list_to_infix(p, cond_left, right_conds, bpos)), stmts: stmts, pos: bpos.$clone() }))
	}
	let _r43_1975 = bait__parser__Parser_check(p, bait__token__Token.rcur)
	if (_r43_1975.is_error) {
		return _r43_1975
	}
_r43_1975.data
	return new Result({ data: new bait__ast__IfMatch({ is_expr: is_expr, is_match: true, has_else: has_else, branches: branches, pos: pos.$clone() }) })
}

function bait__parser__Parser_cond_list_to_infix(p, left, right_conds, pos) {
	let cond = new bait__ast__InfixExpr({ op: bait__token__Token.eq, left: bait__ast__Pool_add_expr(p.pool, left), right: bait__ast__Pool_add_expr(p.pool, Array_last(right_conds)), is_match: true, pos: pos.$clone() })
	for (let i = i32(right_conds.length - 2); i >= 0; i -= 1) {
		cond = new bait__ast__InfixExpr({ op: bait__token__Token.key_or, left: bait__ast__Pool_add_expr(p.pool, new bait__ast__InfixExpr({ op: bait__token__Token.eq, left: bait__ast__Pool_add_expr(p.pool, left), right: bait__ast__Pool_add_expr(p.pool, Array_get(right_conds, i)), is_match: true, pos: pos.$clone() })), right: bait__ast__Pool_add_expr(p.pool, cond), pos: pos.$clone() })
	}
	return cond.$clone()
}


function bait__parser__Parser_add_builtin_imports(p) {
	if (string_eq(p.pkg_name, from_js_string("builtin"))) {
		return new bait_Array({ data: [], length: 0 })
	}
	let imports = new bait_Array({ data: [], length: 0 })
	Array_push(imports, new bait__ast__Import({ name: from_js_string("builtin"), alias: from_js_string("builtin") }))
	if (p.pref.is_test && !string_eq(p.pkg_name, from_js_string("main"))) {
		Array_push(imports, new bait__ast__Import({ name: p.pkg_name }))
	}
	return imports
}

function bait__parser__Parser_foreign_import(p, pos) {
	const name = p.val
	bait__parser__Parser_next(p)
	let _r44_681 = bait__parser__Parser_check(p, bait__token__Token.key_as)
	if (_r44_681.is_error) {
		return _r44_681
	}
_r44_681.data
	let _r44_706 = bait__parser__Parser_parse_lang(p)
	if (_r44_706.is_error) {
		return _r44_706
	}
	const lang = _r44_706.data
	let alias = from_js_string("")
	if (eq(lang, bait__ast__Language.js)) {
		let _r44_779 = bait__parser__Parser_check_name(p)
		if (_r44_779.is_error) {
			return _r44_779
		}
		alias = bait__ast__Language_prepend_to(lang, _r44_779.data)
	} else if (eq(lang, bait__ast__Language.c)) {
		let _r44_828 = bait__parser__Parser_check_name(p)
		if (_r44_828.is_error) {
			return _r44_828
		}
		_t259 = _r44_828.data
	}
	return new Result({ data: new bait__ast__Import({ name: name, alias: alias, lang: lang, pos: pos.$clone() }) })
}

function bait__parser__Parser_bait_import(p, pos) {
	let _r44_1043 = bait__parser__Parser_check_name(p)
	if (_r44_1043.is_error) {
		return _r44_1043
	}
	let name_parts = new bait_Array({ data: [_r44_1043.data], length: 1 })
	while (eq(p.tok, bait__token__Token.dot)) {
		bait__parser__Parser_next(p)
		let _r44_1110 = bait__parser__Parser_check_name(p)
		if (_r44_1110.is_error) {
			return _r44_1110
		}
		Array_push(name_parts, _r44_1110.data)
	}
	const name = Array_string_join(name_parts, from_js_string("."))
	let alias = Array_last(name_parts)
	if (eq(p.tok, bait__token__Token.key_as)) {
		bait__parser__Parser_next(p)
		let _r44_1274 = bait__parser__Parser_check_name(p)
		if (_r44_1274.is_error) {
			return _r44_1274
		}
		alias = _r44_1274.data
	}
	return new Result({ data: new bait__ast__Import({ name: name, alias: alias, pos: pos.$clone() }) })
}

function bait__parser__Parser_import_stmts(p) {
	let imports = bait__parser__Parser_add_builtin_imports(p)
	while (eq(p.tok, bait__token__Token.key_import)) {
		const pos = bait__parser__Parser_pos(p)
		bait__parser__Parser_next(p)
		let _t261 = undefined
		if (eq(p.tok, bait__token__Token.string)) {
					let _r44_1550 = bait__parser__Parser_foreign_import(p, pos)
			if (_r44_1550.is_error) {
				return _r44_1550
			}
			_t261 = _r44_1550.data
		} else {
					let _r44_1579 = bait__parser__Parser_bait_import(p, pos)
			if (_r44_1579.is_error) {
				return _r44_1579
			}
			_t261 = _r44_1579.data
		}
		let imp = (_t261).$clone()
		Map_set(p.import_aliases, imp.alias, imp.name)
		Array_push(imports, imp.$clone())
	}
	return new Result({ data: imports })
}


function bait__parser__Parser({ pref = new bait__preference__Prefs({}), path = from_js_string(""), file_uid = 0, eofs = 0, tok = 0, next_tok = 0, val = from_js_string(""), prev_line = 0, line = 0, col = 0, pkg_name = from_js_string(""), pkg_scope = 0, import_aliases = new bait_Map({ data: new Map([]), length: 0 }), generic_scope = new bait_Map({ data: new Map([]), length: 0 }), attributes = new bait_Array({ data: [], length: 0 }), expr_pkg = from_js_string(""), is_for_init = false, is_struct_possible = false, table = null, pool = null, sema_ctx = null, lexer = new bait__lexer__Lexer({}), infos = new bait_Array({ data: [], length: 0 }), warnings = new bait_Array({ data: [], length: 0 }) }) {
	this.pref = pref
	this.path = path
	this.file_uid = file_uid
	this.eofs = eofs
	this.tok = tok
	this.next_tok = next_tok
	this.val = val
	this.prev_line = prev_line
	this.line = line
	this.col = col
	this.pkg_name = pkg_name
	this.pkg_scope = pkg_scope
	this.import_aliases = import_aliases
	this.generic_scope = generic_scope
	this.attributes = attributes
	this.expr_pkg = expr_pkg
	this.is_for_init = is_for_init
	this.is_struct_possible = is_struct_possible
	this.table = table
	this.pool = pool
	this.sema_ctx = sema_ctx
	this.lexer = lexer
	this.infos = infos
	this.warnings = warnings
}
function bait__parser__Parser$C(o) {
	this.pref = o.pref ? o.pref.$clone() : o.pref
	this.path = o.path
	this.file_uid = o.file_uid
	this.eofs = o.eofs
	this.tok = o.tok
	this.next_tok = o.next_tok
	this.val = o.val
	this.prev_line = o.prev_line
	this.line = o.line
	this.col = o.col
	this.pkg_name = o.pkg_name
	this.pkg_scope = o.pkg_scope
	this.import_aliases = o.import_aliases ? new bait_Map({ data: new Map(o.import_aliases.data), length: o.import_aliases.length }) : o.import_aliases
	this.generic_scope = o.generic_scope ? new bait_Map({ data: new Map(o.generic_scope.data), length: o.generic_scope.length }) : o.generic_scope
	this.attributes = o.attributes ? new bait_Array({ data: o.attributes.data.map(($e0) => $e0.$clone()), length: o.attributes.length }) : o.attributes
	this.expr_pkg = o.expr_pkg
	this.is_for_init = o.is_for_init
	this.is_struct_possible = o.is_struct_possible
	this.table = o.table
	this.pool = o.pool
	this.sema_ctx = o.sema_ctx
	this.lexer = o.lexer ? o.lexer.$clone() : o.lexer
	this.infos = o.infos ? new bait_Array({ data: o.infos.data.map(($e0) => $e0.$clone()), length: o.infos.length }) : o.infos
	this.warnings = o.warnings ? new bait_Array({ data: o.warnings.data.map(($e0) => $e0.$clone()), length: o.warnings.length }) : o.warnings
}
bait__parser__Parser$C.prototype = bait__parser__Parser.prototype
bait__parser__Parser.prototype.$clone = function () { return new bait__parser__Parser$C(this) }
function bait__parser__new(table, pool, sema_ctx, pref) {
	return new bait__parser__Parser({ table: table, pool: pool, sema_ctx: sema_ctx, pref: pref.$clone() })
}

function bait__parser__new_default() {
	return bait__parser__new(bait__ast__new_table(), bait__ast__new_pool(), new bait__context__SemanticContext({}), new bait__preference__Prefs({}))
}

function bait__parser__Parser_init(p, text, path, expected_pkg) {
	bait__lexer__Lexer_init(p.lexer, text, bait__lexer__CommentMode.discard)
	p.path = path
	p.file_uid += 1
	p.pkg_name = expected_pkg
	p.eofs = 0
	p.import_aliases = new bait_Map({ data: new Map([]), length: 0 })
	p.generic_scope = new bait_Map({ data: new Map([]), length: 0 })
	p.expr_pkg = from_js_string("")
	p.is_for_init = false
	p.is_struct_possible = true
	p.attributes = new bait_Array({ data: [], length: 0 })
	p.infos = new bait_Array({ data: [], length: 0 })
	p.warnings = new bait_Array({ data: [], length: 0 })
	bait__parser__Parser_next(p)
}

function bait__parser__Parser_parse(p) {
	let _r45_1780 = bait__parser__Parser_parse_result(p)
	if (_r45_1780.is_error) {
		const err = _r45_1780.msg
		_r45_1780.data = bait__parser__Parser_file_error(p, err)
	}
	return _r45_1780.data
}

function bait__parser__Parser_parse_result(p) {
	let _r45_1857 = bait__parser__Parser_parse_attributes(p)
	if (_r45_1857.is_error) {
		return _r45_1857
	}
_r45_1857.data
	let _r45_1936 = bait__parser__Parser_package_decl(p)
	if (_r45_1936.is_error) {
		return _r45_1936
	}
	p.pkg_name = _r45_1936.data
	if (eq(p.pkg_name.length, 0)) {
		return new Result({ data: new bait__ast__File({ infos: p.infos }) })
	}
	if (!p.pref.is_test && string_eq(p.pkg_name, from_js_string("builtin")) && string_ends_with(p.path, from_js_string("assert.bt"))) {
		return new Result({ data: new bait__ast__File({ pkg_name: p.pkg_name, path: p.path }) })
	}
	p.pkg_scope = bait__context__SemanticContext_obtain_pkg_scope(p.sema_ctx, p.pkg_name)
	let _r45_2299 = bait__parser__Parser_import_stmts(p)
	if (_r45_2299.is_error) {
		return _r45_2299
	}
	const imports = _r45_2299.data
	let stmts = new bait_Array({ data: [], length: 0 })
	while (!eq(p.tok, bait__token__Token.eof)) {
		let _r45_2374 = bait__parser__Parser_parse_attributes(p)
		if (_r45_2374.is_error) {
			return _r45_2374
		}
_r45_2374.data
		let _r45_2415 = bait__parser__Parser_toplevel_stmt(p)
		if (_r45_2415.is_error) {
			return _r45_2415
		}
		Array_push(stmts, bait__ast__Pool_add_stmt(p.pool, _r45_2415.data))
	}
	return new Result({ data: new bait__ast__File({ path: p.path, lang: bait__ast__path_to_lang(p.path), pkg_name: p.pkg_name, imports: imports, stmts: stmts, infos: p.infos, warnings: p.warnings }) })
}

function bait__parser__Parser_package_decl(p) {
	if (!eq(p.tok, bait__token__Token.key_package)) {
		return new Result({ data: from_js_string("main") })
	}
	bait__parser__Parser_next(p)
	let _r45_2778 = bait__parser__Parser_check_name(p)
	if (_r45_2778.is_error) {
		return _r45_2778
	}
	const name = _r45_2778.data
	if (eq(p.pkg_name.length, 0)) {
		return new Result({ data: name })
	}
	if (!string_ends_with(p.pkg_name, name)) {
		if (Array_bait__ast__Attribute_has(p.attributes, from_js_string("silent_mismatch"))) {
			return new Result({ data: from_js_string("") })
		}
		bait__parser__Parser_info(p, from_js_string(`skipped due to package mismatch: expected \`${p.pkg_name.str}\`, got \`${name.str}\`.\nUse \`@silent_mismatch\` to suppress this info.`))
		return new Result({ data: from_js_string("") })
	}
	p.attributes = new bait_Array({ data: [], length: 0 })
	return new Result({ data: p.pkg_name })
}

function bait__parser__Parser_parse_attributes(p) {
	while (eq(p.tok, bait__token__Token.attr)) {
		const pos = bait__parser__Parser_pos(p)
		const name = p.val
		bait__parser__Parser_next(p)
		let value = from_js_string("")
		if (eq(p.tok, bait__token__Token.lpar)) {
			bait__parser__Parser_next(p)
			value = p.val
			let _r45_3411 = bait__parser__Parser_check(p, bait__token__Token.string)
			if (_r45_3411.is_error) {
				return _r45_3411
			}
_r45_3411.data
			let _r45_3429 = bait__parser__Parser_check(p, bait__token__Token.rpar)
			if (_r45_3429.is_error) {
				return _r45_3429
			}
_r45_3429.data
		}
		Array_push(p.attributes, new bait__ast__Attribute({ name: name, value: value, pos: pos.$clone() }))
	}
	return new Result({})
}

function bait__parser__Parser_parse_block(p) {
	let _r45_3592 = bait__parser__Parser_check(p, bait__token__Token.lcur)
	if (_r45_3592.is_error) {
		return _r45_3592
	}
_r45_3592.data
	let stmts = new bait_Array({ data: [], length: 0 })
	while (!eq(p.tok, bait__token__Token.rcur) && !eq(p.tok, bait__token__Token.eof)) {
		let _r45_3694 = bait__parser__Parser_stmt(p)
		if (_r45_3694.is_error) {
			return _r45_3694
		}
		Array_push(stmts, bait__ast__Pool_add_stmt(p.pool, _r45_3694.data))
	}
	let _r45_3723 = bait__parser__Parser_check(p, bait__token__Token.rcur)
	if (_r45_3723.is_error) {
		return _r45_3723
	}
_r45_3723.data
	return new Result({ data: stmts })
}

function bait__parser__Parser_skip(p, tok) {
	if (eq(p.tok, tok)) {
		bait__parser__Parser_next(p)
	}
}

function bait__parser__Parser_check(p, expected) {
	if (!eq(p.tok, expected)) {
		return error(from_js_string(`unexpected ${bait__token__Token_str(p.tok).str}, expecting ${bait__token__Token_str(expected).str}`))
	}
	bait__parser__Parser_next(p)
	return new Result({})
}

function bait__parser__Parser_check_name(p) {
	const val = p.val
	let _r45_4045 = bait__parser__Parser_check(p, bait__token__Token.name)
	if (_r45_4045.is_error) {
		return _r45_4045
	}
_r45_4045.data
	return new Result({ data: val })
}

function bait__parser__Parser_check_pub(p) {
	if (eq(p.tok, bait__token__Token.key_pub)) {
		bait__parser__Parser_next(p)
		return true
	}
	return false
}

function bait__parser__Parser_parse_lang(p) {
	if (!eq(p.tok, bait__token__Token.hash)) {
		return new Result({ data: bait__ast__Language.bait })
	}
	const lang = bait__ast__prefix_to_lang(p.val)
	bait__parser__Parser_next(p)
	let _r45_4316 = bait__parser__Parser_check(p, bait__token__Token.dot)
	if (_r45_4316.is_error) {
		return _r45_4316
	}
_r45_4316.data
	return new Result({ data: lang })
}

function bait__parser__FFIRes({ lang = 0, pkg = from_js_string("") }) {
	this.lang = lang
	this.pkg = pkg
}
function bait__parser__FFIRes$C(o) {
	this.lang = o.lang
	this.pkg = o.pkg
}
bait__parser__FFIRes$C.prototype = bait__parser__FFIRes.prototype
bait__parser__FFIRes.prototype.$clone = function () { return new bait__parser__FFIRes$C(this) }
function bait__parser__Parser_parse_ffi_pkg(p) {
	if (!eq(p.tok, bait__token__Token.hash)) {
		return new Result({ data: new bait__parser__FFIRes({ lang: bait__ast__Language.bait }) })
	}
	let r = new bait__parser__FFIRes({})
	let _r45_4563 = bait__parser__Parser_parse_lang(p)
	if (_r45_4563.is_error) {
		return _r45_4563
	}
	r.lang = _r45_4563.data
	r.pkg = bait__ast__Language_str(r.lang)
	if (eq(r.lang, bait__ast__Language.js) && eq(bait__parser__Parser_peek(p), bait__token__Token.dot)) {
		let _r45_4721 = bait__parser__Parser_check_name(p)
		if (_r45_4721.is_error) {
			return _r45_4721
		}
		r.pkg = string_add(r.pkg, string_add(from_js_string("."), _r45_4721.data))
		bait__parser__Parser_next(p)
	}
	return new Result({ data: r })
}

function bait__parser__Parser_prepend_pkg(p, val) {
	if (string_eq(p.pkg_name, from_js_string("builtin")) || string_eq(p.pkg_name, from_js_string("main"))) {
		return val
	}
	return string_add(string_add(p.pkg_name, from_js_string(".")), val)
}

function bait__parser__Parser_get_expr_pkg(p) {
	const pkg = p.expr_pkg
	p.expr_pkg = from_js_string("")
	return pkg
}

function bait__parser__Parser_prepend_expr_pkg(p, val) {
	if (eq(p.expr_pkg.length, 0) || string_eq(p.expr_pkg, p.pkg_name)) {
		return val
	}
	const res = string_add(string_add(p.expr_pkg, from_js_string(".")), val)
	p.expr_pkg = from_js_string("")
	return res
}

function bait__parser__Parser_next(p) {
	if (eq(p.next_tok, bait__token__Token.error)) {
		p.tok = bait__lexer__Lexer_next(p.lexer)
	} else {
		p.tok = p.next_tok
		p.next_tok = bait__token__Token.error
	}
	p.val = bait__lexer__Lexer_val(p.lexer)
	p.prev_line = p.line
	p.line = bait__lexer__Lexer_line(p.lexer)
	p.col = bait__lexer__Lexer_col(p.lexer)
}

function bait__parser__Parser_pos(p) {
	return new bait__token__Pos({ line: p.line, col: p.col })
}

function bait__parser__Parser_peek(p) {
	if (eq(p.next_tok, bait__token__Token.error)) {
		p.next_tok = bait__lexer__Lexer_next(p.lexer)
	}
	return p.next_tok
}

function bait__parser__Parser_file_error(p, msg) {
	return new bait__ast__File({ path: p.path, pkg_name: p.pkg_name, infos: p.infos, warnings: p.warnings, errors: new bait_Array({ data: [bait__parser__Parser_to_error(p, msg)], length: 1 }) })
}

function bait__parser__Parser_info(p, msg) {
	Array_push(p.infos, new bait__errors__Message({ kind: bait__errors__Kind.info, path: p.path, pos: bait__parser__Parser_pos(p), title: from_js_string("info"), msg: msg }))
}

function bait__parser__Parser_warn(p, msg) {
	Array_push(p.warnings, new bait__errors__Message({ kind: bait__errors__Kind.warning, path: p.path, pos: bait__parser__Parser_pos(p), title: from_js_string("warning"), msg: msg }))
}

function bait__parser__Parser_to_error(p, msg) {
	return new bait__errors__Message({ kind: bait__errors__Kind.error, path: p.path, pos: bait__parser__Parser_pos(p), title: from_js_string("error"), msg: msg })
}


function bait__parser__Parser_toplevel_stmt(p) {
	let _t279 = undefined
	if (eq(p.tok, bait__token__Token.key_pub)) {
			let _r46_266 = bait__parser__Parser_pub_stmt(p)
		if (_r46_266.is_error) {
			return _r46_266
		}
		_t279 = _r46_266.data
	} else if (eq(p.tok, bait__token__Token.hash)) {
			let _r46_293 = bait__parser__Parser_expr_stmt(p)
		if (_r46_293.is_error) {
			return _r46_293
		}
		_t279 = _r46_293.data
	} else if (eq(p.tok, bait__token__Token.key_const)) {
			let _r46_325 = bait__parser__Parser_const_decl(p)
		if (_r46_325.is_error) {
			return _r46_325
		}
		_t279 = _r46_325.data
	} else if (eq(p.tok, bait__token__Token.key_enum)) {
			let _r46_355 = bait__parser__Parser_enum_decl(p)
		if (_r46_355.is_error) {
			return _r46_355
		}
		_t279 = _r46_355.data
	} else if (eq(p.tok, bait__token__Token.key_fun)) {
			let _r46_383 = bait__parser__Parser_fun_decl(p)
		if (_r46_383.is_error) {
			return _r46_383
		}
		_t279 = _r46_383.data
	} else if (eq(p.tok, bait__token__Token.key_interface)) {
			let _r46_423 = bait__parser__Parser_interface_decl(p)
		if (_r46_423.is_error) {
			return _r46_423
		}
		_t279 = _r46_423.data
	} else if (eq(p.tok, bait__token__Token.key_static)) {
			let _r46_458 = bait__parser__Parser_static_decl(p)
		if (_r46_458.is_error) {
			return _r46_458
		}
		_t279 = _r46_458.data
	} else if (eq(p.tok, bait__token__Token.key_struct)) {
			let _r46_492 = bait__parser__Parser_struct_decl(p)
		if (_r46_492.is_error) {
			return _r46_492
		}
		_t279 = _r46_492.data
	} else if (eq(p.tok, bait__token__Token.key_type)) {
			let _r46_522 = bait__parser__Parser_type_decl(p)
		if (_r46_522.is_error) {
			return _r46_522
		}
		_t279 = _r46_522.data
	} else {
			let _r46_559 = bait__parser__Parser_script_mode_or_error(p)
		if (_r46_559.is_error) {
			return _r46_559
		}
		_t279 = _r46_559.data
	}
	return new Result({ data: _t279 })
}

function bait__parser__Parser_pub_stmt(p) {
	let _t280 = undefined
	const _ms1 = bait__parser__Parser_peek(p)
	if (eq(_ms1, bait__token__Token.key_const)) {
			let _r46_664 = bait__parser__Parser_const_decl(p)
		if (_r46_664.is_error) {
			return _r46_664
		}
		_t280 = _r46_664.data
	} else if (eq(_ms1, bait__token__Token.key_enum)) {
			let _r46_694 = bait__parser__Parser_enum_decl(p)
		if (_r46_694.is_error) {
			return _r46_694
		}
		_t280 = _r46_694.data
	} else if (eq(_ms1, bait__token__Token.key_fun)) {
			let _r46_722 = bait__parser__Parser_fun_decl(p)
		if (_r46_722.is_error) {
			return _r46_722
		}
		_t280 = _r46_722.data
	} else if (eq(_ms1, bait__token__Token.key_interface)) {
			let _r46_762 = bait__parser__Parser_interface_decl(p)
		if (_r46_762.is_error) {
			return _r46_762
		}
		_t280 = _r46_762.data
	} else if (eq(_ms1, bait__token__Token.key_static)) {
			let _r46_797 = bait__parser__Parser_static_decl(p)
		if (_r46_797.is_error) {
			return _r46_797
		}
		_t280 = _r46_797.data
	} else if (eq(_ms1, bait__token__Token.key_struct)) {
			let _r46_831 = bait__parser__Parser_struct_decl(p)
		if (_r46_831.is_error) {
			return _r46_831
		}
		_t280 = _r46_831.data
	} else if (eq(_ms1, bait__token__Token.key_type)) {
			let _r46_861 = bait__parser__Parser_type_decl(p)
		if (_r46_861.is_error) {
			return _r46_861
		}
		_t280 = _r46_861.data
	} else {
			let _r46_888 = bait__parser__Parser_invalid_pub(p)
		if (_r46_888.is_error) {
			return _r46_888
		}
		_t280 = _r46_888.data
	}
	return new Result({ data: _t280 })
}

function bait__parser__Parser_invalid_pub(p) {
	return error(from_js_string(`cannot use pub keyword before ${bait__token__Token_str(bait__parser__Parser_peek(p)).str}`))
}

function bait__parser__Parser_script_mode_or_error(p) {
	if (string_eq(p.pkg_name, from_js_string("main"))) {
		let _r46_1116 = bait__parser__Parser_script_mode_main(p)
		if (_r46_1116.is_error) {
			return _r46_1116
		}
		return new Result({ data: _r46_1116.data })
	}
	return error(from_js_string(`bad toplevel token: kind = ${bait__token__Token_str(p.tok).str}, val = ${p.val.str}`))
}

function bait__parser__Parser_script_mode_main(p) {
	if (!p.pref.is_script) {
		bait__parser__Parser_warn(p, from_js_string("declare the main function or use the --script option"))
	}
	let stmts = new bait_Array({ data: [], length: 0 })
	while (!eq(p.tok, bait__token__Token.eof)) {
		let _r46_1426 = bait__parser__Parser_stmt(p)
		if (_r46_1426.is_error) {
			return _r46_1426
		}
		Array_push(stmts, bait__ast__Pool_add_stmt(p.pool, _r46_1426.data))
	}
	let node = new bait__ast__FunDecl({ name: from_js_string("main"), return_type: bait__ast__VOID_TYPE })
	node.stmts = stmts
	return new Result({ data: node })
}

function bait__parser__Parser_stmt(p) {
	let _t283 = undefined
	if (eq(p.tok, bait__token__Token.lcur)) {
			let _r46_1630 = bait__parser__Parser_block_stmt(p)
		if (_r46_1630.is_error) {
			return _r46_1630
		}
		_t283 = _r46_1630.data
	} else if (eq(p.tok, bait__token__Token.name)) {
			let _r46_1662 = bait__parser__Parser_stmt_with_name(p)
		if (_r46_1662.is_error) {
			return _r46_1662
		}
		_t283 = _r46_1662.data
	} else if (eq(p.tok, bait__token__Token.key_assert)) {
			let _r46_1697 = bait__parser__Parser_assert_stmt(p)
		if (_r46_1697.is_error) {
			return _r46_1697
		}
		_t283 = _r46_1697.data
	} else if (eq(p.tok, bait__token__Token.key_break) || eq(p.tok, bait__token__Token.key_continue)) {
			let _r46_1752 = bait__parser__Parser_loop_control_stmt(p)
		if (_r46_1752.is_error) {
			return _r46_1752
		}
		_t283 = _r46_1752.data
	} else if (eq(p.tok, bait__token__Token.key_for)) {
			let _r46_1783 = bait__parser__Parser_for_loop(p, from_js_string(""))
		if (_r46_1783.is_error) {
			return _r46_1783
		}
		_t283 = _r46_1783.data
	} else if (eq(p.tok, bait__token__Token.key_if)) {
			let _r46_1816 = bait__parser__Parser_if_match(p, false)
		if (_r46_1816.is_error) {
			return _r46_1816
		}
		_t283 = _r46_1816.data
	} else if (eq(p.tok, bait__token__Token.key_match)) {
			let _r46_1860 = bait__parser__Parser_match_as_if_expr(p, false)
		if (_r46_1860.is_error) {
			return _r46_1860
		}
		_t283 = _r46_1860.data
	} else if (eq(p.tok, bait__token__Token.key_mut)) {
			let _r46_1892 = bait__parser__Parser_assign_stmt(p)
		if (_r46_1892.is_error) {
			return _r46_1892
		}
		_t283 = _r46_1892.data
	} else if (eq(p.tok, bait__token__Token.key_return)) {
			let _r46_1927 = bait__parser__Parser_return_stmt(p)
		if (_r46_1927.is_error) {
			return _r46_1927
		}
		_t283 = _r46_1927.data
	} else {
			let _r46_1952 = bait__parser__Parser_expr_stmt(p)
		if (_r46_1952.is_error) {
			return _r46_1952
		}
		_t283 = _r46_1952.data
	}
	return new Result({ data: _t283 })
}

function bait__parser__Parser_stmt_with_name(p) {
	if (eq(bait__parser__Parser_peek(p), bait__token__Token.colon)) {
		const label = p.val
		bait__parser__Parser_next(p)
		bait__parser__Parser_next(p)
		let _r46_2115 = bait__parser__Parser_for_loop(p, label)
		if (_r46_2115.is_error) {
			return _r46_2115
		}
		return new Result({ data: _r46_2115.data })
	}
	let _r46_2157 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r46_2157.is_error) {
		return _r46_2157
	}
	const left = _r46_2157.data
	if (bait__token__Token_is_assign(p.tok)) {
		let _r46_2218 = bait__parser__Parser_partial_assign_stmt(p, left)
		if (_r46_2218.is_error) {
			return _r46_2218
		}
		return new Result({ data: _r46_2218.data })
	}
	return new Result({ data: new bait__ast__ExprStmt({ expr: bait__ast__Pool_add_expr(p.pool, left) }) })
}

function bait__parser__Parser_assert_stmt(p) {
	bait__parser__Parser_next(p)
	const pos = bait__parser__Parser_pos(p)
	let _r46_2398 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r46_2398.is_error) {
		return _r46_2398
	}
	const expr = _r46_2398.data
	return new Result({ data: new bait__ast__AssertStmt({ expr: bait__ast__Pool_add_expr(p.pool, expr), pos: pos.$clone() }) })
}

function bait__parser__Parser_assign_stmt(p) {
	let _r46_2548 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r46_2548.is_error) {
		return _r46_2548
	}
	const left = _r46_2548.data
	let _r46_2579 = bait__parser__Parser_partial_assign_stmt(p, left)
	if (_r46_2579.is_error) {
		return _r46_2579
	}
	return new Result({ data: _r46_2579.data })
}

function bait__parser__Parser_partial_assign_stmt(p, left) {
	let op = p.tok
	bait__parser__Parser_next(p)
	let _r46_2719 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r46_2719.is_error) {
		return _r46_2719
	}
	let right = _r46_2719.data
	return new Result({ data: new bait__ast__AssignStmt({ op: op, left: bait__ast__Pool_add_expr(p.pool, left), right: bait__ast__Pool_add_expr(p.pool, right), pos: bait__ast__Expr_pos(left) }) })
}

function bait__parser__Parser_block_stmt(p) {
	const pos = bait__parser__Parser_pos(p)
	let _r46_2930 = bait__parser__Parser_parse_block(p)
	if (_r46_2930.is_error) {
		return _r46_2930
	}
	const stmts = _r46_2930.data
	return new Result({ data: new bait__ast__Block({ stmts: stmts, pos: pos.$clone() }) })
}

function bait__parser__Parser_const_decl(p) {
	const pos = bait__parser__Parser_pos(p)
	const is_pub = bait__parser__Parser_check_pub(p)
	bait__parser__Parser_next(p)
	let _r46_3131 = bait__parser__Parser_parse_ffi_pkg(p)
	if (_r46_3131.is_error) {
		return _r46_3131
	}
	const ffi = _r46_3131.data
	let _r46_3154 = bait__parser__Parser_check_name(p)
	if (_r46_3154.is_error) {
		return _r46_3154
	}
	const name = _r46_3154.data
	let _r46_3180 = bait__parser__Parser_check(p, bait__token__Token.decl_assign)
	if (_r46_3180.is_error) {
		return _r46_3180
	}
_r46_3180.data
	if (!eq(ffi.lang, bait__ast__Language.bait)) {
		let _r46_3232 = bait__parser__Parser_parse_type(p)
		if (_r46_3232.is_error) {
			return _r46_3232
		}
		const typ = _r46_3232.data
		let ffi_scope = bait__context__SemanticContext_obtain_root_scope(p.sema_ctx, ffi.pkg)
		bait__context__Scope_register(ffi_scope, name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.constant, pkg: ffi.pkg, typ: typ, is_pub: true }))
		return new Result({ data: new bait__ast__ConstDecl({ name: name, typ: typ, pos: pos.$clone(), lang: ffi.lang }) })
	}
	let _r46_3626 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r46_3626.is_error) {
		return _r46_3626
	}
	const expr = _r46_3626.data
	bait__context__Scope_register_unique(p.pkg_scope, name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.constant, pkg: p.pkg_name, is_pub: is_pub, expr: expr, typ: bait__ast__VOID_TYPE }))
	return new Result({ data: new bait__ast__ConstDecl({ name: name, expr: bait__ast__Pool_add_expr(p.pool, expr), pos: pos.$clone(), lang: ffi.lang }) })
}

function bait__parser__Parser_loop_control_stmt(p) {
	const pos = bait__parser__Parser_pos(p)
	const kind = p.tok
	bait__parser__Parser_next(p)
	let _t287 = undefined
	if (eq(p.tok, bait__token__Token.semicolon)) {
		_t287 = from_js_string("")
	} else {
			let _r46_4048 = bait__parser__Parser_check_name(p)
		if (_r46_4048.is_error) {
			return _r46_4048
		}
		_t287 = _r46_4048.data
	}
	const label = _t287
	bait__parser__Parser_skip(p, bait__token__Token.semicolon)
	return new Result({ data: new bait__ast__LoopControlStmt({ kind: kind, label: label, pos: pos.$clone() }) })
}

function bait__parser__Parser_expr_stmt(p) {
	let _r46_4226 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r46_4226.is_error) {
		return _r46_4226
	}
	const expr = _r46_4226.data
	return new Result({ data: new bait__ast__ExprStmt({ expr: bait__ast__Pool_add_expr(p.pool, expr) }) })
}

function bait__parser__Parser_enum_decl(p) {
	const pos = bait__parser__Parser_pos(p)
	const is_pub = bait__parser__Parser_check_pub(p)
	bait__parser__Parser_next(p)
	let _r46_4405 = bait__parser__Parser_parse_lang(p)
	if (_r46_4405.is_error) {
		return _r46_4405
	}
	const lang = _r46_4405.data
	let _r46_4435 = bait__parser__Parser_check_name(p)
	if (_r46_4435.is_error) {
		return _r46_4435
	}
	let name = _r46_4435.data
	let _t288 = undefined
	if (eq(lang, bait__ast__Language.bait)) {
		_t288 = bait__parser__Parser_prepend_pkg(p, name)
	} else {
		_t288 = bait__ast__Language_prepend_to(lang, name)
	}
	name = _t288
	let _r46_4532 = bait__parser__Parser_check(p, bait__token__Token.lcur)
	if (_r46_4532.is_error) {
		return _r46_4532
	}
_r46_4532.data
	let variants = new bait_Array({ data: [], length: 0 })
	let fields = new bait_Array({ data: [], length: 0 })
	while (!eq(p.tok, bait__token__Token.rcur)) {
		const fpos = bait__parser__Parser_pos(p)
		let _r46_4657 = bait__parser__Parser_check_name(p)
		if (_r46_4657.is_error) {
			return _r46_4657
		}
		const fname = _r46_4657.data
		let expr = bait__ast__NO_EXPR
		if (eq(p.tok, bait__token__Token.decl_assign)) {
			bait__parser__Parser_next(p)
			let _r46_4763 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
			if (_r46_4763.is_error) {
				return _r46_4763
			}
			expr = bait__ast__Pool_add_expr(p.pool, _r46_4763.data)
		}
		Array_push(variants, fname)
		Array_push(fields, new bait__ast__EnumField({ name: fname, expr: expr, pos: fpos.$clone() }))
	}
	let _r46_4895 = bait__parser__Parser_check(p, bait__token__Token.rcur)
	if (_r46_4895.is_error) {
		return _r46_4895
	}
_r46_4895.data
	const typ = bait__ast__Table_register_sym(p.table, new bait__ast__TypeSymbol({ mix_name: name, is_pub: is_pub, pkg: p.pkg_name, kind: bait__ast__TypeKind.enum_, info: new bait__ast__EnumInfo({ vals: variants }) }))
	bait__context__Scope_register_unique(p.pkg_scope, name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.type_, typ: typ }))
	return new Result({ data: new bait__ast__EnumDecl({ lang: lang, name: name, fields: fields, pos: pos.$clone() }) })
}

function bait__parser__Parser_static_decl(p) {
	const pos = bait__parser__Parser_pos(p)
	const is_pub = bait__parser__Parser_check_pub(p)
	let _r46_5352 = bait__parser__Parser_check(p, bait__token__Token.key_static)
	if (_r46_5352.is_error) {
		return _r46_5352
	}
_r46_5352.data
	let _r46_5374 = bait__parser__Parser_check_name(p)
	if (_r46_5374.is_error) {
		return _r46_5374
	}
	const name = _r46_5374.data
	let _r46_5401 = bait__parser__Parser_check(p, bait__token__Token.decl_assign)
	if (_r46_5401.is_error) {
		return _r46_5401
	}
_r46_5401.data
	let _r46_5425 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r46_5425.is_error) {
		return _r46_5425
	}
	const expr = _r46_5425.data
	bait__context__Scope_register_unique(p.pkg_scope, name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.static_, pkg: p.pkg_name, is_pub: is_pub, is_mut: true, expr: expr, typ: bait__ast__VOID_TYPE }))
	return new Result({ data: new bait__ast__StaticDecl({ name: name, expr: bait__ast__Pool_add_expr(p.pool, expr), pos: pos.$clone() }) })
}

function bait__parser__Parser_interface_decl(p) {
	const pos = bait__parser__Parser_pos(p)
	const is_pub = bait__parser__Parser_check_pub(p)
	let _r46_5806 = bait__parser__Parser_check(p, bait__token__Token.key_interface)
	if (_r46_5806.is_error) {
		return _r46_5806
	}
_r46_5806.data
	let _r46_5830 = bait__parser__Parser_parse_lang(p)
	if (_r46_5830.is_error) {
		return _r46_5830
	}
	const lang = _r46_5830.data
	let _r46_5871 = bait__parser__Parser_check_name(p)
	if (_r46_5871.is_error) {
		return _r46_5871
	}
	let name = bait__ast__Language_prepend_to(lang, _r46_5871.data)
	if (!eq(lang, bait__ast__Language.bait) && eq(p.tok, bait__token__Token.dot)) {
		name = string_add(name, from_js_string("."))
		bait__parser__Parser_next(p)
		let _r46_5963 = bait__parser__Parser_check_name(p)
		if (_r46_5963.is_error) {
			return _r46_5963
		}
		name = string_add(name, _r46_5963.data)
	}
	const tsym = new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.interface_, mix_name: name, is_pub: is_pub, pkg: p.pkg_name })
	const typ = bait__ast__Table_register_sym(p.table, tsym)
	let methods = new bait_Array({ data: [], length: 0 })
	let method_ids = new bait_Array({ data: [], length: 0 })
	let fields = new bait_Array({ data: [], length: 0 })
	let _r46_6286 = bait__parser__Parser_check(p, bait__token__Token.lcur)
	if (_r46_6286.is_error) {
		return _r46_6286
	}
_r46_6286.data
	while (!eq(p.tok, bait__token__Token.rcur)) {
		const f_is_pub = eq(p.tok, bait__token__Token.key_pub)
		if (f_is_pub) {
			bait__parser__Parser_next(p)
		}
		const f_is_mut = eq(p.tok, bait__token__Token.key_mut)
		if (f_is_mut) {
			bait__parser__Parser_next(p)
		}
		const f_is_global = eq(p.tok, bait__token__Token.key_global)
		if (f_is_global) {
			if (f_is_pub || f_is_mut) {
				return error(from_js_string("unexpected `global`"))
			}
			bait__parser__Parser_next(p)
		}
		let _r46_6611 = bait__parser__Parser_check_name(p)
		if (_r46_6611.is_error) {
			return _r46_6611
		}
		const fname = _r46_6611.data
		if (eq(p.tok, bait__token__Token.lpar)) {
			let _r46_6679 = bait__parser__Parser_interface_method(p, fname, typ)
			if (_r46_6679.is_error) {
				return _r46_6679
			}
			const m = _r46_6679.data
			Array_push(methods, m.$clone())
			Array_push(method_ids, bait__ast__Pool_add_stmt(p.pool, m))
			continue
		}
		let _r46_6825 = bait__parser__Parser_parse_type(p)
		if (_r46_6825.is_error) {
			return _r46_6825
		}
		Array_push(fields, new bait__ast__StructField({ name: fname, typ: _r46_6825.data, is_mut: f_is_mut || f_is_global, is_pub: f_is_pub || f_is_global, is_global: f_is_global }))
	}
	bait__parser__Parser_next(p)
	let sym = bait__ast__Table_get_sym(p.table, typ)
	Array_push_many(sym.methods, methods)
	sym.info = new bait__ast__StructInfo({ fields: fields })
	Array_set(p.table.type_symbols, bait__ast__Type_idx(typ), sym)
	return new Result({ data: new bait__ast__InterfaceDecl({ lang: lang, name: name, typ: typ, methods: method_ids, fields: fields, pos: pos.$clone() }) })
}

function bait__parser__Parser_interface_method(p, name, rec_type) {
	let _r46_7429 = bait__parser__Parser_check(p, bait__token__Token.lpar)
	if (_r46_7429.is_error) {
		return _r46_7429
	}
_r46_7429.data
	let params = new bait_Array({ data: [new bait__ast__Param({ name: from_js_string("_"), typ: rec_type })], length: 1 })
	let _r46_7520 = bait__parser__Parser_fun_params(p)
	if (_r46_7520.is_error) {
		return _r46_7520
	}
	Array_push_many(params, _r46_7520.data)
	const par_line = p.line
	let _r46_7562 = bait__parser__Parser_check(p, bait__token__Token.rpar)
	if (_r46_7562.is_error) {
		return _r46_7562
	}
_r46_7562.data
	let return_type = bait__ast__VOID_TYPE
	if (eq(p.line, par_line)) {
		let _r46_7651 = bait__parser__Parser_parse_type(p)
		if (_r46_7651.is_error) {
			return _r46_7651
		}
		return_type = _r46_7651.data
	}
	return new Result({ data: new bait__ast__FunDecl({ lang: bait__ast__Language.js, name: name, params: params, return_type: return_type, is_pub: true, is_method: true }) })
}

function bait__parser__Parser_return_stmt(p) {
	const pos = bait__parser__Parser_pos(p)
	let _r46_7880 = bait__parser__Parser_check(p, bait__token__Token.key_return)
	if (_r46_7880.is_error) {
		return _r46_7880
	}
_r46_7880.data
	let expr = new bait__ast__Void({})
	if (!eq(p.tok, bait__token__Token.semicolon)) {
		let _r46_7966 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
		if (_r46_7966.is_error) {
			return _r46_7966
		}
		expr = _r46_7966.data
	}
	bait__parser__Parser_skip(p, bait__token__Token.semicolon)
	return new Result({ data: new bait__ast__ReturnStmt({ expr: bait__ast__Pool_add_expr(p.pool, expr), pos: pos.$clone() }) })
}

function bait__parser__Parser_type_decl(p) {
	const pos = bait__parser__Parser_pos(p)
	const is_pub = bait__parser__Parser_check_pub(p)
	bait__parser__Parser_next(p)
	let _r46_8188 = bait__parser__Parser_parse_lang(p)
	if (_r46_8188.is_error) {
		return _r46_8188
	}
	const lang = _r46_8188.data
	let _r46_8216 = bait__parser__Parser_check_name(p)
	if (_r46_8216.is_error) {
		return _r46_8216
	}
	let name = _r46_8216.data
	if (eq(lang, bait__ast__Language.bait)) {
		name = bait__parser__Parser_prepend_pkg(p, name)
	} else {
		name = bait__ast__Language_prepend_to(lang, name)
	}
	let _r46_8343 = bait__parser__Parser_check(p, bait__token__Token.decl_assign)
	if (_r46_8343.is_error) {
		return _r46_8343
	}
_r46_8343.data
	const is_fun_type = eq(p.tok, bait__token__Token.key_fun)
	let variants = new bait_Array({ data: [], length: 0 })
	let _r46_8424 = bait__parser__Parser_parse_type(p)
	if (_r46_8424.is_error) {
		return _r46_8424
	}
	Array_push(variants, _r46_8424.data)
	if (is_fun_type) {
		const sym = bait__ast__Table_get_sym(p.table, Array_get(variants, 0))
		const typ = bait__ast__Table_register_sym(p.table, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.fun_, mix_name: name, is_pub: is_pub, pkg: p.pkg_name, info: sym.info }))
		bait__context__Scope_register_unique(p.pkg_scope, name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.type_, typ: typ }))
		return new Result({ data: new bait__ast__TypeDecl({ lang: lang, name: name, typ: typ, pos: pos.$clone() }) })
	}
	if (!eq(p.tok, bait__token__Token.pipe)) {
		const typ = bait__ast__Table_register_sym(p.table, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.alias_type, mix_name: name, parent: Array_get(variants, 0), is_pub: is_pub, pkg: p.pkg_name }))
		bait__context__Scope_register_unique(p.pkg_scope, name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.type_, typ: typ }))
		return new Result({ data: new bait__ast__TypeDecl({ lang: lang, name: name, typ: typ, pos: pos.$clone() }) })
	}
	while (eq(p.tok, bait__token__Token.pipe)) {
		bait__parser__Parser_next(p)
		let _r46_9275 = bait__parser__Parser_parse_type(p)
		if (_r46_9275.is_error) {
			return _r46_9275
		}
		Array_push(variants, _r46_9275.data)
	}
	const typ = bait__ast__Table_register_sym(p.table, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.sum_type, mix_name: name, is_pub: is_pub, pkg: p.pkg_name, info: new bait__ast__SumTypeInfo({ variants: variants }) }))
	bait__context__Scope_register_unique(p.pkg_scope, name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.type_, typ: typ }))
	return new Result({ data: new bait__ast__TypeDecl({ lang: lang, name: name, typ: typ, pos: pos.$clone() }) })
}


function bait__parser__Parser_struct_decl(p) {
	const pos = bait__parser__Parser_pos(p)
	const is_pub = bait__parser__Parser_check_pub(p)
	let _r47_286 = bait__parser__Parser_check(p, bait__token__Token.key_struct)
	if (_r47_286.is_error) {
		return _r47_286
	}
_r47_286.data
	Map_clear(p.generic_scope)
	let _r47_339 = bait__parser__Parser_parse_lang(p)
	if (_r47_339.is_error) {
		return _r47_339
	}
	const lang = _r47_339.data
	let _r47_437 = bait__parser__Parser_check_name(p)
	if (_r47_437.is_error) {
		return _r47_437
	}
	let name = _r47_437.data
	let mix_name = bait__parser__Parser_prepend_pkg(p, name)
	if (!eq(lang, bait__ast__Language.bait)) {
		name = bait__ast__Language_prepend_to(lang, name)
		mix_name = name
	}
	let _r47_590 = bait__parser__Parser_generic_type_names(p)
	if (_r47_590.is_error) {
		return _r47_590
	}
	const generic_names = _r47_590.data
	let fields = new bait_Array({ data: [], length: 0 })
	let _r47_641 = bait__parser__Parser_check(p, bait__token__Token.lcur)
	if (_r47_641.is_error) {
		return _r47_641
	}
_r47_641.data
	while (!eq(p.tok, bait__token__Token.rcur)) {
		const f_is_pub = eq(p.tok, bait__token__Token.key_pub)
		if (f_is_pub) {
			bait__parser__Parser_next(p)
		}
		const f_is_mut = eq(p.tok, bait__token__Token.key_mut)
		if (f_is_mut) {
			bait__parser__Parser_next(p)
		}
		const f_is_global = eq(p.tok, bait__token__Token.key_global)
		if (f_is_global) {
			if (f_is_pub || f_is_mut) {
				return error(from_js_string("unexpected `global`"))
			}
			bait__parser__Parser_next(p)
		}
		let _r47_967 = bait__parser__Parser_parse_attributes(p)
		if (_r47_967.is_error) {
			return _r47_967
		}
_r47_967.data
		let _r47_1027 = bait__parser__Parser_struct_decl_field(p, f_is_mut, f_is_pub, f_is_global)
		if (_r47_1027.is_error) {
			return _r47_1027
		}
		Array_push(fields, _r47_1027.data)
	}
	let _r47_1054 = bait__parser__Parser_check(p, bait__token__Token.rcur)
	if (_r47_1054.is_error) {
		return _r47_1054
	}
_r47_1054.data
	const tsym = new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.struct_, mix_name: mix_name, is_pub: is_pub, pkg: p.pkg_name, info: new bait__ast__StructInfo({ fields: fields, generic_names: generic_names }) })
	const typ = bait__ast__Table_register_sym(p.table, tsym)
	bait__context__Scope_register_unique(p.pkg_scope, name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.type_, typ: typ }))
	Map_clear(p.generic_scope)
	return new Result({ data: new bait__ast__StructDecl({ lang: lang, pkg_prefix: bait__parser__Parser_prepend_pkg(p, from_js_string("")), name: name, typ: typ, fields: fields, generic_names: generic_names, pos: pos.$clone() }) })
}

function bait__parser__Parser_struct_decl_field(p, is_mut, is_pub, is_global) {
	const pos = bait__parser__Parser_pos(p)
	let _r47_1696 = bait__parser__Parser_check_name(p)
	if (_r47_1696.is_error) {
		return _r47_1696
	}
	const fname = _r47_1696.data
	let _r47_1720 = bait__parser__Parser_parse_type(p)
	if (_r47_1720.is_error) {
		return _r47_1720
	}
	const ftyp = _r47_1720.data
	let expr = bait__ast__NO_EXPR
	if (eq(p.tok, bait__token__Token.decl_assign)) {
		bait__parser__Parser_next(p)
		let _r47_1822 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
		if (_r47_1822.is_error) {
			return _r47_1822
		}
		expr = bait__ast__Pool_add_expr(p.pool, _r47_1822.data)
	}
	const field = new bait__ast__StructField({ name: fname, typ: ftyp, expr: expr, pos: pos.$clone(), is_mut: is_mut || is_global, is_pub: is_pub || is_global, is_global: is_global, attrs: p.attributes })
	p.attributes = new bait_Array({ data: [], length: 0 })
	return new Result({ data: field })
}

function bait__parser__Parser_struct_init(p) {
	const pos = bait__parser__Parser_pos(p)
	const name = p.val
	let _r47_2190 = bait__parser__Parser_parse_type(p)
	if (_r47_2190.is_error) {
		return _r47_2190
	}
	let typ = _r47_2190.data
	let _r47_2217 = bait__parser__Parser_concrete_types(p)
	if (_r47_2217.is_error) {
		return _r47_2217
	}
	const conc_types = _r47_2217.data
	if (conc_types.length > 0) {
		typ = bait__ast__Table_find_or_register_generic_inst(p.table, typ, conc_types)
	}
	let _r47_2330 = bait__parser__Parser_check(p, bait__token__Token.lcur)
	if (_r47_2330.is_error) {
		return _r47_2330
	}
_r47_2330.data
	let fields = new bait_Array({ data: [], length: 0 })
	while (!eq(p.tok, bait__token__Token.rcur)) {
		let _r47_2422 = bait__parser__Parser_struct_init_field(p)
		if (_r47_2422.is_error) {
			return _r47_2422
		}
		Array_push(fields, _r47_2422.data)
	}
	let _r47_2451 = bait__parser__Parser_check(p, bait__token__Token.rcur)
	if (_r47_2451.is_error) {
		return _r47_2451
	}
_r47_2451.data
	return new Result({ data: new bait__ast__StructInit({ name: name, typ: typ, fields: fields, pos: pos.$clone(), concrete_types: conc_types }) })
}

function bait__parser__Parser_struct_init_field(p) {
	const pos = bait__parser__Parser_pos(p)
	let _r47_2665 = bait__parser__Parser_check_name(p)
	if (_r47_2665.is_error) {
		return _r47_2665
	}
	const name = _r47_2665.data
	let _r47_2687 = bait__parser__Parser_check(p, bait__token__Token.assign)
	if (_r47_2687.is_error) {
		return _r47_2687
	}
_r47_2687.data
	let _r47_2724 = bait__parser__Parser_expr(p, bait__token__Precedence.lowest)
	if (_r47_2724.is_error) {
		return _r47_2724
	}
	const expr = bait__ast__Pool_add_expr(p.pool, _r47_2724.data)
	return new Result({ data: new bait__ast__StructInitField({ name: name, expr: expr, pos: pos.$clone() }) })
}


function bait__parser__Parser_parse_type(p) {
	if (eq(p.tok, bait__token__Token.excl)) {
		bait__parser__Parser_next(p)
		if (eq(p.tok, bait__token__Token.lcur)) {
			return new Result({ data: bait__ast__Table_register_sym(p.table, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.result, mix_name: from_js_string("Result[void]"), parent: bait__ast__VOID_TYPE })) })
		}
		let _r48_430 = bait__parser__Parser_parse_type(p)
		if (_r48_430.is_error) {
			return _r48_430
		}
		const typ = _r48_430.data
		const tsym = bait__ast__Table_get_sym(p.table, typ)
		return new Result({ data: bait__ast__Table_register_sym(p.table, new bait__ast__TypeSymbol({ kind: bait__ast__TypeKind.result, mix_name: string_add(string_add(from_js_string("Result["), tsym.mix_name), from_js_string("]")), key: string_add(string_add(from_js_string("Result["), bait__ast__TypeSymbol_lookup_key(tsym)), from_js_string("]")), parent: typ })) })
	}
	let nr_amp = 0
	while (eq(p.tok, bait__token__Token.amp)) {
		bait__parser__Parser_next(p)
		nr_amp += 1
	}
	if (eq(p.tok, bait__token__Token.lsqr)) {
		bait__parser__Parser_next(p)
		let _r48_790 = bait__parser__Parser_check(p, bait__token__Token.rsqr)
		if (_r48_790.is_error) {
			return _r48_790
		}
_r48_790.data
		let _r48_845 = bait__parser__Parser_parse_type(p)
		if (_r48_845.is_error) {
			const err = _r48_845.msg
			_r48_845.data = bait__ast__PLACEHOLDER_TYPE
		}
		const elem_type = _r48_845.data
		return new Result({ data: bait__ast__Table_find_or_register_array(p.table, elem_type) })
	}
	if (eq(p.tok, bait__token__Token.key_fun)) {
		let _r48_965 = bait__parser__Parser_parse_fun_type(p)
		if (_r48_965.is_error) {
			return _r48_965
		}
		return new Result({ data: _r48_965.data })
	}
	if (string_eq(p.val, from_js_string("map"))) {
		bait__parser__Parser_next(p)
		let _r48_1043 = bait__parser__Parser_parse_map_type(p)
		if (_r48_1043.is_error) {
			return _r48_1043
		}
		return new Result({ data: _r48_1043.data })
	}
	if (eq(p.tok, bait__token__Token.semicolon)) {
		bait__parser__Parser_next(p)
		return new Result({ data: bait__ast__PLACEHOLDER_TYPE })
	}
	let _r48_1231 = bait__parser__Parser_parse_lang(p)
	if (_r48_1231.is_error) {
		return _r48_1231
	}
	const lang = _r48_1231.data
	let _r48_1267 = bait__parser__Parser_parse_name_type(p, lang)
	if (_r48_1267.is_error) {
		return _r48_1267
	}
	let typ = _r48_1267.data
	if (nr_amp > 0) {
		typ = bait__ast__Type_set_nr_amp(typ, nr_amp)
	}
	return new Result({ data: typ })
}

function bait__parser__Parser_parse_name_type(p, lang) {
	let _r48_1441 = bait__parser__Parser_check_name(p)
	if (_r48_1441.is_error) {
		return _r48_1441
	}
	let name = bait__ast__Language_prepend_to(lang, _r48_1441.data)
	if (eq(lang, bait__ast__Language.bait) && !eq(p.tok, bait__token__Token.dot) && Map_contains(p.generic_scope, name)) {
		return new Result({ data: Map_get_or_init(p.generic_scope, name, () => 0) })
	}
	if (eq(p.tok, bait__token__Token.dot)) {
		if (eq(lang, bait__ast__Language.js)) {
			bait__parser__Parser_next(p)
			let _r48_1762 = bait__parser__Parser_check_name(p)
			if (_r48_1762.is_error) {
				return _r48_1762
			}
			name = string_add(name, string_add(from_js_string("."), _r48_1762.data))
		} else {
			const pkg = Map_get_or_init(p.import_aliases, name, () => from_js_string(""))
			bait__parser__Parser_next(p)
			let _r48_1856 = bait__parser__Parser_check_name(p)
			if (_r48_1856.is_error) {
				return _r48_1856
			}
			name = string_add(string_add(pkg, from_js_string(".")), _r48_1856.data)
		}
	} else if (p.expr_pkg.length > 0) {
		name = bait__parser__Parser_prepend_expr_pkg(p, name)
	} else if (!string_contains(name, from_js_string(".")) && !bait__ast__Table_type_idx_exists(p.table, name)) {
		name = bait__parser__Parser_prepend_pkg(p, name)
	}
	let _t318 = undefined
	if (string_eq(name, from_js_string("i8"))) {
		_t318 = bait__ast__I8_TYPE
	} else if (string_eq(name, from_js_string("i16"))) {
		_t318 = bait__ast__I16_TYPE
	} else if (string_eq(name, from_js_string("i32"))) {
		_t318 = bait__ast__I32_TYPE
	} else if (string_eq(name, from_js_string("i64"))) {
		_t318 = bait__ast__I64_TYPE
	} else if (string_eq(name, from_js_string("u8"))) {
		_t318 = bait__ast__U8_TYPE
	} else if (string_eq(name, from_js_string("u16"))) {
		_t318 = bait__ast__U16_TYPE
	} else if (string_eq(name, from_js_string("u32"))) {
		_t318 = bait__ast__U32_TYPE
	} else if (string_eq(name, from_js_string("u64"))) {
		_t318 = bait__ast__U64_TYPE
	} else if (string_eq(name, from_js_string("f32"))) {
		_t318 = bait__ast__F32_TYPE
	} else if (string_eq(name, from_js_string("f64"))) {
		_t318 = bait__ast__F64_TYPE
	} else if (string_eq(name, from_js_string("bool"))) {
		_t318 = bait__ast__BOOL_TYPE
	} else if (string_eq(name, from_js_string("string"))) {
		_t318 = bait__ast__STRING_TYPE
	} else if (string_eq(name, from_js_string("any"))) {
		_t318 = bait__ast__ANY_TYPE
	} else {
		_t318 = bait__ast__Table_find_type_or_add_placeholder(p.table, name, p.pkg_name)
	}
	return new Result({ data: _t318 })
}

function bait__parser__Parser_parse_fun_type(p) {
	bait__parser__Parser_next(p)
	let _r48_2554 = bait__parser__Parser_check(p, bait__token__Token.lpar)
	if (_r48_2554.is_error) {
		return _r48_2554
	}
_r48_2554.data
	let param_types = new bait_Array({ data: [], length: 0 })
	while (!eq(p.tok, bait__token__Token.rpar)) {
		let _r48_2676 = bait__parser__Parser_check_name(p)
		if (_r48_2676.is_error) {
			return _r48_2676
		}
		_t319 = _r48_2676.data
		let _r48_2709 = bait__parser__Parser_parse_type(p)
		if (_r48_2709.is_error) {
			return _r48_2709
		}
		const typ = _r48_2709.data
		Array_push(param_types, typ)
		if (!eq(p.tok, bait__token__Token.rpar)) {
			let _r48_2764 = bait__parser__Parser_check(p, bait__token__Token.comma)
			if (_r48_2764.is_error) {
				return _r48_2764
			}
_r48_2764.data
		}
	}
	const par_line = p.line
	let _r48_2809 = bait__parser__Parser_check(p, bait__token__Token.rpar)
	if (_r48_2809.is_error) {
		return _r48_2809
	}
_r48_2809.data
	let return_type = bait__ast__VOID_TYPE
	if (eq(p.line, par_line)) {
		let _r48_2898 = bait__parser__Parser_parse_type(p)
		if (_r48_2898.is_error) {
			return _r48_2898
		}
		return_type = _r48_2898.data
	}
	return new Result({ data: bait__ast__Table_find_or_register_fun(p.table, param_types, return_type, true) })
}

function bait__parser__Parser_parse_map_type(p) {
	if (eq(p.tok, bait__token__Token.rpar) && string_eq(p.pkg_name, from_js_string("builtin"))) {
		return new Result({ data: bait__ast__MAP_TYPE })
	}
	let _r48_3119 = bait__parser__Parser_check(p, bait__token__Token.lsqr)
	if (_r48_3119.is_error) {
		return _r48_3119
	}
_r48_3119.data
	let _r48_3142 = bait__parser__Parser_parse_type(p)
	if (_r48_3142.is_error) {
		return _r48_3142
	}
	const key_type = _r48_3142.data
	if (!eq(key_type, bait__ast__STRING_TYPE)) {
		return error(from_js_string("map key type must be string"))
	}
	let _r48_3248 = bait__parser__Parser_check(p, bait__token__Token.rsqr)
	if (_r48_3248.is_error) {
		return _r48_3248
	}
_r48_3248.data
	let _r48_3275 = bait__parser__Parser_parse_type(p)
	if (_r48_3275.is_error) {
		return _r48_3275
	}
	const val_type = _r48_3275.data
	return new Result({ data: bait__ast__Table_find_or_register_map(p.table, key_type, val_type) })
}

function bait__parser__Parser_generic_type_names(p) {
	if (!eq(p.tok, bait__token__Token.lsqr)) {
		return new Result({ data: new bait_Array({ data: [], length: 0 }) })
	}
	bait__parser__Parser_next(p)
	let names = new bait_Array({ data: [], length: 0 })
	while (true) {
		let _r48_3492 = bait__parser__Parser_check_name(p)
		if (_r48_3492.is_error) {
			return _r48_3492
		}
		const name = _r48_3492.data
		if (name.length > 1) {
			return error(from_js_string("generic types names have to be exactly one character"))
		}
		if (!u8_is_upper(string_get(name, 0))) {
			return error(from_js_string("generic type names have to be capital letters"))
		}
		Map_set(p.generic_scope, name, bait__ast__Table_register_generic(p.table, name))
		Array_push(names, name)
		if (eq(p.tok, bait__token__Token.rsqr)) {
			break
		}
		let _r48_3905 = bait__parser__Parser_check(p, bait__token__Token.comma)
		if (_r48_3905.is_error) {
			return _r48_3905
		}
_r48_3905.data
	}
	bait__parser__Parser_next(p)
	return new Result({ data: names })
}

function bait__parser__Parser_concrete_types(p) {
	if (!eq(p.tok, bait__token__Token.lsqr)) {
		return new Result({ data: new bait_Array({ data: [], length: 0 }) })
	}
	bait__parser__Parser_next(p)
	let types = new bait_Array({ data: [], length: 0 })
	while (!eq(p.tok, bait__token__Token.rsqr)) {
		let _r48_4106 = bait__parser__Parser_parse_type(p)
		if (_r48_4106.is_error) {
			return _r48_4106
		}
		Array_push(types, _r48_4106.data)
		if (!eq(p.tok, bait__token__Token.rsqr)) {
			let _r48_4153 = bait__parser__Parser_check(p, bait__token__Token.comma)
			if (_r48_4153.is_error) {
				return _r48_4153
			}
_r48_4153.data
		}
	}
	bait__parser__Parser_next(p)
	return new Result({ data: types })
}


function bait__checker__Checker_decl_assign(c, node) {
	const left_expr = bait__ast__Pool_expr(c.pool, node.$v.left)
	if (left_expr instanceof bait__ast__BlankIdent) {
		_t331 = bait__checker__Checker_decl_right_side(c, node)
		return 
	}
	if (!(left_expr instanceof bait__ast__Ident)) {
		bait__checker__Checker_error(c, from_js_string("cannot declare a variable with a non-identifier"), node.$v.pos)
		return 
	}
	const left = (left_expr).$clone()
	let _r49_697 = bait__context__Scope_expect_unknown(c.scope, left.name)
	if (_r49_697.is_error) {
		const err = _r49_697.msg
		bait__checker__Checker_error(c, err, node.$v.pos)
		return 
	}
_r49_697.data
	if (left.name.length > 1 && eq(string_get(left.name, 0), u8("_"))) {
		bait__checker__Checker_error(c, from_js_string(`variable \`${left.name.str}\` cannot start with \`_\``), node.$v.pos)
		return 
	}
	const typ = bait__checker__Checker_decl_right_side(c, node)
	bait__context__Scope_register(c.scope, left.name, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.variable, typ: typ, is_mut: left.is_mut }))
	_t334 = bait__checker__Checker_expr_id(c, node.$v.left)
}

function bait__checker__Checker_decl_right_side(c, node) {
	let right = bait__ast__Pool_expr(c.pool, node.$v.right)
	let _r49_1208 = bait__checker__Checker_non_void_expr(c, { get $v() { return right }, set $v($n) { right = $n } })
	if (_r49_1208.is_error) {
		const err = _r49_1208.msg
		return bait__ast__ERROR_TYPE
	}
	const typ = _r49_1208.data
	node.$v.left_type = typ
	node.$v.right_type = typ
	return typ
}

function bait__checker__Checker_assign_stmt(c, node) {
	if (eq(node.$v.op, bait__token__Token.decl_assign)) {
		bait__checker__Checker_decl_assign(c, node)
		return 
	}
	c.is_lhs_assign = true
	node.$v.left_type = bait__checker__Checker_expr_id(c, node.$v.left)
	c.is_lhs_assign = false
	c.expected_type = node.$v.left_type
	node.$v.right_type = bait__checker__Checker_expr_id(c, node.$v.right)
	if (eq(node.$v.left_type, bait__ast__ERROR_TYPE) || eq(node.$v.right_type, bait__ast__ERROR_TYPE)) {
		return 
	}
	const left_expr = bait__ast__Pool_expr(c.pool, node.$v.left)
	if (left_expr instanceof bait__ast__BlankIdent) {
		return 
	}
	if (left_expr instanceof bait__ast__Ident) {
		const left = (left_expr).$clone()
		if (!left.is_mut) {
			bait__checker__Checker_error(c, from_js_string(`cannot assign to immutable variable "${left.name.str}"`), left.pos)
			return 
		}
	} else if (left_expr instanceof bait__ast__SelectorExpr) {
		let left = (left_expr).$clone()
		if (!bait__checker__Checker_expect_field_mutable(c, left)) {
			return 
		}
		while (bait__ast__Pool_expr(c.pool, left.expr) instanceof bait__ast__SelectorExpr) {
			left = (bait__ast__Pool_expr(c.pool, left.expr)).$clone()
			if (!bait__checker__Checker_expect_field_mutable(c, left)) {
				return 
			}
		}
		const left_root = bait__ast__Pool_expr(c.pool, left.expr)
		if (left_root instanceof bait__ast__Ident) {
			const lident = (left_root).$clone()
			if (!lident.is_mut) {
				bait__checker__Checker_error(c, from_js_string(`cannot assign to field of immutable variable \`${lident.name.str}\``), node.$v.pos)
				return 
			}
		} else {
			bait__checker__Checker_warn_immutable_root(c, left_root, from_js_string("assignment"))
		}
	} else if (left_expr instanceof bait__ast__IndexExpr) {
		bait__checker__Checker_warn_immutable_root(c, left_expr, from_js_string("assignment"))
	}
	if (!bait__checker__Checker_check_types(c, node.$v.right_type, node.$v.left_type)) {
		if (bait__token__Token_is_math_assign(node.$v.op) && bait__checker__Checker_can_promote(c, node.$v.right_type, node.$v.left_type)) {
			node.$v.right = bait__ast__Pool_add_expr(c.pool, new bait__ast__AsCast({ expr: node.$v.right, bait_target: node.$v.left_type }))
			node.$v.right_type = node.$v.left_type
			return 
		}
		bait__checker__Checker_error(c, from_js_string(`cannot assign type ${bait__ast__Table_type_name(c.table, node.$v.right_type).str} to ${bait__ast__Table_type_name(c.table, node.$v.left_type).str}`), node.$v.pos)
		return 
	}
	if (!eq(bait__ast__Type_idx(node.$v.left_type), bait__ast__VOID_TYPE) && bait__ast__Type_get_nr_amp(node.$v.right_type) > bait__ast__Type_get_nr_amp(node.$v.left_type)) {
		bait__checker__Checker_error(c, from_js_string(`cannot assign type ${bait__ast__Table_type_name(c.table, node.$v.right_type).str} to ${bait__ast__Table_type_name(c.table, node.$v.left_type).str}`), node.$v.pos)
	}
}


const bait__checker__NON_OVERLOADABLE_OPS = new bait_Array({ data: [from_js_string("!="), from_js_string(">"), from_js_string("<="), from_js_string(">=")], length: 4 })
const bait__checker__MATH_OVERLOADABLE_OPS = new bait_Array({ data: [from_js_string("+"), from_js_string("-"), from_js_string("*"), from_js_string("/"), from_js_string("%")], length: 5 })
const bait__checker__BASE_OVERLOADABLE_OPS = new bait_Array({ data: [from_js_string("=="), from_js_string("<")], length: 2 })
const bait__checker__AttrValue = {
	none: 0,
	optional: 1,
	required: 2,
}
const bait__checker__FUN_ATTRS = new bait_Map({ data: new Map([[from_js_string("deprecated").str, bait__checker__AttrValue.optional], [from_js_string("deprecated_after").str, bait__checker__AttrValue.required], [from_js_string("export").str, bait__checker__AttrValue.required], [from_js_string("noreturn").str, bait__checker__AttrValue.none], [from_js_string("overload").str, bait__checker__AttrValue.required]]), length: 5 })
const bait__checker__STRUCT_FIELD_ATTRS = new bait_Map({ data: new Map([[from_js_string("required").str, bait__checker__AttrValue.none]]), length: 1 })
function bait__checker__Checker_check_attribute(c, attr, known_list) {
	if (!Map_contains(known_list, attr.name)) {
		bait__checker__Checker_warn(c, from_js_string(`unknown attribute "${attr.name.str}"`), attr.pos)
		return false
	}
	const val_req = Map_get_or_init(known_list, attr.name, () => 0)
	if (eq(val_req, bait__checker__AttrValue.none) && attr.value.length > 0) {
		bait__checker__Checker_error(c, from_js_string(`attribute "${attr.name.str}" does not take a value`), attr.pos)
		return false
	}
	if (eq(val_req, bait__checker__AttrValue.required) && eq(attr.value.length, 0)) {
		bait__checker__Checker_error(c, from_js_string(`attribute "${attr.name.str}" requires a value`), attr.pos)
		return false
	}
	return true
}

function bait__checker__Checker_check_fun_attrs(c, node) {
	for (let _t349 = 0; _t349 < node.$v.attrs.length; _t349++) {
		const attr = Array_get(node.$v.attrs, _t349)
		if (!bait__checker__Checker_check_attribute(c, attr, bait__checker__FUN_ATTRS)) {
			continue
		}
		if (string_eq(attr.name, from_js_string("overload"))) {
			bait__checker__Checker_attr_overload(c, node.$v, attr)
		} else if (string_eq(attr.name, from_js_string("export"))) {
			bait__checker__Checker_attr_export(c, attr)
		}
	}
}

function bait__checker__Checker_attr_overload(c, node, attr) {
	if (!node.is_method) {
		bait__checker__Checker_warn(c, from_js_string("operator overloading can only be used on methods"), attr.pos)
		return 
	}
	if (Array_contains_string(bait__checker__NON_OVERLOADABLE_OPS, attr.value)) {
		bait__checker__Checker_error(c, from_js_string("cannot overload \"!=\", \">\", \"<=\" and \">=\" as they are generated from \"==\" and \"<\""), attr.pos)
		return 
	}
	const is_math_overload = Array_contains_string(bait__checker__MATH_OVERLOADABLE_OPS, attr.value)
	if (!is_math_overload && !Array_contains_string(bait__checker__BASE_OVERLOADABLE_OPS, attr.value)) {
		bait__checker__Checker_error(c, from_js_string(`cannot overload "${attr.value.str}"`), attr.pos)
		return 
	}
	let rec_sym = bait__ast__Table_get_sym(c.table, Array_get(node.params, 0).typ)
	if (Map_contains(rec_sym.overloads, attr.value)) {
		bait__checker__Checker_error(c, from_js_string(`"${attr.value.str}" was overloaded twice for type "${rec_sym.mix_name.str}"`), attr.pos)
		return 
	}
	Map_set(rec_sym.overloads, attr.value, node.$clone())
	if (is_math_overload) {
		Map_set(rec_sym.overloads, from_js_string(`${attr.value.str}=`), node.$clone())
	} else if (string_eq(attr.value, from_js_string("=="))) {
		Map_set(rec_sym.overloads, from_js_string("!="), node.$clone())
	}
	Array_set(c.table.type_symbols, bait__ast__Type_idx(Array_get(node.params, 0).typ), rec_sym)
}

function bait__checker__Checker_attr_export(c, attr) {
	if (Array_contains_string(c.export_names, attr.value)) {
		bait__checker__Checker_error(c, from_js_string(`@export name "${attr.value.str}" is already used`), attr.pos)
		return 
	}
	Array_push(c.export_names, attr.value)
}

function bait__checker__Checker_check_fun_attrs_on_call(c, call, attrs) {
	if (eq(attrs.length, 0)) {
		return 
	}
	let is_deprecated = false
	let depr_attr = new bait__ast__Attribute({})
	let depr_date_attr = new bait__ast__Attribute({})
	for (let _t358 = 0; _t358 < attrs.length; _t358++) {
		const attr = Array_get(attrs, _t358)
		if (string_eq(attr.name, from_js_string("deprecated_after"))) {
			depr_date_attr = attr.$clone()
			is_deprecated = true
		}
		if (string_eq(attr.name, from_js_string("deprecated"))) {
			depr_attr = attr.$clone()
			is_deprecated = true
		}
	}
	if (is_deprecated) {
		let depr_message = from_js_string(`function "${bait__ast__CallExpr_full_name(call).str}" `)
		if (depr_date_attr.name.length > 0) {
			depr_message = string_add(depr_message, from_js_string(`will be deprecated after ${depr_date_attr.value.str}`))
		} else {
			depr_message = string_add(depr_message, from_js_string("is deprecated"))
		}
		if (depr_attr.value.length > 0) {
			depr_message = string_add(depr_message, from_js_string(`; ${depr_attr.value.str}`))
		}
		bait__checker__Checker_info(c, depr_message, call.pos)
	}
}

function bait__checker__Checker_check_struct_field_attrs(c, node) {
	for (let _t363 = 0; _t363 < node.fields.length; _t363++) {
		const field = Array_get(node.fields, _t363)
		for (let _t363 = 0; _t363 < field.attrs.length; _t363++) {
			const attr = Array_get(field.attrs, _t363)
			if (!bait__checker__Checker_check_attribute(c, attr, bait__checker__STRUCT_FIELD_ATTRS)) {
				continue
			}
			if (string_eq(attr.name, from_js_string("required")) && !eq(field.expr, bait__ast__NO_EXPR)) {
				bait__checker__Checker_error(c, from_js_string("@required on field with default value is redundant"), attr.pos)
			}
		}
	}
}


function bait__checker__Checker({ prefs = new bait__preference__Prefs({}), table = null, pool = null, sema_ctx = null, gen_ctx = null, files = new bait_Array({ data: [], length: 0 }), file = new bait__ast__File({}), scope = 0, path = from_js_string(""), pkg = from_js_string(""), pkg_alias = from_js_string(""), has_main_pkg_files = false, has_main_fun = false, cur_fun = new bait__ast__FunDecl({}), cur_concrete_types = new bait_Array({ data: [], length: 0 }), need_generic_resolve = false, cur_generic_names = new bait_Array({ data: [], length: 0 }), expected_type = 0, expecting_expr = false, is_index = false, is_lhs_assign = false, is_if_match_expr = false, is_sumtype_match = false, can_smartcast = false, is_or_block = false, is_loop = false, returns = false, export_names = new bait_Array({ data: [], length: 0 }), infos = new bait_Array({ data: [], length: 0 }), warnings = new bait_Array({ data: [], length: 0 }), errors = new bait_Array({ data: [], length: 0 }) }) {
	this.prefs = prefs
	this.table = table
	this.pool = pool
	this.sema_ctx = sema_ctx
	this.gen_ctx = gen_ctx
	this.files = files
	this.file = file
	this.scope = scope
	this.path = path
	this.pkg = pkg
	this.pkg_alias = pkg_alias
	this.has_main_pkg_files = has_main_pkg_files
	this.has_main_fun = has_main_fun
	this.cur_fun = cur_fun
	this.cur_concrete_types = cur_concrete_types
	this.need_generic_resolve = need_generic_resolve
	this.cur_generic_names = cur_generic_names
	this.expected_type = expected_type
	this.expecting_expr = expecting_expr
	this.is_index = is_index
	this.is_lhs_assign = is_lhs_assign
	this.is_if_match_expr = is_if_match_expr
	this.is_sumtype_match = is_sumtype_match
	this.can_smartcast = can_smartcast
	this.is_or_block = is_or_block
	this.is_loop = is_loop
	this.returns = returns
	this.export_names = export_names
	this.infos = infos
	this.warnings = warnings
	this.errors = errors
}
function bait__checker__Checker$C(o) {
	this.prefs = o.prefs ? o.prefs.$clone() : o.prefs
	this.table = o.table
	this.pool = o.pool
	this.sema_ctx = o.sema_ctx
	this.gen_ctx = o.gen_ctx
	this.files = o.files ? new bait_Array({ data: o.files.data.map(($e0) => $e0.$clone()), length: o.files.length }) : o.files
	this.file = o.file ? o.file.$clone() : o.file
	this.scope = o.scope
	this.path = o.path
	this.pkg = o.pkg
	this.pkg_alias = o.pkg_alias
	this.has_main_pkg_files = o.has_main_pkg_files
	this.has_main_fun = o.has_main_fun
	this.cur_fun = o.cur_fun ? o.cur_fun.$clone() : o.cur_fun
	this.cur_concrete_types = o.cur_concrete_types ? new bait_Array({ data: [...o.cur_concrete_types.data], length: o.cur_concrete_types.length }) : o.cur_concrete_types
	this.need_generic_resolve = o.need_generic_resolve
	this.cur_generic_names = o.cur_generic_names ? new bait_Array({ data: [...o.cur_generic_names.data], length: o.cur_generic_names.length }) : o.cur_generic_names
	this.expected_type = o.expected_type
	this.expecting_expr = o.expecting_expr
	this.is_index = o.is_index
	this.is_lhs_assign = o.is_lhs_assign
	this.is_if_match_expr = o.is_if_match_expr
	this.is_sumtype_match = o.is_sumtype_match
	this.can_smartcast = o.can_smartcast
	this.is_or_block = o.is_or_block
	this.is_loop = o.is_loop
	this.returns = o.returns
	this.export_names = o.export_names ? new bait_Array({ data: [...o.export_names.data], length: o.export_names.length }) : o.export_names
	this.infos = o.infos ? new bait_Array({ data: o.infos.data.map(($e0) => $e0.$clone()), length: o.infos.length }) : o.infos
	this.warnings = o.warnings ? new bait_Array({ data: o.warnings.data.map(($e0) => $e0.$clone()), length: o.warnings.length }) : o.warnings
	this.errors = o.errors ? new bait_Array({ data: o.errors.data.map(($e0) => $e0.$clone()), length: o.errors.length }) : o.errors
}
bait__checker__Checker$C.prototype = bait__checker__Checker.prototype
bait__checker__Checker.prototype.$clone = function () { return new bait__checker__Checker$C(this) }
function bait__checker__Checker_check_files(c, files) {
	c.files = files.$v
	for (let _t365 = 0; _t365 < files.$v.length; _t365++) {
		const f = new $IdxRef(files.$v, _t365)
		bait__checker__Checker_check(c, f)
		f.$v.generic_funs = c.file.generic_funs
		f.$v.infos = c.infos
		f.$v.warnings = c.warnings
		f.$v.errors = c.errors
		c.infos = new bait_Array({ data: [], length: 0 })
		c.warnings = new bait_Array({ data: [], length: 0 })
		c.errors = new bait_Array({ data: [], length: 0 })
	}
	let resolve_runs = 0
	while (c.need_generic_resolve && resolve_runs < 100) {
		c.need_generic_resolve = false
		for (let _t365 = 0; _t365 < files.$v.length; _t365++) {
			const f = Array_get(files.$v, _t365)
			if (eq(f.generic_funs.length, 0)) {
				continue
			}
			bait__checker__Checker_change_file(c, f)
			bait__checker__Checker_resolve_generics_funs(c)
		}
		resolve_runs += 1
	}
	if (c.prefs.is_test) {
		bait__checker__Checker_change_file(c, Array_last(files.$v))
		if (eq(c.gen_ctx.test_fun_names.length, 0)) {
			bait__checker__Checker_generic_error(c, from_js_string(`${c.path.str} contains no tests`))
			return 
		}
		return 
	}
	if (c.prefs.is_library || c.prefs.is_script) {
		return 
	}
	if (!c.has_main_pkg_files) {
		bait__checker__Checker_generic_error(c, from_js_string("project must have a main package or be compiled as a library"))
	} else if (!c.has_main_fun) {
		bait__checker__Checker_generic_error(c, from_js_string("main package has no main function"))
	}
}

function bait__checker__Checker_change_file(c, file) {
	c.file = file.$clone()
	c.path = file.path
	c.pkg = file.pkg_name
	c.pkg_alias = string_all_after_last(file.pkg_name, from_js_string("."))
	c.scope = new bait__context__Scope({ parent: Map_get_or_init(c.sema_ctx.scopes, c.pkg, () => null) })
}

function bait__checker__Checker_check(c, file) {
	bait__checker__Checker_change_file(c, file.$v)
	if (string_eq(c.pkg, from_js_string("main"))) {
		c.has_main_pkg_files = true
		bait__checker__Checker_check_main_fun(c, file.$v.stmts)
	}
	bait__checker__Checker_check_imports(c, file.$v.imports)
	bait__checker__Checker_stmts(c, file.$v.stmts)
}

function bait__checker__Checker_check_imports(c, imports) {
	for (let _t371 = 0; _t371 < imports.length; _t371++) {
		const imp = Array_get(imports, _t371)
		if (!eq(imp.lang, bait__ast__Language.bait) && !eq(c.file.lang, imp.lang)) {
			bait__checker__Checker_warn(c, from_js_string(`${bait__ast__Language_str(imp.lang).str} imports should be in .${bait__ast__Language_ext(imp.lang).str}.bt files`), imp.pos)
		}
		if (eq(imp.lang, bait__ast__Language.c)) {
			continue
		}
		bait__context__Scope_register_unique(c.scope, imp.alias, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.package_ }))
	}
	bait__checker__Checker_check_scope_redefs(c, c.scope)
}

function bait__checker__Checker_open_scope(c) {
	c.scope = new bait__context__Scope({ parent: c.scope, is_local: true })
}

function bait__checker__Checker_close_scope(c) {
	c.scope = c.scope.parent
}

function bait__checker__Checker_find_in_scope(c, name, pkg) {
	if (pkg.length > 0) {
		return bait__context__Scope_get(Map_get_or_init(c.sema_ctx.scopes, pkg, () => null), name)
	}
	return bait__context__Scope_get_parent(c.scope, name)
}

function bait__checker__Checker_update_in_scope(c, name, pkg, obj) {
	if (pkg.length > 0) {
		bait__context__Scope_update_parent(Map_get_or_init(c.sema_ctx.scopes, pkg, () => null), name, obj)
		return 
	}
	bait__context__Scope_update_parent(c.scope, name, obj)
}

function bait__checker__Checker_info(c, msg, pos) {
	Array_push(c.infos, new bait__errors__Message({ kind: bait__errors__Kind.info, path: c.path, pos: pos.$clone(), title: from_js_string("info"), msg: msg }))
}

function bait__checker__Checker_warn(c, msg, pos) {
	Array_push(c.warnings, new bait__errors__Message({ kind: bait__errors__Kind.warning, path: c.path, pos: pos.$clone(), title: from_js_string("warning"), msg: msg }))
}

function bait__checker__Checker_error(c, msg, pos) {
	Array_push(c.errors, new bait__errors__Message({ kind: bait__errors__Kind.error, path: c.path, pos: pos.$clone(), title: from_js_string("error"), msg: msg }))
}

function bait__checker__Checker_generic_error(c, msg) {
	Array_push(c.errors, new bait__errors__Message({ kind: bait__errors__Kind.error, msg: msg }))
}


function bait__checker__Checker_comptime_var(c, node) {
	return bait__ast__STRING_TYPE
}

function bait__checker__Checker_comptime_if_condition(c, node) {
	if (node instanceof bait__ast__Ident) {
		if (string_eq(node.name, from_js_string("C"))) {
			return eq(c.prefs.backend, bait__preference__Backend.c)
		} else if (string_eq(node.name, from_js_string("JS"))) {
			return eq(c.prefs.backend, bait__preference__Backend.js)
		} else if (string_eq(node.name, from_js_string("LINUX"))) {
			return eq(c.prefs.os, bait__preference__OperatingSystem.linux)
		} else if (string_eq(node.name, from_js_string("WINDOWS"))) {
			return eq(c.prefs.os, bait__preference__OperatingSystem.windows)
		} else {
			bait__checker__Checker_error(c, from_js_string(`invalid $if condition "${node.name.str}"`), node.pos)
			return false
		}
	} else {
		bait__checker__Checker_error(c, from_js_string("invalid $if condition"), bait__ast__Expr_pos(node))
	}
	return false
}


const bait__checker__FIELD_ACCESS_KINDS = new bait_Array({ data: [bait__ast__TypeKind.struct_, bait__ast__TypeKind.interface_, bait__ast__TypeKind.array, bait__ast__TypeKind.string, bait__ast__TypeKind.map], length: 5 })
function bait__checker__Checker_expr(c, expr) {
	const expected_save = c.expected_type
	let _t378 = undefined
	const _t379 = expr.$v
	if (_t379 instanceof bait__ast__AnonFun) {
		_t378 = bait__checker__Checker_anon_fun(c, expr)
	} else if (_t379 instanceof bait__ast__ArrayInit) {
		_t378 = bait__checker__Checker_array_init(c, expr)
	} else if (_t379 instanceof bait__ast__AsCast) {
		_t378 = bait__checker__Checker_as_cast(c, expr)
	} else if (_t379 instanceof bait__ast__BlankIdent) {
		_t378 = bait__checker__Checker_blank_ident(c, expr.$v)
	} else if (_t379 instanceof bait__ast__BoolLiteral) {
		_t378 = bait__ast__BOOL_TYPE
	} else if (_t379 instanceof bait__ast__CallExpr) {
		_t378 = bait__checker__Checker_call_expr(c, expr)
	} else if (_t379 instanceof bait__ast__CharLiteral) {
		_t378 = bait__ast__U8_TYPE
	} else if (_t379 instanceof bait__ast__ComptimeVar) {
		_t378 = bait__checker__Checker_comptime_var(c, expr.$v)
	} else if (_t379 instanceof bait__ast__EnumVal) {
		_t378 = bait__checker__Checker_enum_val(c, expr)
	} else if (_t379 instanceof bait__ast__FloatLiteral) {
		_t378 = bait__ast__F64_TYPE
	} else if (_t379 instanceof bait__ast__HashExpr) {
		_t378 = bait__checker__Checker_hash_expr(c, expr.$v)
	} else if (_t379 instanceof bait__ast__Ident) {
		_t378 = bait__checker__Checker_ident(c, expr)
	} else if (_t379 instanceof bait__ast__IfMatch) {
		_t378 = bait__checker__Checker_if_match(c, expr)
	} else if (_t379 instanceof bait__ast__IndexExpr) {
		_t378 = bait__checker__Checker_index_expr(c, expr)
	} else if (_t379 instanceof bait__ast__InfixExpr) {
		_t378 = bait__checker__Checker_infix_expr(c, expr)
	} else if (_t379 instanceof bait__ast__IntegerLiteral) {
		_t378 = bait__checker__Checker_integer_literal(c, expr)
	} else if (_t379 instanceof bait__ast__MapInit) {
		_t378 = bait__checker__Checker_map_init(c, expr)
	} else if (_t379 instanceof bait__ast__ParExpr) {
		_t378 = bait__checker__Checker_par_expr(c, expr)
	} else if (_t379 instanceof bait__ast__PrefixExpr) {
		_t378 = bait__checker__Checker_prefix_expr(c, expr)
	} else if (_t379 instanceof bait__ast__RangeExpr) {
		_t378 = bait__checker__Checker_range_expr(c, expr)
	} else if (_t379 instanceof bait__ast__SelectorExpr) {
		_t378 = bait__checker__Checker_selector_expr(c, expr)
	} else if (_t379 instanceof bait__ast__StringLiteral) {
		_t378 = bait__checker__Checker_string_literal(c, expr.$v)
	} else if (_t379 instanceof bait__ast__StringInterLiteral) {
		_t378 = bait__checker__Checker_string_inter_literal(c, expr)
	} else if (_t379 instanceof bait__ast__StructInit) {
		_t378 = bait__checker__Checker_struct_init(c, expr)
	} else if (_t379 instanceof bait__ast__TmpVar) {
		_t378 = bait__ast__PLACEHOLDER_TYPE
	} else if (_t379 instanceof bait__ast__TypeOf) {
		_t378 = bait__checker__Checker_type_of(c, expr)
	} else if (_t379 instanceof bait__ast__Void) {
		_t378 = bait__ast__VOID_TYPE
	} else if (_t379 instanceof bait__ast__InvalidExpr) {
		_t378 = panic(from_js_string(`unexpected InvalidExpr at ${bait__token__Pos_str(expr.$v.pos).str}`))
	}
	const t = _t378
	c.expected_type = expected_save
	return t
}

function bait__checker__Checker_expr_id(c, id) {
	let expr = bait__ast__Pool_expr(c.pool, id)
	return bait__checker__Checker_expr(c, { get $v() { return expr }, set $v($n) { expr = $n } })
}

function bait__checker__Checker_non_void_expr(c, expr) {
	const typ = bait__checker__Checker_expr(c, expr)
	if (eq(typ, bait__ast__ERROR_TYPE)) {
		return error(from_js_string(""))
	}
	if (eq(typ, bait__ast__VOID_TYPE)) {
		bait__checker__Checker_error(c, from_js_string("expected non-void expression"), bait__ast__Expr_pos(expr.$v))
		return error(from_js_string(""))
	}
	return new Result({ data: typ })
}

function bait__checker__Checker_array_init(c, node) {
	if (eq(node.$v.exprs.length, 0)) {
		if (eq(node.$v.elem_type, bait__ast__PLACEHOLDER_TYPE)) {
			if (eq(c.expected_type, bait__ast__VOID_TYPE)) {
				bait__checker__Checker_error(c, from_js_string("cannot infer type of empty array"), node.$v.pos)
				return bait__ast__ERROR_TYPE
			}
			node.$v.typ = c.expected_type
			const exp_sym = bait__ast__Table_get_final_sym(c.table, bait__ast__Table_get_sym(c.table, node.$v.typ))
			if (eq(exp_sym.kind, bait__ast__TypeKind.array)) {
				node.$v.elem_type = (exp_sym.info).elem_type
			}
			return node.$v.typ
		}
		if (!eq(node.$v.length_expr, bait__ast__NO_EXPR)) {
			const typ = bait__checker__Checker_expr_id(c, node.$v.length_expr)
			if (!bait__checker__Checker_check_types(c, typ, bait__ast__I32_TYPE)) {
				bait__checker__Checker_error(c, from_js_string(`expected i32, got ${bait__ast__Table_type_name(c.table, typ).str}`), node.$v.pos)
			}
		}
		if (!eq(node.$v.cap_expr, bait__ast__NO_EXPR)) {
			const typ = bait__checker__Checker_expr_id(c, node.$v.cap_expr)
			if (!bait__checker__Checker_check_types(c, typ, bait__ast__I32_TYPE)) {
				bait__checker__Checker_error(c, from_js_string(`expected i32, got ${bait__ast__Table_type_name(c.table, typ).str}`), node.$v.pos)
			}
		}
		return node.$v.typ
	}
	let expr_types = new bait_Array({ data: [], length: 0 })
	for (let i = 0; i < node.$v.exprs.length; i++) {
		const id = Array_get(node.$v.exprs, i)
		let e = bait__ast__Pool_expr(c.pool, id)
		const typ = bait__checker__Checker_expr(c, { get $v() { return e }, set $v($n) { e = $n } })
		Array_push(expr_types, typ)
		if (eq(i, 0)) {
			node.$v.elem_type = typ
			c.expected_type = typ
		}
		if (!bait__checker__Checker_check_types(c, typ, node.$v.elem_type)) {
			const pos = bait__ast__Expr_pos(e)
			bait__checker__Checker_error(c, from_js_string(`expected element type ${bait__ast__Table_type_name(c.table, node.$v.elem_type).str}, got ${bait__ast__Table_type_name(c.table, typ).str}`), pos)
		}
	}
	node.$v.expr_types = expr_types
	node.$v.typ = bait__ast__Table_find_or_register_array(c.table, node.$v.elem_type)
	return node.$v.typ
}

function bait__checker__Checker_as_cast(c, node) {
	const prev_expected = c.expected_type
	c.expected_type = node.$v.target
	let inner = bait__ast__Pool_expr(c.pool, node.$v.expr)
	const expr_type = bait__checker__Checker_expr(c, { get $v() { return inner }, set $v($n) { inner = $n } })
	node.$v.expr_type = expr_type
	const expr_sym = bait__ast__Table_get_sym(c.table, expr_type)
	c.expected_type = prev_expected
	const target_sym = bait__ast__Table_get_sym(c.table, node.$v.target)
	if (!bait__checker__Checker_does_type_exist(c, target_sym, node.$v.pos)) {
		return expr_type
	}
	if (bait__ast__Type_get_nr_amp(expr_type) >= 1 && eq(bait__ast__Type_get_nr_amp(node.$v.target), 0)) {
		bait__checker__Checker_error(c, from_js_string("cannot cast to normal type from pointer"), node.$v.pos)
		return expr_type
	}
	return node.$v.target
}

function bait__checker__Checker_blank_ident(c, node) {
	if (!c.is_lhs_assign) {
		bait__checker__Checker_error(c, from_js_string("`_` is only usable for assignment"), node.pos)
	}
	return bait__ast__VOID_TYPE
}

function bait__checker__Checker_enum_val(c, node) {
	if (eq(node.$v.name.length, 0)) {
		node.$v.typ = c.expected_type
	} else {
		node.$v.typ = bait__ast__Table_get_idx(c.table, node.$v.name)
	}
	const sym = bait__ast__Table_get_sym(c.table, node.$v.typ)
	if (eq(sym.kind, bait__ast__TypeKind.placeholder)) {
		bait__checker__Checker_error(c, from_js_string(`undefined enum ${node.$v.name.str}`), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	if (!eq(sym.kind, bait__ast__TypeKind.enum_)) {
		bait__checker__Checker_error(c, from_js_string(`expected type is not an enum, got ${sym.mix_name.str}`), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	if (!sym.is_pub && string_contains(sym.mix_name, from_js_string(".")) && !string_eq(sym.pkg, c.pkg)) {
		bait__checker__Checker_error(c, from_js_string(`enum ${sym.mix_name.str} is private`), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	const info = (sym.info).$clone()
	if (!Array_contains_string(info.vals, node.$v.val)) {
		bait__checker__Checker_error(c, from_js_string(`enum ${sym.mix_name.str} has no value ${node.$v.val.str}`), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	node.$v.name = sym.mix_name
	return node.$v.typ
}

function bait__checker__Checker_hash_expr(c, node) {
	if (!eq(node.lang, c.file.lang)) {
		bait__checker__Checker_warn(c, from_js_string(`${bait__ast__Language_str(node.lang).str} code should be in .${bait__ast__Language_ext(node.lang).str}.bt files`), node.pos)
	}
	return bait__ast__VOID_TYPE
}

function bait__checker__Checker_ident(c, node) {
	let obj = bait__checker__Checker_find_in_scope(c, node.$v.name, node.$v.pkg)
	if (eq(obj.typ, bait__ast__PLACEHOLDER_TYPE)) {
		if (string_eq(node.$v.name, c.pkg_alias)) {
			bait__checker__Checker_error(c, from_js_string(`unnecessary package prefix \`${c.pkg_alias.str}\``), node.$v.pos)
			return bait__ast__ERROR_TYPE
		}
		bait__checker__Checker_error(c, from_js_string(`undefined ident \`${bait__ast__Ident_full_name(node.$v).str}\``), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	if (eq(obj.kind, bait__context__ObjectKind.constant) || eq(obj.kind, bait__context__ObjectKind.static_)) {
		if (!obj.is_pub && !string_eq(obj.pkg, c.pkg)) {
			let _t405 = undefined
			if (eq(obj.kind, bait__context__ObjectKind.constant)) {
				_t405 = from_js_string("const")
			} else {
				_t405 = from_js_string("static")
			}
			const key = _t405
			bait__checker__Checker_error(c, from_js_string(`${key.str} \`${bait__ast__Ident_full_name(node.$v).str}\` is private`), node.$v.pos)
		}
		if (eq(obj.typ, bait__ast__VOID_TYPE)) {
			obj.typ = bait__checker__Checker_expr(c, new $FieldRef(obj, "expr"))
			bait__checker__Checker_update_in_scope(c, node.$v.name, node.$v.pkg, obj)
		}
		if (string_eq(node.$v.pkg, from_js_string(""))) {
			node.$v.pkg = obj.pkg
		}
	}
	bait__checker__Checker_check_capture(c, node.$v.name, node.$v.pkg, node.$v.pos)
	bait__checker__Checker_check_fun_value(c, bait__ast__Ident_full_name(node.$v), obj, node.$v.pos)
	node.$v.is_mut = obj.is_mut
	node.$v.smartcast_from = obj.smartcast_from
	node.$v.smartcast_to = obj.typ
	return obj.typ
}

function bait__checker__Checker_integer_literal(c, node) {
	if (!c.is_index && bait__ast__Type_is_int(c.expected_type)) {
		node.$v.typ = c.expected_type
	} else {
		node.$v.typ = bait__ast__I32_TYPE
	}
	return node.$v.typ
}

function bait__checker__Checker_map_init(c, node) {
	if (eq(node.$v.keys.length, 0)) {
		const sym = bait__ast__Table_get_sym(c.table, node.$v.typ)
		const info = (sym.info).$clone()
		node.$v.key_type = info.key_type
		node.$v.val_type = info.val_type
		return node.$v.typ
	}
	let val_types = new bait_Array({ data: [], length: 0 })
	for (let i = 0; i < node.$v.keys.length; i++) {
		const key_id = Array_get(node.$v.keys, i)
		let key = bait__ast__Pool_expr(c.pool, key_id)
		const key_type = bait__checker__Checker_expr(c, { get $v() { return key }, set $v($n) { key = $n } })
		if (i >= 1) {
			c.expected_type = node.$v.val_type
		}
		const val_type = bait__checker__Checker_expr_id(c, Array_get(node.$v.vals, i))
		Array_push(val_types, val_type)
		if (eq(i, 0)) {
			node.$v.key_type = key_type
			node.$v.val_type = val_type
		} else {
			if (!bait__checker__Checker_check_types(c, key_type, node.$v.key_type)) {
				bait__checker__Checker_error(c, from_js_string(`expected key type ${bait__ast__Table_type_name(c.table, node.$v.key_type).str}, got ${bait__ast__Table_type_name(c.table, key_type).str}`), bait__ast__Expr_pos(key))
			}
			if (!bait__checker__Checker_check_types(c, val_type, node.$v.val_type)) {
				bait__checker__Checker_error(c, from_js_string(`expected value type ${bait__ast__Table_type_name(c.table, node.$v.val_type).str}, got ${bait__ast__Table_type_name(c.table, val_type).str}`), bait__ast__Expr_pos(bait__ast__Pool_expr(c.pool, Array_get(node.$v.vals, i))))
			}
		}
	}
	node.$v.val_types = val_types
	node.$v.typ = bait__ast__Table_find_or_register_map(c.table, node.$v.key_type, node.$v.val_type)
	return node.$v.typ
}

function bait__checker__Checker_par_expr(c, node) {
	let expr = bait__ast__Pool_expr(c.pool, node.$v.expr)
	return bait__checker__Checker_expr(c, { get $v() { return expr }, set $v($n) { expr = $n } })
}

function bait__checker__Checker_prefix_expr(c, node) {
	if (eq(node.$v.op, bait__token__Token.key_not) && c.can_smartcast) {
		c.can_smartcast = false
		const typ = bait__checker__Checker_prefix_expr(c, node)
		c.can_smartcast = true
		return typ
	}
	let right = bait__ast__Pool_expr(c.pool, node.$v.right)
	const typ = bait__checker__Checker_expr(c, { get $v() { return right }, set $v($n) { right = $n } })
	if (eq(typ, bait__ast__ERROR_TYPE)) {
		node.$v.typ = typ
		return typ
	}
	const sym = bait__ast__Table_get_sym(c.table, typ)
	if (eq(node.$v.op, bait__token__Token.minus) && !eq(sym.kind, bait__ast__TypeKind.number)) {
		bait__checker__Checker_error(c, from_js_string(`cannot negate ${bait__ast__Table_type_name(c.table, typ).str}`), node.$v.pos)
		node.$v.typ = bait__ast__ERROR_TYPE
		return bait__ast__ERROR_TYPE
	}
	if (eq(node.$v.op, bait__token__Token.key_not) && !eq(typ, bait__ast__BOOL_TYPE)) {
		bait__checker__Checker_error(c, from_js_string(`cannot use \`not\` on ${bait__ast__Table_type_name(c.table, typ).str}`), node.$v.pos)
		node.$v.typ = bait__ast__ERROR_TYPE
		return bait__ast__ERROR_TYPE
	}
	if (eq(node.$v.op, bait__token__Token.mul)) {
		if (eq(bait__ast__Type_get_nr_amp(typ), 0)) {
			bait__checker__Checker_error(c, from_js_string(`cannot dereference ${bait__ast__Table_type_name(c.table, typ).str}`), node.$v.pos)
			node.$v.typ = bait__ast__ERROR_TYPE
			return bait__ast__ERROR_TYPE
		}
		node.$v.typ = bait__ast__Type_set_nr_amp(typ, i32(bait__ast__Type_get_nr_amp(typ) - 1))
		return node.$v.typ
	}
	if (eq(node.$v.op, bait__token__Token.amp)) {
		node.$v.typ = bait__ast__Type_set_nr_amp(typ, i32(bait__ast__Type_get_nr_amp(typ) + 1))
		return node.$v.typ
	}
	node.$v.typ = typ
	return typ
}

function bait__checker__Checker_selector_expr(c, node) {
	let inner = bait__ast__Pool_expr(c.pool, node.$v.expr)
	if (inner instanceof bait__ast__IndexExpr) {
		inner.is_selector = true
	}
	node.$v.expr_type = bait__checker__Checker_expr(c, { get $v() { return inner }, set $v($n) { inner = $n } })
	if (eq(node.$v.expr_type, bait__ast__ERROR_TYPE)) {
		return bait__ast__ERROR_TYPE
	}
	const gen_sym = bait__ast__Table_get_sym(c.table, node.$v.expr_type)
	const sym = bait__ast__Table_get_final_sym(c.table, bait__ast__Table_unwrap_generic(c.table, gen_sym))
	if (Array_contains_bait__ast__TypeKind(bait__checker__FIELD_ACCESS_KINDS, sym.kind)) {
		const field = bait__ast__TypeSymbol_find_field(sym, node.$v.field_name, c.table)
		if (eq(field.name.length, 0)) {
			if (eq(sym.kind, bait__ast__TypeKind.map) && string_eq(node.$v.field_name, from_js_string("length"))) {
				return bait__ast__I32_TYPE
			}
			bait__checker__Checker_error(c, from_js_string(`${sym.mix_name.str} has no field ${node.$v.field_name.str}`), node.$v.pos)
			return bait__ast__ERROR_TYPE
		}
		if (!field.is_pub && !string_eq(sym.pkg, c.pkg)) {
			bait__checker__Checker_error(c, from_js_string(`field ${sym.mix_name.str}.${node.$v.field_name.str} is private`), node.$v.pos)
		}
		const fsym = bait__ast__Table_get_sym(c.table, field.typ)
		if (eq(fsym.kind, bait__ast__TypeKind.generic)) {
			const gen_info = (gen_sym.info).$clone()
			const info = (sym.info).$clone()
			return Array_get(gen_info.concrete_types, Array_index_string(info.generic_names, fsym.mix_name))
		}
		return field.typ
	}
	if (eq(sym.kind, bait__ast__TypeKind.sum_type)) {
		bait__checker__Checker_error(c, from_js_string(`cast to the variant before accessing field of sumtype ${sym.mix_name.str}`), node.$v.pos)
		return bait__ast__VOID_TYPE
	}
	bait__checker__Checker_error(c, from_js_string(`cannot select from ${bait__ast__Table_type_name(c.table, node.$v.expr_type).str}`), node.$v.pos)
	return bait__ast__ERROR_TYPE
}

function bait__checker__Checker_string_literal(c, node) {
	return bait__ast__STRING_TYPE
}

function bait__checker__Checker_string_inter_literal(c, node) {
	for (let _t428 = 0; _t428 < node.$v.exprs.length; _t428++) {
		const id = Array_get(node.$v.exprs, _t428)
		const typ = bait__checker__Checker_expr_id(c, id)
		Array_push(node.$v.expr_types, typ)
	}
	return bait__ast__STRING_TYPE
}

function bait__checker__Checker_type_of(c, node) {
	let inner = bait__ast__Pool_expr(c.pool, node.$v.expr)
	const typ = bait__checker__Checker_expr(c, { get $v() { return inner }, set $v($n) { inner = $n } })
	node.$v.typ = typ
	return bait__ast__STRING_TYPE
}


const bait__checker__ARRAY_PUSH_METHODS = new bait_Array({ data: [from_js_string("push"), from_js_string("push_many"), from_js_string("push_many_with_len")], length: 3 })
const bait__checker__ARRAY_ELEM_ARG_METHODS = new bait_Array({ data: [from_js_string("push"), from_js_string("push_many_with_len")], length: 2 })
const bait__checker__ARRAY_CONCAT_METHODS = new bait_Array({ data: [from_js_string("concat"), from_js_string("push_many")], length: 2 })
const bait__checker__ARRAY_RETURN_ARRAY_METHODS = new bait_Array({ data: [from_js_string("filter"), from_js_string("reverse"), from_js_string("slice"), from_js_string("copy"), from_js_string("from_js_arr")], length: 5 })
function bait__checker__Checker_anon_fun(c, node) {
	const root_fun_decl = (c.cur_fun).$clone()
	const decl = (bait__ast__Pool_stmt(c.pool, node.$v.decl)).$clone()
	c.cur_fun = decl.$clone()
	bait__checker__Checker_open_scope(c)
	c.scope.is_closure = true
	for (let _t428 = 0; _t428 < decl.params.length; _t428++) {
		const p = Array_get(decl.params, _t428)
		if (bait__ast__Param_is_ref(p)) {
			bait__checker__Checker_error(c, from_js_string("anonymous functions cannot have `mut` parameters yet"), p.pos)
		}
	}
	bait__checker__Checker_fun_params(c, decl.params)
	bait__checker__Checker_stmts(c, decl.stmts)
	bait__checker__Checker_close_scope(c)
	c.cur_fun = root_fun_decl.$clone()
	return node.$v.typ
}

function bait__checker__Checker_check_fun_value(c, name, obj, pos) {
	if (!eq(obj.kind, bait__context__ObjectKind.function)) {
		return 
	}
	for (let _t430 = 0; _t430 < obj.params.length; _t430++) {
		const p = Array_get(obj.params, _t430)
		if (bait__ast__Param_is_ref(p)) {
			bait__checker__Checker_error(c, from_js_string(`function \`${name.str}\` with \`mut\` parameters cannot be used as a value`), pos)
			return 
		}
	}
}

function bait__checker__Checker_check_capture(c, name, pkg, pos) {
	if (eq(pkg.length, 0) && bait__context__Scope_is_captured(c.scope, name)) {
		bait__checker__Checker_error(c, from_js_string(`anonymous function cannot capture local \`${name.str}\``), pos)
	}
}

function bait__checker__Checker_fun_decl(c, node) {
	if (!eq(node.$v.lang, bait__ast__Language.bait)) {
		return 
	}
	if (node.$v.is_method) {
		const sym = bait__ast__Table_get_sym(c.table, Array_get(node.$v.params, 0).typ)
		if (sym.info instanceof bait__ast__StructInfo) {
			const field = bait__ast__TypeSymbol_find_field(sym, node.$v.name, c.table)
			if (field.name.length > 0) {
				if (eq(bait__ast__Table_get_sym(c.table, field.typ).kind, bait__ast__TypeKind.fun_)) {
					bait__checker__Checker_error(c, from_js_string(`struct has a field and method named ${node.$v.name.str}`), node.$v.pos)
				}
			}
		}
	} else if (c.prefs.is_test) {
		bait__checker__Checker_testing_fun_checks(c, node.$v)
	}
	if (node.$v.generic_names.length > 0 && eq(c.cur_concrete_types.length, 0)) {
		bait__checker__Checker_add_default_return(c, node)
		const instance = node.$v.$clone()
		Array_push(c.file.generic_funs, bait__ast__Pool_add_stmt(c.pool, instance))
		c.need_generic_resolve = true
		return 
	}
	bait__checker__Checker_fun_instance(c, node)
}

function bait__checker__Checker_fun_instance(c, node) {
	c.returns = false
	c.cur_fun = node.$v.$clone()
	bait__checker__Checker_check_fun_attrs(c, node)
	const prev_generic_names = c.cur_generic_names
	c.cur_generic_names = node.$v.generic_names
	bait__checker__Checker_open_scope(c)
	bait__checker__Checker_fun_params(c, node.$v.params)
	bait__checker__Checker_stmts(c, node.$v.stmts)
	bait__checker__Checker_close_scope(c)
	c.cur_generic_names = prev_generic_names
	const ret_sym = bait__ast__Table_get_sym(c.table, node.$v.return_type)
	const is_void = eq(node.$v.return_type, bait__ast__VOID_TYPE) || eq(ret_sym.parent, bait__ast__VOID_TYPE)
	const has_top_return = bait__checker__Checker_has_toplevel_return(c, node.$v.stmts)
	if (!node.$v.noreturn && !is_void && !c.returns && !has_top_return) {
		bait__checker__Checker_error(c, from_js_string("missing return statement"), node.$v.pos)
	}
	bait__checker__Checker_add_default_return(c, node)
	c.cur_fun = new bait__ast__FunDecl({ return_type: bait__ast__VOID_TYPE })
}

function bait__checker__Checker_add_default_return(c, node) {
	const ret_sym = bait__ast__Table_get_sym(c.table, node.$v.return_type)
	if (!eq(ret_sym.kind, bait__ast__TypeKind.result) || !eq(ret_sym.parent, bait__ast__VOID_TYPE) || bait__checker__Checker_has_toplevel_return(c, node.$v.stmts)) {
		return 
	}
	Array_push(node.$v.stmts, bait__ast__Pool_add_stmt(c.pool, new bait__ast__ReturnStmt({ expr: bait__ast__Pool_add_expr(c.pool, new bait__ast__StructInit({ name: from_js_string("Result") })) })))
}

function bait__checker__Checker_fun_params(c, params) {
	for (let _t440 = 0; _t440 < params.length; _t440++) {
		const p = Array_get(params, _t440)
		let _r54_3985 = bait__context__Scope_expect_unknown(c.scope, p.name)
		if (_r54_3985.is_error) {
			const err = _r54_3985.msg
			bait__checker__Checker_error(c, err, p.pos)
			continue
		}
_r54_3985.data
		const sym = bait__ast__Table_get_sym(c.table, p.typ)
		if (!bait__checker__Checker_does_type_exist(c, sym, p.pos)) {
			continue
		}
		const final_sym = bait__ast__Table_get_final_sym(c.table, sym)
		if (eq(final_sym.kind, bait__ast__TypeKind.fun_)) {
			const info = (final_sym.info).$clone()
			bait__context__Scope_register(c.scope, p.name, new bait__context__ScopeObject({ typ: p.typ, kind: bait__context__ObjectKind.function, pkg: c.pkg, return_type: info.return_type, params: bait__ast__FunInfo_to_params(info) }))
		} else {
			bait__context__Scope_register(c.scope, p.name, new bait__context__ScopeObject({ typ: p.typ, is_mut: p.is_mut, kind: bait__context__ObjectKind.variable }))
		}
	}
}

function bait__checker__Checker_testing_fun_checks(c, node) {
	if (node.is_test) {
		Array_push(c.gen_ctx.test_fun_names, node.name)
	} else {
		if (string_eq(node.name, from_js_string("testsuite_begin"))) {
			c.gen_ctx.has_test_begin = true
		} else if (string_eq(node.name, from_js_string("testsuite_end"))) {
			c.gen_ctx.has_test_end = true
		}
	}
}

function bait__checker__Checker_check_main_fun(c, stmts) {
	for (let _t444 = 0; _t444 < stmts.length; _t444++) {
		const id = Array_get(stmts, _t444)
		const stmt = bait__ast__Pool_stmt(c.pool, id)
		if (stmt instanceof bait__ast__FunDecl && bait__ast__FunDecl_is_main(stmt)) {
			c.has_main_fun = true
		}
	}
}

function bait__checker__Checker_call_expr(c, node) {
	if (node.$v.is_method) {
		return bait__checker__Checker_method_call(c, node)
	}
	if (bait__ast__CallExpr_is_expr_call(node.$v)) {
		return bait__checker__Checker_expr_call(c, node)
	}
	return bait__checker__Checker_fun_call(c, node)
}

function bait__checker__Checker_callable_object(c, obj) {
	if (!eq(obj.kind, bait__context__ObjectKind.variable)) {
		return obj.$clone()
	}
	const sym = bait__ast__Table_get_final_sym(c.table, bait__ast__Table_get_sym(c.table, obj.typ))
	if (!eq(sym.kind, bait__ast__TypeKind.fun_)) {
		return obj.$clone()
	}
	const info = (sym.info).$clone()
	return new bait__context__ScopeObject({ typ: obj.typ, kind: bait__context__ObjectKind.function, pkg: c.pkg, return_type: info.return_type, params: bait__ast__FunInfo_to_params(info) })
}

function bait__checker__Checker_fun_call(c, node) {
	const obj = bait__checker__Checker_callable_object(c, bait__checker__Checker_find_in_scope(c, node.$v.name, node.$v.pkg))
	if (!eq(obj.kind, bait__context__ObjectKind.function)) {
		bait__checker__Checker_error(c, from_js_string(`unknown function ${bait__ast__CallExpr_full_name(node.$v).str}`), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	bait__checker__Checker_check_capture(c, node.$v.name, node.$v.pkg, node.$v.pos)
	if (eq(node.$v.pkg.length, 0) && !string_eq(obj.pkg, from_js_string("main")) && !string_eq(obj.pkg, from_js_string("builtin"))) {
		node.$v.pkg = obj.pkg
	}
	if (!obj.is_pub && !string_eq(obj.pkg, c.pkg)) {
		bait__checker__Checker_error(c, from_js_string(`function \`${bait__ast__CallExpr_full_name(node.$v).str}\` is private`), node.$v.pos)
	}
	node.$v.noreturn = obj.noreturn
	node.$v.return_type = obj.return_type
	bait__checker__Checker_check_fun_attrs_on_call(c, node.$v, obj.attrs)
	if (!eq(node.$v.args.length, obj.params.length)) {
		bait__checker__Checker_error(c, from_js_string(`expected ${i32_str(obj.params.length).str} arguments but got ${i32_str(node.$v.args.length).str}`), node.$v.pos)
		return node.$v.return_type
	}
	if (string_eq(node.$v.name, from_js_string("println")) || string_eq(node.$v.name, from_js_string("eprintln")) || string_eq(node.$v.name, from_js_string("print")) || string_eq(node.$v.name, from_js_string("eprint"))) {
		let arg_expr = bait__ast__Pool_expr(c.pool, Array_get(node.$v.args, 0).expr)
		let _r54_6763 = bait__checker__Checker_non_void_expr(c, { get $v() { return arg_expr }, set $v($n) { arg_expr = $n } })
		if (_r54_6763.is_error) {
			const err = _r54_6763.msg
			_r54_6763.data = bait__ast__ERROR_TYPE
		}
		Array_get(node.$v.args, 0).typ = _r54_6763.data
		return bait__ast__VOID_TYPE
	}
	bait__checker__Checker_call_args(c, node, 0, obj.generic_names, obj.params)
	bait__checker__Checker_or_block(c, node)
	bait__checker__Checker_set_conc_types(c, node, obj.generic_names, obj.key)
	if (string_eq(node.$v.name, from_js_string("error"))) {
		node.$v.return_type = c.cur_fun.return_type
	}
	return node.$v.return_type
}

function bait__checker__Checker_expr_call(c, node) {
	const left_type = bait__checker__Checker_expr_id(c, node.$v.left)
	if (eq(left_type, bait__ast__ERROR_TYPE)) {
		return bait__ast__ERROR_TYPE
	}
	const sym = bait__ast__Table_get_final_sym(c.table, bait__ast__Table_get_sym(c.table, left_type))
	if (!eq(sym.kind, bait__ast__TypeKind.fun_)) {
		bait__checker__Checker_error(c, from_js_string(`cannot call a value of type ${bait__ast__Table_type_name(c.table, left_type).str}`), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	const info = (sym.info).$clone()
	node.$v.left_type = left_type
	node.$v.return_type = info.return_type
	const params = bait__ast__FunInfo_to_params(info)
	if (!eq(node.$v.args.length, params.length)) {
		bait__checker__Checker_error(c, from_js_string(`expected ${i32_str(params.length).str} arguments but got ${i32_str(node.$v.args.length).str}`), node.$v.pos)
		return node.$v.return_type
	}
	bait__checker__Checker_call_args(c, node, 0, new bait_Array({ data: [], length: 0 }), params)
	bait__checker__Checker_or_block(c, node)
	return node.$v.return_type
}

function bait__checker__Checker_method_call(c, node) {
	const left_expr_type = bait__checker__Checker_expr_id(c, node.$v.left)
	if (eq(left_expr_type, bait__ast__ERROR_TYPE)) {
		return bait__ast__ERROR_TYPE
	}
	const left_sym = bait__ast__Table_get_sym(c.table, left_expr_type)
	const final_sym = bait__ast__Table_get_final_sym(c.table, left_sym)
	let arg_offset = 1
	let def = bait__ast__Table_get_method(c.table, left_sym, node.$v.name)
	if (eq(def.name.length, 0)) {
		if (eq(left_sym.kind, bait__ast__TypeKind.struct_)) {
			const field = bait__ast__TypeSymbol_find_field(left_sym, node.$v.name, c.table)
			if (field.name.length > 0) {
				const field_sym = bait__ast__Table_get_final_sym(c.table, bait__ast__Table_get_sym(c.table, field.typ))
				if (!eq(field_sym.kind, bait__ast__TypeKind.fun_)) {
					bait__checker__Checker_error(c, from_js_string(`struct field \`${field.name.str}\` is not a method`), node.$v.pos)
					return bait__ast__ERROR_TYPE
				}
				const info = (field_sym.info).$clone()
				arg_offset = 0
				node.$v.is_field = true
				def = new bait__ast__FunDecl({ name: field.name, params: bait__ast__FunInfo_to_params(info), return_type: info.return_type })
			}
		}
	}
	if (eq(def.name.length, 0)) {
		if (string_eq(node.$v.name, from_js_string("str"))) {
			if (node.$v.args.length > 0) {
				bait__checker__Checker_error(c, from_js_string(`expected 0 arguments but got ${i32_str(node.$v.args.length).str}`), node.$v.pos)
				return bait__ast__STRING_TYPE
			}
			Array_push(c.table.needed_str_funs, bait__checker__Checker_concrete_type(c, left_expr_type))
			node.$v.return_type = bait__ast__STRING_TYPE
			node.$v.left_type = left_expr_type
			return node.$v.return_type
		}
		bait__checker__Checker_error(c, from_js_string(`method ${node.$v.name.str} not found on type ${left_sym.mix_name.str}`), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	if (!def.is_pub && !string_eq(left_sym.pkg, c.pkg)) {
		bait__checker__Checker_error(c, from_js_string(`method ${def.name.str} is private`), node.$v.pos)
	}
	node.$v.lang = def.lang
	node.$v.noreturn = def.noreturn
	node.$v.return_type = def.return_type
	node.$v.left_type = left_expr_type
	if (!node.$v.is_field) {
		if (Array_get(def.params, 0).is_mut) {
			const left = bait__ast__Pool_expr(c.pool, node.$v.left)
			if (left instanceof bait__ast__Ident && !(left).is_mut) {
				bait__checker__Checker_error(c, from_js_string("method requires an mutable receiver"), node.$v.pos)
				return node.$v.return_type
			}
			bait__checker__Checker_warn_immutable_root(c, left, from_js_string(`call to \`mut\` method \`${def.name.str}\``))
		}
		node.$v.left_type = Array_get(def.params, 0).typ
		if (eq(final_sym.kind, bait__ast__TypeKind.array) && Array_contains_string(bait__checker__ARRAY_PUSH_METHODS, node.$v.name)) {
			node.$v.left_type = left_expr_type
		}
		if (bait__ast__Type_get_nr_amp(left_expr_type) < bait__ast__Type_get_nr_amp(Array_get(def.params, 0).typ)) {
			node.$v.left = bait__ast__Pool_add_expr(c.pool, new bait__ast__PrefixExpr({ op: bait__token__Token.amp, right: node.$v.left }))
			node.$v.left_type = bait__ast__Type_set_nr_amp(node.$v.left_type, 1)
		} else if (bait__ast__Type_get_nr_amp(Array_get(def.params, 0).typ) < bait__ast__Type_get_nr_amp(left_expr_type)) {
			node.$v.left = bait__ast__Pool_add_expr(c.pool, new bait__ast__PrefixExpr({ op: bait__token__Token.mul, right: node.$v.left }))
			node.$v.left_type = bait__ast__Type_set_nr_amp(node.$v.left_type, 0)
		}
	}
	bait__checker__Checker_check_fun_attrs_on_call(c, node.$v, def.attrs)
	if (!eq(i32(node.$v.args.length + arg_offset), def.params.length)) {
		bait__checker__Checker_error(c, from_js_string(`expected ${i32_str(i32(def.params.length - arg_offset)).str} arguments but got ${i32_str(node.$v.args.length).str}`), node.$v.pos)
		return node.$v.return_type
	}
	if (eq(final_sym.kind, bait__ast__TypeKind.array) && final_sym.info instanceof bait__ast__ArrayInfo && Array_contains_string(bait__checker__ARRAY_ELEM_ARG_METHODS, node.$v.name)) {
		let arg = (Array_get(node.$v.args, 0)).$clone()
		const info = (final_sym.info).$clone()
		c.expected_type = info.elem_type
		arg.typ = bait__checker__Checker_expr_id(c, arg.expr)
		Array_set(node.$v.args, 0, arg.$clone())
		if (!bait__checker__Checker_check_types(c, arg.typ, info.elem_type)) {
			bait__checker__Checker_error(c, from_js_string(`type ${bait__ast__Table_type_name(c.table, arg.typ).str} not matches ${bait__ast__Table_type_name(c.table, info.elem_type).str} in argument 1`), node.$v.pos)
		}
		return node.$v.return_type
	}
	if (eq(final_sym.kind, bait__ast__TypeKind.array) && final_sym.info instanceof bait__ast__ArrayInfo && string_eq(node.$v.name, from_js_string("insert")) && eq(node.$v.args.length, 2)) {
		let idx_arg = (Array_get(node.$v.args, 0)).$clone()
		c.expected_type = bait__ast__I32_TYPE
		idx_arg.typ = bait__checker__Checker_expr_id(c, idx_arg.expr)
		idx_arg.exp_type = Array_get(def.params, 1).typ
		Array_set(node.$v.args, 0, idx_arg.$clone())
		if (!bait__checker__Checker_check_types(c, idx_arg.typ, bait__ast__I32_TYPE)) {
			bait__checker__Checker_error(c, from_js_string(`type ${bait__ast__Table_type_name(c.table, idx_arg.typ).str} not matches i32 in argument 1`), node.$v.pos)
		}
		let arg = (Array_get(node.$v.args, 1)).$clone()
		const info = (final_sym.info).$clone()
		node.$v.elem_type = info.elem_type
		c.expected_type = info.elem_type
		arg.typ = bait__checker__Checker_expr_id(c, arg.expr)
		arg.exp_type = Array_get(def.params, 2).typ
		Array_set(node.$v.args, 1, arg.$clone())
		if (!bait__checker__Checker_check_types(c, arg.typ, info.elem_type)) {
			bait__checker__Checker_error(c, from_js_string(`type ${bait__ast__Table_type_name(c.table, arg.typ).str} not matches ${bait__ast__Table_type_name(c.table, info.elem_type).str} in argument 2`), node.$v.pos)
		}
		return node.$v.return_type
	}
	if (eq(final_sym.kind, bait__ast__TypeKind.array) && final_sym.info instanceof bait__ast__ArrayInfo && string_eq(node.$v.name, from_js_string("filter")) && eq(left_sym.kind, bait__ast__TypeKind.array)) {
		let arg = (Array_get(node.$v.args, 0)).$clone()
		const info = (final_sym.info).$clone()
		node.$v.elem_type = info.elem_type
		arg.typ = bait__checker__Checker_expr_id(c, arg.expr)
		arg.exp_type = arg.typ
		Array_set(node.$v.args, 0, arg.$clone())
		const arg_sym = bait__ast__Table_get_final_sym(c.table, bait__ast__Table_get_sym(c.table, arg.typ))
		if (arg_sym.info instanceof bait__ast__FunInfo) {
			const fun_info = (arg_sym.info).$clone()
			if (!eq(fun_info.param_types.length, 1) || !bait__checker__Checker_check_types(c, Array_get(fun_info.param_types, 0), info.elem_type) || !eq(fun_info.return_type, bait__ast__BOOL_TYPE)) {
				bait__checker__Checker_error(c, from_js_string(`expected \`fun (${bait__ast__Table_type_name(c.table, info.elem_type).str}) bool\` but got ${bait__ast__Table_type_name(c.table, arg.typ).str} in argument 1`), node.$v.pos)
			}
		} else if (!eq(arg.typ, bait__ast__ERROR_TYPE)) {
			bait__checker__Checker_error(c, from_js_string(`expected a function but got ${bait__ast__Table_type_name(c.table, arg.typ).str} in argument 1`), node.$v.pos)
		}
		return left_expr_type
	}
	if (eq(final_sym.kind, bait__ast__TypeKind.array) && Array_contains_string(bait__checker__ARRAY_CONCAT_METHODS, node.$v.name)) {
		let arg = (Array_get(node.$v.args, 0)).$clone()
		c.expected_type = left_expr_type
		arg.typ = bait__checker__Checker_expr_id(c, arg.expr)
		Array_set(node.$v.args, 0, arg.$clone())
		if (!bait__checker__Checker_check_types(c, arg.typ, left_expr_type)) {
			bait__checker__Checker_error(c, from_js_string(`type ${bait__ast__Table_type_name(c.table, arg.typ).str} not matches ${bait__ast__Table_type_name(c.table, left_expr_type).str} in argument 1`), node.$v.pos)
		}
		if (string_eq(node.$v.name, from_js_string("concat"))) {
			node.$v.return_type = left_expr_type
		}
		return node.$v.return_type
	}
	bait__checker__Checker_call_args(c, node, arg_offset, def.generic_names, def.params)
	if (eq(left_sym.kind, bait__ast__TypeKind.array) && Array_contains_string(bait__checker__ARRAY_RETURN_ARRAY_METHODS, node.$v.name)) {
		return left_expr_type
	}
	if (eq(left_sym.kind, bait__ast__TypeKind.array) && left_sym.info instanceof bait__ast__ArrayInfo && string_eq(node.$v.name, from_js_string("last"))) {
		node.$v.return_type = (left_sym.info).elem_type
		return node.$v.return_type
	}
	bait__checker__Checker_or_block(c, node)
	bait__checker__Checker_set_conc_types(c, node, def.generic_names, def.key)
	return node.$v.return_type
}

function bait__checker__Checker_set_conc_types(c, node, generic_names, key) {
	if (eq(node.$v.concrete_types.length, 0)) {
		return 
	}
	c.need_generic_resolve = bait__ast__Table_register_concrete(c.table, key, node.$v.concrete_types) || c.need_generic_resolve
	const ret_sym = bait__ast__Table_get_sym(c.table, node.$v.return_type)
	if (eq(ret_sym.kind, bait__ast__TypeKind.generic)) {
		const idx = Array_index_string(generic_names, ret_sym.mix_name)
		node.$v.return_type = Array_get(node.$v.concrete_types, idx)
	}
}

function bait__checker__Checker_call_args(c, node, poffset, generic_names, params) {
	const should_resolve_generics = !eq(generic_names.length, node.$v.concrete_types.length) || c.cur_concrete_types.length > 0
	let resolved = from_js_arr(Array.from({ length: generic_names.length }, (v, i) => 0))
	for (let i = 0; i < node.$v.args.length; i++) {
		const arg = new $IdxRef(node.$v.args, i)
		const param = (Array_get(params, i32(i + poffset))).$clone()
		let param_type = param.typ
		const psym = bait__ast__Table_get_sym(c.table, param_type)
		c.expected_type = param_type
		arg.$v.typ = bait__checker__Checker_expr_id(c, arg.$v.expr)
		let arg_expr = bait__ast__Pool_expr(c.pool, arg.$v.expr)
		if (eq(arg.$v.typ, bait__ast__ERROR_TYPE) || (eq(arg.$v.typ, bait__ast__VOID_TYPE) && !(arg_expr instanceof bait__ast__CallExpr))) {
			continue
		}
		if (eq(psym.kind, bait__ast__TypeKind.generic) && !Array_contains_string(generic_names, psym.mix_name)) {
			param_type = bait__checker__Checker_concrete_type(c, param_type)
			arg.$v.typ = bait__checker__Checker_concrete_type(c, arg.$v.typ)
		} else if (should_resolve_generics && eq(psym.kind, bait__ast__TypeKind.generic)) {
			const gi = Array_index_string(generic_names, psym.mix_name)
			const arg_sym = bait__ast__Table_get_sym(c.table, arg.$v.typ)
			if (eq(arg_sym.kind, bait__ast__TypeKind.generic)) {
				const pi = Array_index_string(c.cur_generic_names, arg_sym.mix_name)
				if (pi >= 0 && pi < c.cur_concrete_types.length) {
					arg.$v.typ = Array_get(c.cur_concrete_types, pi)
				}
			} else if (eq(arg_sym.kind, bait__ast__TypeKind.generic_inst)) {
				arg.$v.typ = bait__checker__Checker_concrete_type(c, arg.$v.typ)
			}
			if (eq(Array_get(resolved, gi), 0)) {
				Array_set(resolved, gi, arg.$v.typ)
				if (gi < node.$v.concrete_types.length) {
					Array_set(node.$v.concrete_types, gi, arg.$v.typ)
				} else {
					Array_push(node.$v.concrete_types, arg.$v.typ)
				}
			}
			param_type = Array_get(resolved, gi)
		}
		if (!bait__checker__Checker_check_types(c, arg.$v.typ, param_type)) {
			if (bait__checker__Checker_can_promote(c, arg.$v.typ, param_type)) {
				arg.$v.expr = bait__ast__Pool_add_expr(c.pool, new bait__ast__AsCast({ expr: arg.$v.expr, bait_target: param_type }))
				arg.$v.typ = param_type
			} else {
				bait__checker__Checker_error(c, from_js_string(`type ${bait__ast__Table_type_name(c.table, arg.$v.typ).str} not matches ${bait__ast__Table_type_name(c.table, param_type).str} in argument ${i32_str(i32(i + 1)).str}`), node.$v.pos)
			}
		} else if (!param.is_mut && bait__ast__Type_get_nr_amp(param_type) > bait__ast__Type_get_nr_amp(arg.$v.typ) && !eq(arg.$v.typ, bait__ast__ANY_TYPE) && !eq(bait__ast__Type_idx(param_type), bait__ast__VOID_TYPE)) {
			bait__checker__Checker_error(c, from_js_string(`cannot use ${bait__ast__Table_type_name(c.table, arg.$v.typ).str} as ${bait__ast__Table_type_name(c.table, param_type).str} in argument ${i32_str(i32(i + 1)).str}`), node.$v.pos)
		}
		arg.$v.exp_type = param_type
		arg.$v.is_ref_param = bait__ast__Param_is_ref(param)
		arg_expr = bait__ast__Pool_expr(c.pool, arg.$v.expr)
		if (arg_expr instanceof bait__ast__Ident) {
			const expr = (arg_expr).$clone()
			if (arg.$v.is_mut) {
				if (!param.is_mut) {
					bait__checker__Checker_warn(c, from_js_string(`unnecessary \`mut\` for argument \`${expr.name.str}\``), expr.pos)
				}
				if (!expr.is_mut) {
					bait__checker__Checker_error(c, from_js_string(`\`${expr.name.str}\` is not declared as mutable`), expr.pos)
				}
			} else if (param.is_mut) {
				bait__checker__Checker_error(c, from_js_string(`add \`mut\` to argument for parameter \`${param.name.str}\``), expr.pos)
			}
		} else if (arg.$v.is_mut || param.is_mut) {
			bait__checker__Checker_warn_immutable_root(c, arg_expr, from_js_string("`mut` argument"))
		}
	}
	if (c.cur_concrete_types.length > 0) {
		bait__ast__CallExpr_register_inst_types(node.$v, bait__ast__inst_key(c.cur_concrete_types), node.$v.concrete_types)
	}
}

function bait__checker__Checker_or_block(c, node) {
	const ret_sym = bait__ast__Table_get_sym(c.table, node.$v.return_type)
	if (!eq(ret_sym.kind, bait__ast__TypeKind.result)) {
		if (!eq(node.$v.or_block.kind, bait__ast__OrKind.none)) {
			bait__checker__Checker_error(c, from_js_string(`\`${node.$v.name.str}()\` does not return a result, it cannot have an \`or {}\` block OR \`!\``), node.$v.pos)
		}
		return 
	}
	if (eq(node.$v.or_block.kind, bait__ast__OrKind.none)) {
		bait__checker__Checker_error(c, from_js_string(`\`${node.$v.name.str}()\` returns a result, it requires an \`or {}\` block OR propagation \`!\``), node.$v.pos)
		return 
	}
	node.$v.return_type = ret_sym.parent
	if (eq(node.$v.or_block.kind, bait__ast__OrKind.prop)) {
		const cur_fun_ret_sym = bait__ast__Table_get_sym(c.table, c.cur_fun.return_type)
		if (!eq(cur_fun_ret_sym.kind, bait__ast__TypeKind.result) && !bait__ast__FunDecl_is_main(c.cur_fun)) {
			bait__checker__Checker_error(c, from_js_string(`\`${c.cur_fun.name.str}\` must return a result to use propagation`), node.$v.pos)
		}
		return 
	}
	c.is_or_block = true
	bait__checker__Checker_open_scope(c)
	bait__context__Scope_register(c.scope, from_js_string("err"), new bait__context__ScopeObject({ kind: bait__context__ObjectKind.variable, typ: bait__ast__STRING_TYPE }))
	const last_stmt_type = bait__checker__Checker_stmts_with_return(c, node.$v.or_block.stmts, node.$v.return_type)
	bait__checker__Checker_close_scope(c)
	c.is_or_block = false
	if (eq(last_stmt_type, bait__ast__ERROR_TYPE)) {
		return 
	}
	if (!bait__checker__Checker_check_types(c, last_stmt_type, ret_sym.parent)) {
		if (bait__checker__Checker_has_toplevel_return(c, node.$v.or_block.stmts)) {
			return 
		}
		const msg = from_js_string(`\`or\` bock must:
  - Provide a default value of type \`${bait__ast__Table_type_name(c.table, ret_sym.parent).str}\`, OR
  - Change the control-flow (return/continue/break), OR
  - Call a @noreturn function`)
		bait__checker__Checker_error(c, msg, node.$v.pos)
	}
}

function bait__checker__Checker_resolve_generics_funs(c) {
	for (let _t509 = 0; _t509 < c.file.generic_funs.length; _t509++) {
		const id = Array_get(c.file.generic_funs, _t509)
		let stmt = bait__ast__Pool_stmt(c.pool, id)
		if (stmt instanceof bait__ast__FunDecl) {
			const gtypes = Map_get_or_init(c.table.generic_fun_types, stmt.key, () => new bait_Array({ data: [], length: 0 }))
			for (let _t510 = 0; _t510 < gtypes.length; _t510++) {
				const concrete = Array_get(gtypes, _t510)
				c.cur_concrete_types = concrete
				bait__checker__Checker_fun_instance(c, { get $v() { return stmt }, set $v($n) { stmt = $n } })
			}
		}
	}
}


function bait__checker__Checker_if_match(c, node) {
	const was_if_match_expr = c.is_if_match_expr
	if (c.is_if_match_expr) {
		node.$v.is_expr = true
	}
	if (node.$v.is_expr) {
		c.is_if_match_expr = true
		node.$v.typ = c.expected_type
	}
	let cond_sym = new bait__ast__TypeSymbol({})
	let sumtype_match = false
	if (node.$v.is_match) {
		let _t514 = undefined
		if (node.$v.has_else) {
			_t514 = 2
		} else {
			_t514 = 1
		}
		const min_branches = _t514
		if (node.$v.branches.length < min_branches) {
			bait__checker__Checker_error(c, from_js_string("match needs at least one non-else branch"), node.$v.pos)
			return bait__ast__ERROR_TYPE
		}
		let first_cond = (bait__ast__Pool_expr(c.pool, Array_get(node.$v.branches, 0).cond)).$clone()
		while (eq(first_cond.op, bait__token__Token.key_or)) {
			first_cond = (bait__ast__Pool_expr(c.pool, first_cond.left)).$clone()
		}
		let first_left = bait__ast__Pool_expr(c.pool, first_cond.left)
		let cond_type = bait__checker__Checker_expr(c, { get $v() { return first_left }, set $v($n) { first_left = $n } })
		node.$v.subject_type = cond_type
		if (first_left instanceof bait__ast__Ident) {
			const left = (first_left).$clone()
			if (!eq(left.smartcast_from, 0)) {
				cond_type = left.smartcast_from
			}
		}
		cond_sym = bait__ast__Table_get_sym(c.table, cond_type)
		sumtype_match = eq(cond_sym.kind, bait__ast__TypeKind.sum_type)
	}
	let branch_exprs = new bait_Array({ data: [], length: 0 })
	let nr_branches_return = 0
	for (let i = 0; i < node.$v.branches.length; i++) {
		const branch = new $IdxRef(node.$v.branches, i)
		bait__checker__Checker_open_scope(c)
		c.is_sumtype_match = sumtype_match
		if (!node.$v.has_else || i < i32(node.$v.branches.length - 1)) {
			if (node.$v.is_comptime) {
				if (bait__checker__Checker_comptime_if_condition(c, bait__ast__Pool_expr(c.pool, branch.$v.cond))) {
					node.$v.ct_eval_branch = i
				} else {
					bait__checker__Checker_close_scope(c)
					continue
				}
			} else {
				c.can_smartcast = true
				const cond_type = bait__checker__Checker_expr_id(c, branch.$v.cond)
				c.can_smartcast = false
				if (node.$v.is_match) {
					const key = bait__ast__Expr_repr(bait__ast__Pool_expr(c.pool, (bait__ast__Pool_expr(c.pool, branch.$v.cond)).right), c.pool)
					if (Array_contains_string(branch_exprs, key)) {
						bait__checker__Checker_error(c, from_js_string(`match case \`${key.str}\` is already handled`), branch.$v.pos)
					} else {
						Array_push(branch_exprs, key)
					}
				}
				if (!c.is_sumtype_match && !eq(cond_type, bait__ast__BOOL_TYPE) && !eq(cond_type, bait__ast__ERROR_TYPE)) {
					bait__checker__Checker_error(c, from_js_string(`expected \`bool\`, got \`${bait__ast__Table_type_name(c.table, cond_type).str}\``), node.$v.pos)
				}
			}
		} else if (node.$v.is_comptime) {
			node.$v.ct_eval_branch = i
		}
		c.is_sumtype_match = false
		if (node.$v.is_expr) {
			const last_type = bait__checker__Checker_stmts_with_return(c, branch.$v.stmts, node.$v.typ)
			bait__checker__Checker_close_scope(c)
			if (eq(last_type, bait__ast__ERROR_TYPE)) {
				continue
			}
			if (eq(branch.$v.stmts.length, 0)) {
				bait__checker__Checker_error(c, from_js_string("branch does not return a value"), branch.$v.pos)
				continue
			}
			const last = bait__ast__Pool_stmt(c.pool, Array_last(branch.$v.stmts))
			if (bait__checker__Checker_is_noreturn(c, last)) {
				continue
			}
			if (bait__checker__Checker_stmt_returns(c, last)) {
				nr_branches_return += 1
			} else {
				bait__checker__Checker_error(c, from_js_string("branch does not return a value"), branch.$v.pos)
				continue
			}
			if (eq(node.$v.typ, bait__ast__VOID_TYPE)) {
				node.$v.typ = last_type
			} else if (!bait__checker__Checker_check_types(c, last_type, node.$v.typ)) {
				bait__checker__Checker_error(c, from_js_string(`branch returns ${bait__ast__Table_type_name(c.table, last_type).str}, expected ${bait__ast__Table_type_name(c.table, node.$v.typ).str}`), branch.$v.pos)
			}
		} else {
			bait__checker__Checker_stmts(c, branch.$v.stmts)
			bait__checker__Checker_close_scope(c)
			if (bait__checker__Checker_has_toplevel_return(c, branch.$v.stmts)) {
				nr_branches_return += 1
			}
		}
		if (node.$v.is_comptime && node.$v.ct_eval_branch >= 0) {
			break
		}
	}
	if (node.$v.is_match) {
		bait__checker__Checker_check_exhaustive_match(c, cond_sym.info, branch_exprs, node.$v)
	}
	c.returns = eq(nr_branches_return, node.$v.branches.length)
	c.is_if_match_expr = was_if_match_expr
	return node.$v.typ
}

function bait__checker__Checker_check_exhaustive_match(c, info, branch_exprs, node) {
	let is_exhaustive = true
	let unhandled = new bait_Array({ data: [], length: 0 })
	if (info instanceof bait__ast__EnumInfo) {
		for (let _t533 = 0; _t533 < info.vals.length; _t533++) {
			const val = Array_get(info.vals, _t533)
			if (!Array_contains_string(branch_exprs, val)) {
				is_exhaustive = false
				Array_push(unhandled, val)
			}
		}
	} else if (info instanceof bait__ast__SumTypeInfo) {
		for (let _t534 = 0; _t534 < info.variants.length; _t534++) {
			const typ = Array_get(info.variants, _t534)
			const variant = bait__ast__Table_type_name(c.table, typ)
			if (!Array_contains_string(branch_exprs, variant)) {
				is_exhaustive = false
				Array_push(unhandled, variant)
			}
		}
	} else {
		is_exhaustive = false
	}
	if (is_exhaustive) {
		if (node.has_else) {
			bait__checker__Checker_warn(c, from_js_string("match is exhaustive, else is unreachable"), node.pos)
		}
	} else if (!node.has_else) {
		let msg = from_js_string("match must be exhaustive")
		if (unhandled.length > 0) {
			msg = string_add(msg, from_js_string(` (add \`else {}\` or branches for ${Array_string_join(unhandled, from_js_string(", ")).str})`))
		} else {
			msg = string_add(msg, from_js_string(" (add `else {}` branch)"))
		}
		bait__checker__Checker_error(c, msg, node.pos)
	}
}


function bait__checker__Checker_index_expr(c, node) {
	let left_expr = bait__ast__Pool_expr(c.pool, node.$v.left)
	node.$v.left_type = bait__checker__Checker_expr(c, { get $v() { return left_expr }, set $v($n) { left_expr = $n } })
	const was_index = c.is_index
	c.is_index = true
	let index_expr = bait__ast__Pool_expr(c.pool, node.$v.index)
	const idx_type = bait__checker__Checker_expr(c, { get $v() { return index_expr }, set $v($n) { index_expr = $n } })
	node.$v.index_type = idx_type
	c.is_index = was_index
	const sym = bait__ast__Table_get_sym(c.table, node.$v.left_type)
	if (eq(sym.kind, bait__ast__TypeKind.array)) {
		if (index_expr instanceof bait__ast__RangeExpr) {
			if (c.is_lhs_assign) {
				bait__checker__Checker_error(c, from_js_string("cannot assign to array slice"), node.$v.pos)
				return bait__ast__ERROR_TYPE
			}
			return node.$v.left_type
		}
		bait__checker__Checker_check_int_index(c, idx_type, node.$v.pos)
		const info = (sym.info).$clone()
		return info.elem_type
	}
	if (index_expr instanceof bait__ast__RangeExpr) {
		bait__checker__Checker_error(c, from_js_string("slicing is only supported for arrays"), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	if (eq(sym.kind, bait__ast__TypeKind.map)) {
		if (eq(idx_type, bait__ast__ERROR_TYPE)) {
			return bait__ast__ERROR_TYPE
		}
		const info = (sym.info).$clone()
		if (!eq(idx_type, info.key_type)) {
			bait__checker__Checker_error(c, from_js_string(`invalid map index \`${bait__ast__Table_type_name(c.table, idx_type).str}\`, expected \`${bait__ast__Table_type_name(c.table, info.key_type).str}\``), node.$v.pos)
			return bait__ast__ERROR_TYPE
		}
		return info.val_type
	}
	if (eq(sym.kind, bait__ast__TypeKind.string)) {
		if (c.is_lhs_assign) {
			bait__checker__Checker_error(c, from_js_string("cannot assign to string index"), node.$v.pos)
			return bait__ast__ERROR_TYPE
		}
		bait__checker__Checker_check_int_index(c, idx_type, node.$v.pos)
		return bait__ast__U8_TYPE
	}
	return node.$v.left_type
}

function bait__checker__Checker_range_expr(c, node) {
	if (!c.is_index) {
		bait__checker__Checker_error(c, from_js_string("range expression is only allowed for indexing"), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	let low = bait__ast__Pool_expr(c.pool, node.$v.low)
	if (!(low instanceof bait__ast__Void)) {
		const lt = bait__checker__Checker_expr(c, { get $v() { return low }, set $v($n) { low = $n } })
		bait__checker__Checker_check_int_index(c, lt, node.$v.pos)
	}
	let high = bait__ast__Pool_expr(c.pool, node.$v.high)
	if (!(high instanceof bait__ast__Void)) {
		const ht = bait__checker__Checker_expr(c, { get $v() { return high }, set $v($n) { high = $n } })
		bait__checker__Checker_check_int_index(c, ht, node.$v.pos)
	}
	return bait__ast__VOID_TYPE
}

function bait__checker__Checker_check_int_index(c, typ, pos) {
	if (eq(typ, bait__ast__ERROR_TYPE)) {
		return 
	}
	if (!bait__checker__Checker_check_types(c, typ, bait__ast__I32_TYPE)) {
		bait__checker__Checker_error(c, from_js_string(`non-integer index \`${bait__ast__Table_type_name(c.table, typ).str}\``), pos)
	}
}


function bait__checker__Checker_infix_expr(c, node) {
	if (eq(node.$v.op, bait__token__Token.key_or) && c.can_smartcast) {
		c.can_smartcast = false
		const typ = bait__checker__Checker_infix_expr(c, node)
		c.can_smartcast = true
		return typ
	}
	let left_expr = bait__ast__Pool_expr(c.pool, node.$v.left)
	node.$v.left_type = bait__checker__Checker_expr(c, { get $v() { return left_expr }, set $v($n) { left_expr = $n } })
	if (eq(node.$v.left_type, bait__ast__ERROR_TYPE)) {
		return bait__ast__ERROR_TYPE
	}
	if (c.is_sumtype_match && eq(node.$v.op, bait__token__Token.eq)) {
		node.$v.op = bait__token__Token.key_is
	}
	if (eq(node.$v.op, bait__token__Token.key_is)) {
		return bait__checker__Checker_is_sumtype_variant_infix(c, node)
	}
	c.expected_type = node.$v.left_type
	let right_expr = bait__ast__Pool_expr(c.pool, node.$v.right)
	node.$v.right_type = bait__checker__Checker_expr(c, { get $v() { return right_expr }, set $v($n) { right_expr = $n } })
	if (eq(node.$v.right_type, bait__ast__ERROR_TYPE)) {
		return bait__ast__ERROR_TYPE
	}
	if (!bait__checker__Checker_check_types(c, node.$v.right_type, node.$v.left_type)) {
		if (bait__checker__Checker_can_promote(c, node.$v.right_type, node.$v.left_type)) {
			node.$v.right = bait__ast__Pool_add_expr(c.pool, new bait__ast__AsCast({ expr: node.$v.right, bait_target: node.$v.left_type }))
			node.$v.right_type = node.$v.left_type
		} else if (bait__checker__Checker_can_promote(c, node.$v.left_type, node.$v.right_type)) {
			node.$v.left = bait__ast__Pool_add_expr(c.pool, new bait__ast__AsCast({ expr: node.$v.left, bait_target: node.$v.right_type }))
			node.$v.left_type = node.$v.right_type
		} else {
			let err_msg = from_js_string("")
			if (node.$v.is_match) {
				err_msg = from_js_string(`cannot match ${bait__ast__Table_type_name(c.table, node.$v.right_type).str} to ${bait__ast__Table_type_name(c.table, node.$v.left_type).str}`)
			} else {
				err_msg = from_js_string(`infix expr: types ${bait__ast__Table_type_name(c.table, node.$v.left_type).str} and ${bait__ast__Table_type_name(c.table, node.$v.right_type).str} do not match`)
			}
			bait__checker__Checker_error(c, err_msg, node.$v.pos)
		}
	}
	if (eq(node.$v.left_type, bait__ast__I64_TYPE) || eq(node.$v.left_type, bait__ast__U64_TYPE) || eq(node.$v.left_type, bait__ast__U32_TYPE)) {
		node.$v.right = bait__ast__Pool_add_expr(c.pool, new bait__ast__AsCast({ expr: node.$v.right, bait_target: node.$v.left_type }))
	}
	if (bait__token__Token_is_compare(node.$v.op)) {
		if (eq(node.$v.op, bait__token__Token.eq) || eq(node.$v.op, bait__token__Token.ne)) {
			Array_push(c.table.needed_equality_funs, node.$v.left_type)
		}
		return bait__ast__BOOL_TYPE
	}
	const lsym = bait__ast__Table_get_sym(c.table, node.$v.left_type)
	const overload = bait__ast__Table_get_overload(c.table, lsym, bait__token__Token_js_repr(node.$v.op))
	if (overload.name.length > 0) {
		return overload.return_type
	}
	return node.$v.left_type
}

function bait__checker__Checker_is_sumtype_variant_infix(c, node) {
	let right = (bait__ast__Pool_expr(c.pool, node.$v.right)).$clone()
	if (string_eq(right.pkg, from_js_string("")) && !string_eq(c.pkg, from_js_string("main")) && !string_eq(c.pkg, from_js_string("builtin"))) {
		right.pkg = c.pkg
		bait__ast__Pool_set_expr(c.pool, node.$v.right, right)
	}
	node.$v.right_type = bait__ast__Table_get_idx(c.table, bait__ast__Ident_full_name(right))
	if (!c.can_smartcast) {
		return bait__ast__BOOL_TYPE
	}
	const node_left = bait__ast__Pool_expr(c.pool, node.$v.left)
	if (node_left instanceof bait__ast__Ident) {
		const left = (node_left).$clone()
		bait__context__Scope_smartcast(c.scope, bait__ast__Ident_full_name(left), node.$v.right_type, node.$v.left_type)
		return bait__ast__BOOL_TYPE
	}
	if (node_left instanceof bait__ast__SelectorExpr) {
		const left = (node_left).$clone()
		const name = string_add(string_add(bait__ast__Ident_full_name((bait__ast__Pool_expr(c.pool, left.expr))), from_js_string(".")), left.field_name)
		bait__context__Scope_update_type(c.scope, name, node.$v.right_type)
		return bait__ast__BOOL_TYPE
	}
	return bait__ast__BOOL_TYPE
}


function bait__checker__Checker_expect_mutable(c, e) {
	if (e instanceof bait__ast__Ident) {
		if (!e.is_mut) {
			bait__checker__Checker_error(c, from_js_string(`\`${bait__ast__Ident_full_name(e).str}\` is immutable`), e.pos)
		}
		return 
	}
	if (e instanceof bait__ast__SelectorExpr) {
		bait__checker__Checker_expect_mutable(c, bait__ast__Pool_expr(c.pool, e.expr))
		_t572 = bait__checker__Checker_expect_field_mutable(c, e)
	}
}

function bait__checker__Checker_expect_field_mutable(c, left) {
	const sym = bait__ast__Table_get_sym(c.table, left.expr_type)
	const field = bait__ast__TypeSymbol_find_field(sym, left.field_name, c.table)
	if (!bait__checker__Checker_is_field_writable(c, sym, field)) {
		bait__checker__Checker_error(c, from_js_string(`field \`${sym.mix_name.str}.${left.field_name.str}\` is immutable`), left.pos)
		return false
	}
	return true
}

function bait__checker__Checker_is_field_writable(c, sym, field) {
	if (field.is_global) {
		return true
	}
	if (!field.is_mut) {
		return false
	}
	const is_foreign = string_starts_with(sym.mix_name, from_js_string("C.")) || string_starts_with(sym.mix_name, from_js_string("JS."))
	return is_foreign || string_eq(sym.pkg, c.pkg)
}

function bait__checker__Checker_warn_immutable_root(c, e, what) {
	if (e instanceof bait__ast__Ident) {
		if (!e.is_mut) {
			bait__checker__Checker_warn(c, from_js_string(`${what.str} through immutable \`${bait__ast__Ident_full_name(e).str}\``), e.pos)
		}
		return 
	}
	if (e instanceof bait__ast__SelectorExpr) {
		const sym = bait__ast__Table_get_sym(c.table, e.expr_type)
		const field = bait__ast__TypeSymbol_find_field(sym, e.field_name, c.table)
		if (!eq(field.typ, bait__ast__ERROR_TYPE)) {
			if (!bait__checker__Checker_is_field_writable(c, sym, field)) {
				bait__checker__Checker_warn(c, from_js_string(`${what.str} through immutable field \`${sym.mix_name.str}.${e.field_name.str}\``), e.pos)
				return 
			}
		}
		bait__checker__Checker_warn_immutable_root(c, bait__ast__Pool_expr(c.pool, e.expr), what)
		return 
	}
	if (e instanceof bait__ast__IndexExpr) {
		if (bait__ast__Type_get_nr_amp(e.left_type) > 0) {
			return 
		}
		bait__checker__Checker_warn_immutable_root(c, bait__ast__Pool_expr(c.pool, e.left), what)
	}
}


function bait__checker__Checker_toplevel_redefinitions(c) {
	const _t583 = Map_keys(c.sema_ctx.scopes)
	for (let _t584 = 0; _t584 < _t583.length; _t584++) {
		const pkg = Array_get(_t583, _t584)
		const scope = Map_get_or_init(c.sema_ctx.scopes, pkg, () => null)
		c.pkg = pkg
		bait__checker__Checker_check_scope_redefs(c, scope)
	}
}

function bait__checker__Checker_check_scope_redefs(c, scope) {
	const redefined_syms = bait__context__Scope_get_unique_redefinitions(scope)
	for (let _t584 = 0; _t584 < redefined_syms.length; _t584++) {
		const redef = Array_get(redefined_syms, _t584)
		bait__checker__Checker_generic_error(c, from_js_string(`redefinition of \`${redef.str}\``))
		bait__checker__Checker_add_conflicts(c, redef)
	}
}

function bait__checker__Checker_add_conflicts(c, name) {
	for (let _t584 = 0; _t584 < c.files.length; _t584++) {
		const file = Array_get(c.files, _t584)
		if (!string_eq(file.pkg_name, c.pkg) && !string_eq(file.pkg_name, from_js_string("builtin"))) {
			continue
		}
		for (let _t585 = 0; _t585 < file.imports.length; _t585++) {
			const imp = Array_get(file.imports, _t585)
			if (string_eq(imp.alias, name)) {
				bait__checker__Checker_conflict_err(c, file.path, imp.pos, from_js_string(`import ${imp.name.str}`))
			}
		}
		for (let _t586 = 0; _t586 < file.stmts.length; _t586++) {
			const id = Array_get(file.stmts, _t586)
			const stmt = bait__ast__Pool_stmt(c.pool, id)
			if (bait__checker__is_redef(name, stmt)) {
				bait__checker__Checker_conflict_err(c, file.path, bait__ast__Stmt_pos(stmt, c.pool), bait__checker__Checker_get_signature(c, stmt))
			}
		}
	}
}

function bait__checker__Checker_conflict_err(c, path, pos, signature) {
	Array_push(c.errors, new bait__errors__Message({ kind: bait__errors__Kind.info, path: path, pos: pos.$clone(), title: from_js_string("conflict"), msg: signature }))
}

function bait__checker__Checker_get_signature(c, s) {
	let stmt = s
	if (stmt instanceof bait__ast__ConstDecl) {
		bait__checker__Checker_const_decl(c, { get $v() { return stmt }, set $v($n) { stmt = $n } })
		const typ = bait__ast__Table_type_name(c.table, stmt.typ)
		return from_js_string(`const ${typ.str}`)
	} else if (stmt instanceof bait__ast__EnumDecl) {
		return from_js_string("enum")
	} else if (stmt instanceof bait__ast__FunDecl) {
		return bait__ast__Table_fun_decl_signature(c.table, stmt)
	} else if (stmt instanceof bait__ast__StaticDecl) {
		bait__checker__Checker_static_decl(c, { get $v() { return stmt }, set $v($n) { stmt = $n } })
		const typ = bait__ast__Table_type_name(c.table, stmt.typ)
		return from_js_string(`static ${typ.str}`)
	} else if (stmt instanceof bait__ast__StructDecl) {
		return from_js_string("struct")
	} else if (stmt instanceof bait__ast__TypeDecl) {
		return bait__ast__Table_type_decl_signature(c.table, stmt)
	} else {
	}
	return from_js_string("")
}

function bait__checker__is_redef(name, stmt) {
	let _t589 = undefined
	if (stmt instanceof bait__ast__ConstDecl) {
		_t589 = string_eq(stmt.name, name)
	} else if (stmt instanceof bait__ast__EnumDecl) {
		_t589 = string_eq(stmt.name, name)
	} else if (stmt instanceof bait__ast__FunDecl) {
		_t589 = eq(stmt.lang, bait__ast__Language.bait) && string_eq(stmt.name, name)
	} else if (stmt instanceof bait__ast__StaticDecl) {
		_t589 = string_eq(stmt.name, name)
	} else if (stmt instanceof bait__ast__StructDecl) {
		_t589 = string_eq(stmt.name, name)
	} else if (stmt instanceof bait__ast__TypeDecl) {
		_t589 = string_eq(stmt.name, name)
	} else {
		_t589 = false
	}
	return _t589
}


function bait__checker__Checker_return_stmt(c, node) {
	c.expected_type = bait__ast__Table_unwrap_result(c.table, c.cur_fun.return_type)
	let value = node.$v.expr
	let is_wrapped = false
	const wrapper = bait__ast__Pool_expr(c.pool, node.$v.expr)
	if (wrapper instanceof bait__ast__StructInit) {
		if (eq(wrapper.typ, bait__ast__PLACEHOLDER_TYPE)) {
			is_wrapped = true
			let _t592 = undefined
			if (wrapper.fields.length > 0) {
				_t592 = Array_get(wrapper.fields, 0).expr
			} else {
				_t592 = bait__ast__NO_EXPR
			}
			value = _t592
		}
	}
	let _t593 = undefined
	if (eq(value, bait__ast__NO_EXPR)) {
		_t593 = bait__ast__VOID_TYPE
	} else {
		_t593 = bait__checker__Checker_expr_id(c, value)
	}
	const expr_type = _t593
	node.$v.typ = expr_type
	if (!bait__checker__Checker_check_types(c, expr_type, c.cur_fun.return_type)) {
		let msg = from_js_string("")
		if (eq(c.cur_fun.return_type, bait__ast__VOID_TYPE)) {
			msg = from_js_string(`function \`${c.cur_fun.name.str}\` should return nothing`)
		} else {
			msg = from_js_string(`expected return value of type ${bait__ast__Table_type_name(c.table, c.cur_fun.return_type).str}`)
		}
		if (expr_type > bait__ast__VOID_TYPE) {
			msg = string_add(msg, from_js_string(`, got ${bait__ast__Table_type_name(c.table, expr_type).str}`))
		}
		bait__checker__Checker_error(c, msg, node.$v.pos)
	}
	const return_sym = bait__ast__Table_get_sym(c.table, c.cur_fun.return_type)
	if (eq(return_sym.kind, bait__ast__TypeKind.result)) {
		const expr_sym = bait__ast__Table_get_sym(c.table, expr_type)
		if (is_wrapped || eq(expr_sym.kind, bait__ast__TypeKind.result)) {
			return 
		}
		let res_expr = new bait__ast__StructInit({ name: from_js_string("Result") })
		if (!eq(expr_type, bait__ast__VOID_TYPE)) {
			res_expr.fields = new bait_Array({ data: [new bait__ast__StructInitField({ name: from_js_string("data"), expr: node.$v.expr })], length: 1 })
		}
		node.$v.expr = bait__ast__Pool_add_expr(c.pool, res_expr)
	}
}

function bait__checker__Checker_stmts_with_return(c, stmts, expected) {
	for (let i = 0; i < i32(stmts.length - 1); i += 1) {
		bait__checker__Checker_stmt_id(c, Array_get(stmts, i))
	}
	if (eq(stmts.length, 0)) {
		return bait__ast__VOID_TYPE
	}
	const was_expecting_expr = c.expecting_expr
	c.expecting_expr = true
	c.expected_type = expected
	let last = bait__ast__Pool_stmt(c.pool, Array_get(stmts, i32(stmts.length - 1)))
	bait__checker__Checker_stmt(c, { get $v() { return last }, set $v($n) { last = $n } })
	c.expecting_expr = was_expecting_expr
	let _t601 = undefined
	if (last instanceof bait__ast__ExprStmt) {
		_t601 = last.typ
	} else if (last instanceof bait__ast__IfMatch) {
		_t601 = last.typ
	} else {
		_t601 = bait__ast__VOID_TYPE
	}
	return _t601
}

function bait__checker__Checker_stmt_returns(c, stmt) {
	if (stmt instanceof bait__ast__ExprStmt) {
		return !eq(stmt.typ, bait__ast__VOID_TYPE)
	}
	if (stmt instanceof bait__ast__IfMatch) {
		return c.returns
	}
	return false
}

function bait__checker__Checker_has_toplevel_return(c, stmts) {
	for (let _t603 = 0; _t603 < stmts.length; _t603++) {
		const id = Array_get(stmts, _t603)
		const stmt = bait__ast__Pool_stmt(c.pool, id)
		if (stmt instanceof bait__ast__ReturnStmt) {
			return true
		}
		if (bait__checker__Checker_is_noreturn(c, stmt)) {
			return true
		}
	}
	return false
}

function bait__checker__Checker_is_noreturn(c, stmt) {
	if (stmt instanceof bait__ast__ExprStmt) {
		const expr = bait__ast__Pool_expr(c.pool, stmt.expr)
		let _t607 = undefined
		if (expr instanceof bait__ast__CallExpr) {
			_t607 = expr.noreturn
		} else {
			_t607 = false
		}
		return _t607
	}
	if (stmt instanceof bait__ast__LoopControlStmt) {
		return true
	}
	return false
}


function bait__checker__Checker_stmts(c, stmts) {
	for (let _t608 = 0; _t608 < stmts.length; _t608++) {
		const id = Array_get(stmts, _t608)
		bait__checker__Checker_stmt_id(c, id)
	}
}

function bait__checker__Checker_stmt_id(c, id) {
	let stmt = bait__ast__Pool_stmt(c.pool, id)
	bait__checker__Checker_stmt(c, { get $v() { return stmt }, set $v($n) { stmt = $n } })
}

function bait__checker__Checker_stmt(c, stmt) {
	const _t610 = stmt.$v
	if (_t610 instanceof bait__ast__AssertStmt) {
		bait__checker__Checker_assert_stmt(c, stmt)
	} else if (_t610 instanceof bait__ast__AssignStmt) {
		bait__checker__Checker_assign_stmt(c, stmt)
	} else if (_t610 instanceof bait__ast__Block) {
		bait__checker__Checker_block(c, stmt)
	} else if (_t610 instanceof bait__ast__ConstDecl) {
		bait__checker__Checker_const_decl(c, stmt)
	} else if (_t610 instanceof bait__ast__ExprStmt) {
		bait__checker__Checker_expr_stmt(c, stmt)
	} else if (_t610 instanceof bait__ast__EnumDecl) {
		bait__checker__Checker_enum_decl(c, stmt)
	} else if (_t610 instanceof bait__ast__ForLoop) {
		bait__checker__Checker_for_loop(c, stmt)
	} else if (_t610 instanceof bait__ast__ForClassicLoop) {
		bait__checker__Checker_for_classic_loop(c, stmt)
	} else if (_t610 instanceof bait__ast__ForInLoop) {
		bait__checker__Checker_for_in_loop(c, stmt)
	} else if (_t610 instanceof bait__ast__FunDecl) {
		bait__checker__Checker_fun_decl(c, stmt)
	} else if (_t610 instanceof bait__ast__StaticDecl) {
		bait__checker__Checker_static_decl(c, stmt)
	} else if (_t610 instanceof bait__ast__IfMatch) {
		_t611 = bait__checker__Checker_if_match(c, stmt)
	} else if (_t610 instanceof bait__ast__InterfaceDecl) {
		bait__checker__Checker_interface_decl(c, stmt.$v)
	} else if (_t610 instanceof bait__ast__LoopControlStmt) {
		bait__checker__Checker_loop_control_stmt(c, stmt.$v)
	} else if (_t610 instanceof bait__ast__ReturnStmt) {
		bait__checker__Checker_return_stmt(c, stmt)
	} else if (_t610 instanceof bait__ast__StructDecl) {
		bait__checker__Checker_struct_decl(c, stmt.$v)
	} else if (_t610 instanceof bait__ast__TypeDecl) {
		bait__checker__Checker_type_decl(c, stmt.$v)
	} else {
		bait__checker__Checker_error(c, from_js_string("unexpected stmt"), bait__ast__Stmt_pos(stmt.$v, c.pool))
	}
	c.expected_type = bait__ast__VOID_TYPE
}

function bait__checker__Checker_assert_stmt(c, node) {
	c.can_smartcast = true
	const typ = bait__checker__Checker_expr_id(c, node.$v.expr)
	c.can_smartcast = false
	if (!bait__checker__Checker_check_types(c, typ, bait__ast__BOOL_TYPE)) {
		bait__checker__Checker_error(c, from_js_string("assert must be of type bool"), node.$v.pos)
	}
}

function bait__checker__Checker_block(c, node) {
	bait__checker__Checker_open_scope(c)
	bait__checker__Checker_stmts(c, node.$v.stmts)
	bait__checker__Checker_close_scope(c)
}

function bait__checker__Checker_const_decl(c, node) {
	if (!eq(node.$v.lang, bait__ast__Language.bait)) {
		return 
	}
	let expr = bait__ast__Pool_expr(c.pool, node.$v.expr)
	let _r61_1848 = bait__checker__Checker_non_void_expr(c, { get $v() { return expr }, set $v($n) { expr = $n } })
	if (_r61_1848.is_error) {
		const err = _r61_1848.msg
		return 
	}
	node.$v.typ = _r61_1848.data
	bait__context__Scope_update_type(Map_get_or_init(c.sema_ctx.scopes, c.pkg, () => null), node.$v.name, node.$v.typ)
}

function bait__checker__Checker_expr_stmt(c, node) {
	let expr = bait__ast__Pool_expr(c.pool, node.$v.expr)
	node.$v.typ = bait__checker__Checker_expr(c, { get $v() { return expr }, set $v($n) { expr = $n } })
	if (c.expecting_expr) {
		return 
	}
	if (expr instanceof bait__ast__CallExpr) {
		if (expr.return_type > bait__ast__VOID_TYPE) {
			bait__checker__Checker_warn(c, from_js_string(`use \`_ = ${bait__ast__Expr_repr(bait__ast__Pool_expr(c.pool, node.$v.expr), c.pool).str}\` to explicitly ignore the return value`), expr.pos)
		}
		return 
	}
	if (c.is_if_match_expr || c.is_or_block || expr instanceof bait__ast__IfMatch || expr instanceof bait__ast__HashExpr) {
		return 
	}
	bait__checker__Checker_warn(c, from_js_string("expression evaluated but not used"), bait__ast__Expr_pos(expr))
}

function bait__checker__Checker_enum_decl(c, node) {
	if (!eq(node.$v.lang, bait__ast__Language.bait)) {
		return 
	}
	if (eq(node.$v.fields.length, 0)) {
		bait__checker__Checker_error(c, from_js_string("enum cannot be empty"), node.$v.pos)
		return 
	}
	let cur_val = 0
	outer: for (let i = 0; i < node.$v.fields.length; i++) {
		const field = new $IdxRef(node.$v.fields, i)
		for (let j = 0; j < i; j += 1) {
			if (string_eq(field.$v.name, Array_get(node.$v.fields, j).name)) {
				bait__checker__Checker_error(c, from_js_string(`duplicate field name ${field.$v.name.str}`), field.$v.pos)
				continue outer
			}
		}
		if (eq(field.$v.expr, bait__ast__NO_EXPR)) {
			field.$v.expr = bait__ast__Pool_add_expr(c.pool, new bait__ast__IntegerLiteral({ val: from_js_string(`${i32_str(cur_val).str}`) }))
			cur_val += 1
			continue
		}
		const field_expr = bait__ast__Pool_expr(c.pool, field.$v.expr)
		if (!(field_expr instanceof bait__ast__IntegerLiteral)) {
			bait__checker__Checker_error(c, from_js_string("enum field value must be an integer"), field.$v.pos)
			continue
		}
		const val = string_toI32((field_expr).val)
		if (val < cur_val) {
			bait__checker__Checker_error(c, from_js_string("enum field value must be greater than previous field"), field.$v.pos)
			continue
		}
		cur_val = i32(val + 1)
	}
}

function bait__checker__Checker_register_label(c, label, pos) {
	if (eq(label.length, 0)) {
		return 
	}
	if (bait__context__Scope_is_known(c.scope, label)) {
		bait__checker__Checker_error(c, from_js_string(`redefinition of "${label.str}"`), pos)
		return 
	}
	bait__context__Scope_register(c.scope, label, new bait__context__ScopeObject({ kind: bait__context__ObjectKind.label }))
}

function bait__checker__Checker_for_loop(c, node) {
	bait__checker__Checker_open_scope(c)
	bait__checker__Checker_register_label(c, node.$v.label, node.$v.pos)
	_t626 = bait__checker__Checker_expr_id(c, node.$v.cond)
	const loop_safe = c.is_loop
	c.is_loop = true
	bait__checker__Checker_stmts(c, node.$v.stmts)
	c.is_loop = loop_safe
	bait__checker__Checker_close_scope(c)
}

function bait__checker__Checker_for_classic_loop(c, node) {
	bait__checker__Checker_open_scope(c)
	bait__checker__Checker_register_label(c, node.$v.label, node.$v.pos)
	bait__checker__Checker_stmt_id(c, node.$v.init)
	_t627 = bait__checker__Checker_expr_id(c, node.$v.cond)
	bait__checker__Checker_stmt_id(c, node.$v.inc)
	const loop_safe = c.is_loop
	c.is_loop = true
	bait__checker__Checker_stmts(c, node.$v.stmts)
	c.is_loop = loop_safe
	bait__checker__Checker_close_scope(c)
}

function bait__checker__Checker_for_in_loop(c, node) {
	bait__checker__Checker_open_scope(c)
	bait__checker__Checker_register_label(c, node.$v.label, node.$v.pos)
	node.$v.expr_type = bait__checker__Checker_expr_id(c, node.$v.expr)
	const sym = bait__ast__Table_get_sym(c.table, node.$v.expr_type)
	let idx_type = bait__ast__I32_TYPE
	if (eq(sym.kind, bait__ast__TypeKind.array)) {
		node.$v.val_type = (sym.info).elem_type
	} else if (eq(sym.kind, bait__ast__TypeKind.map)) {
		if (bait__ast__Pool_expr(c.pool, node.$v.idxvar) instanceof bait__ast__TmpVar) {
			bait__checker__Checker_error(c, from_js_string("iterate a map using `for key, val in mymap {}`"), node.$v.pos)
		}
		const info = (sym.info).$clone()
		idx_type = info.key_type
		node.$v.val_type = info.val_type
	} else if (eq(sym.kind, bait__ast__TypeKind.string)) {
		node.$v.val_type = bait__ast__U8_TYPE
	} else {
		bait__checker__Checker_error(c, from_js_string(`cannot iterate over ${sym.mix_name.str}`), node.$v.pos)
	}
	if (bait__ast__Pool_expr(c.pool, node.$v.idxvar) instanceof bait__ast__Ident) {
		const idxvar = (bait__ast__Pool_expr(c.pool, node.$v.idxvar)).$clone()
		bait__context__Scope_register(c.scope, idxvar.name, new bait__context__ScopeObject({ typ: idx_type }))
	}
	bait__context__Scope_register(c.scope, node.$v.valvar.name, new bait__context__ScopeObject({ typ: node.$v.val_type, is_mut: node.$v.valvar.is_mut }))
	if (node.$v.valvar.is_mut) {
		bait__checker__Checker_expect_mutable(c, bait__ast__Pool_expr(c.pool, node.$v.expr))
	}
	const loop_safe = c.is_loop
	c.is_loop = true
	bait__checker__Checker_stmts(c, node.$v.stmts)
	c.is_loop = loop_safe
	bait__checker__Checker_close_scope(c)
}

function bait__checker__Checker_static_decl(c, node) {
	let expr = bait__ast__Pool_expr(c.pool, node.$v.expr)
	let _r61_5565 = bait__checker__Checker_non_void_expr(c, { get $v() { return expr }, set $v($n) { expr = $n } })
	if (_r61_5565.is_error) {
		const err = _r61_5565.msg
		return 
	}
	node.$v.typ = _r61_5565.data
	bait__context__Scope_update_type(Map_get_or_init(c.sema_ctx.scopes, c.pkg, () => null), node.$v.name, node.$v.typ)
}

function bait__checker__Checker_interface_decl(c, node) {
}

function bait__checker__Checker_loop_control_stmt(c, node) {
	if (!c.is_loop) {
		bait__checker__Checker_error(c, from_js_string("break and continue must be inside a loop"), node.pos)
	}
	if (eq(node.label.length, 0)) {
		return 
	}
	const obj = bait__context__Scope_get_parent(c.scope, node.label)
	if (!eq(obj.kind, bait__context__ObjectKind.label)) {
		bait__checker__Checker_error(c, from_js_string(`label "${node.label.str}" not found`), node.pos)
	}
}

function bait__checker__Checker_type_decl(c, node) {
	if (eq(bait__ast__Table_get_final_sym(c.table, bait__ast__Table_get_sym(c.table, node.typ)).kind, bait__ast__TypeKind.alias_type)) {
		bait__checker__Checker_error(c, from_js_string(`alias ${node.name.str} refers to itself`), node.pos)
	}
}


function bait__checker__Checker_struct_decl(c, node) {
	const prev_generic_names = c.cur_generic_names
	c.cur_generic_names = node.generic_names
	if (!u8_is_upper(string_get(node.name, 0)) && !string_eq(node.name, from_js_string("string"))) {
		bait__checker__Checker_warn(c, from_js_string(`struct name \`${node.name.str}\` must start with a capital letter`), node.pos)
	}
	let fields = node.fields
	outer: for (let i = 0; i < fields.length; i++) {
		const field = new $IdxRef(fields, i)
		let should_continue = false
		for (let j = 0; j < i; j += 1) {
			if (string_eq(field.$v.name, Array_get(node.fields, j).name)) {
				bait__checker__Checker_error(c, from_js_string(`duplicate field name ${field.$v.name.str}`), field.$v.pos)
				continue outer
			}
		}
		bait__checker__Checker_check_struct_field_attrs(c, node)
		const sym = bait__ast__Table_get_sym(c.table, field.$v.typ)
		if (!bait__checker__Checker_does_type_exist(c, sym, field.$v.pos)) {
			continue
		}
		if (eq(field.$v.expr, bait__ast__NO_EXPR)) {
			continue
		}
		c.expected_type = field.$v.typ
		let def_expr = bait__ast__Pool_expr(c.pool, field.$v.expr)
		const typ = bait__checker__Checker_expr(c, { get $v() { return def_expr }, set $v($n) { def_expr = $n } })
		c.expected_type = bait__ast__VOID_TYPE
		field.$v.expr_type = typ
		if (!bait__checker__Checker_check_types(c, typ, field.$v.typ)) {
			bait__checker__Checker_error(c, from_js_string(`default value not matches field type ${bait__ast__Table_type_name(c.table, field.$v.typ).str}`), bait__ast__Expr_pos(def_expr))
		}
	}
	let sym = bait__ast__Table_get_sym(c.table, node.typ)
	const info = (sym.info).$clone()
	sym.info = new bait__ast__StructInfo({ fields: fields, generic_names: info.generic_names })
	Array_set(c.table.type_symbols, bait__ast__Type_idx(node.typ), sym)
	c.cur_generic_names = prev_generic_names
}

function bait__checker__Checker_concrete_type(c, typ) {
	const sym = bait__ast__Table_get_sym(c.table, typ)
	if (eq(sym.kind, bait__ast__TypeKind.generic) && c.cur_concrete_types.length > 0) {
		const i = Array_index_string(c.cur_generic_names, sym.mix_name)
		if (i < 0 || i >= c.cur_concrete_types.length) {
			return typ
		}
		const conc = Array_get(c.cur_concrete_types, i)
		return bait__ast__Type_set_nr_amp(conc, i32(bait__ast__Type_get_nr_amp(conc) + bait__ast__Type_get_nr_amp(typ)))
	}
	if (eq(sym.kind, bait__ast__TypeKind.generic_inst) && c.cur_concrete_types.length > 0) {
		const inst = (sym.info).$clone()
		let conc = new bait_Array({ data: [], length: 0 })
		for (let _t643 = 0; _t643 < inst.concrete_types.length; _t643++) {
			const t = Array_get(inst.concrete_types, _t643)
			Array_push(conc, bait__checker__Checker_concrete_type(c, t))
		}
		return bait__ast__Type_set_nr_amp(bait__ast__Table_find_or_register_generic_inst(c.table, sym.parent, conc), bait__ast__Type_get_nr_amp(typ))
	}
	return typ
}

function bait__checker__Checker_struct_init(c, node) {
	const gen_sym = bait__ast__Table_get_sym(c.table, node.$v.typ)
	_t644 = bait__checker__Checker_concrete_type(c, node.$v.typ)
	let sym = bait__ast__Table_unwrap_generic(c.table, bait__ast__Table_get_final_sym(c.table, gen_sym))
	if (eq(sym.kind, bait__ast__TypeKind.placeholder)) {
		bait__checker__Checker_error(c, from_js_string(`undefined struct ${node.$v.name.str}`), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	if (!(sym.info instanceof bait__ast__StructInfo)) {
		bait__checker__Checker_error(c, from_js_string(`cannot use ${sym.mix_name.str} as struct`), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	if (!sym.is_pub && string_contains(sym.mix_name, from_js_string(".")) && !string_eq(sym.pkg, c.pkg)) {
		bait__checker__Checker_error(c, from_js_string(`struct ${sym.mix_name.str} is private`), node.$v.pos)
		return bait__ast__ERROR_TYPE
	}
	bait__checker__Checker_check_init_field_values(c, node.$v, sym.info)
	node.$v.name = sym.mix_name
	for (let _t647 = 0; _t647 < node.$v.fields.length; _t647++) {
		const field = new $IdxRef(node.$v.fields, _t647)
		const def = bait__ast__TypeSymbol_find_field(sym, field.$v.name, c.table)
		if (eq(def.name.length, 0)) {
			bait__checker__Checker_error(c, from_js_string(`struct ${sym.mix_name.str} has no field ${field.$v.name.str}`), node.$v.pos)
		}
		c.expected_type = def.typ
		const expr_type = bait__checker__Checker_expr_id(c, field.$v.expr)
		field.$v.typ = expr_type
		if (eq(def.typ, bait__ast__ERROR_TYPE) || eq(expr_type, bait__ast__ERROR_TYPE)) {
			continue
		}
		if (!bait__checker__Checker_check_types(c, expr_type, def.typ)) {
			bait__checker__Checker_error(c, from_js_string(`cannot assign to field ${field.$v.name.str}: expected ${bait__ast__Table_type_name(c.table, def.typ).str}, got ${bait__ast__Table_type_name(c.table, expr_type).str} `), node.$v.pos)
		}
	}
	return node.$v.typ
}

function bait__checker__Checker_check_init_field_values(c, init, info) {
	for (let _t650 = 0; _t650 < info.fields.length; _t650++) {
		const def_field = Array_get(info.fields, _t650)
		let is_required = bait__ast__Type_get_nr_amp(def_field.typ) > 0
		if (!is_required) {
			const def_sym = bait__ast__Table_get_final_sym(c.table, bait__ast__Table_get_sym(c.table, def_field.typ))
			is_required = eq(def_sym.kind, bait__ast__TypeKind.sum_type) || eq(def_sym.kind, bait__ast__TypeKind.fun_)
		}
		if (!is_required) {
			for (let _t652 = 0; _t652 < def_field.attrs.length; _t652++) {
				const attr = Array_get(def_field.attrs, _t652)
				if (string_eq(attr.name, from_js_string("required"))) {
					is_required = true
				}
			}
		}
		if (!is_required) {
			continue
		}
		if (!eq(def_field.expr, bait__ast__NO_EXPR)) {
			continue
		}
		let is_present = false
		for (let _t655 = 0; _t655 < init.fields.length; _t655++) {
			const inited = Array_get(init.fields, _t655)
			if (string_eq(inited.name, def_field.name)) {
				is_present = true
				break
			}
		}
		if (!is_present) {
			bait__checker__Checker_error(c, from_js_string(`field "${init.name.str}.${def_field.name.str}" requires initialization`), init.pos)
		}
	}
}


function bait__checker__Checker_check_types(c, got, expected) {
	if (eq(got, expected)) {
		return true
	}
	if (eq(bait__ast__Type_idx(got), bait__ast__Type_idx(expected))) {
		return true
	}
	if (eq(got, bait__ast__ANY_TYPE) || eq(expected, bait__ast__ANY_TYPE)) {
		return true
	}
	if (eq(bait__ast__Type_idx(expected), bait__ast__VOID_TYPE) && bait__ast__Type_get_nr_amp(expected) >= 1 && bait__ast__Type_get_nr_amp(got) >= 1) {
		return true
	}
	const got_sym = bait__ast__Table_get_sym(c.table, got)
	const exp_sym = bait__ast__Table_get_sym(c.table, expected)
	if (eq(got_sym.kind, bait__ast__TypeKind.result) && eq(expected, got_sym.parent)) {
		return true
	}
	if (eq(exp_sym.kind, bait__ast__TypeKind.result)) {
		return bait__checker__Checker_check_types(c, got, exp_sym.parent)
	}
	if (eq(exp_sym.kind, bait__ast__TypeKind.generic) && !eq(got_sym.kind, bait__ast__TypeKind.generic)) {
		return true
	}
	if (eq(exp_sym.kind, bait__ast__TypeKind.generic) && eq(got_sym.kind, bait__ast__TypeKind.generic)) {
		return true
	}
	if (eq(bait__ast__Type_idx(exp_sym.parent), bait__ast__Type_idx(got))) {
		return true
	}
	if (eq(exp_sym.kind, bait__ast__TypeKind.array) && eq(got_sym.kind, bait__ast__TypeKind.array)) {
		if (!(exp_sym.info instanceof bait__ast__ArrayInfo) || !(got_sym.info instanceof bait__ast__ArrayInfo)) {
			return true
		}
		const got_info = (got_sym.info).$clone()
		if (eq(got_info.elem_type, bait__ast__ANY_TYPE)) {
			return true
		}
		const exp_info = (exp_sym.info).$clone()
		if (eq(exp_info.elem_type, bait__ast__ANY_TYPE)) {
			return true
		}
	}
	if (eq(exp_sym.kind, bait__ast__TypeKind.sum_type)) {
		const info = (exp_sym.info).$clone()
		return Array_contains_bait__ast__Type(info.variants, got)
	}
	const got_final = bait__ast__Table_get_final_sym(c.table, got_sym)
	const exp_final = bait__ast__Table_get_final_sym(c.table, exp_sym)
	if (eq(got_final.kind, bait__ast__TypeKind.fun_) && eq(exp_final.kind, bait__ast__TypeKind.fun_)) {
		const got_info = (got_final.info).$clone()
		const exp_info = (exp_final.info).$clone()
		if (!eq(got_info.param_types.length, exp_info.param_types.length)) {
			return false
		}
		for (let i = 0; i < got_info.param_types.length; i += 1) {
			if (!bait__checker__Checker_check_types(c, Array_get(got_info.param_types, i), Array_get(exp_info.param_types, i))) {
				return false
			}
		}
		return bait__checker__Checker_check_types(c, got_info.return_type, exp_info.return_type)
	}
	return false
}

function bait__checker__Checker_can_promote(c, got, expected) {
	if (bait__ast__Type_is_unsigned_int(expected)) {
		return bait__ast__Type_is_unsigned_int(got) && got < expected
	}
	if (bait__ast__Type_is_signed_int(expected)) {
		if (bait__ast__Type_is_signed_int(got)) {
			return got < expected
		}
		if (eq(got, bait__ast__U8_TYPE)) {
			return expected >= bait__ast__I16_TYPE
		}
		if (eq(got, bait__ast__U16_TYPE)) {
			return expected >= bait__ast__I32_TYPE
		}
		if (eq(got, bait__ast__U32_TYPE)) {
			return eq(expected, bait__ast__I64_TYPE)
		}
	}
	if (eq(expected, bait__ast__F32_TYPE) || eq(expected, bait__ast__F64_TYPE)) {
		if (bait__ast__Type_is_int(got)) {
			return true
		}
		if (eq(expected, bait__ast__F64_TYPE) && eq(got, bait__ast__F32_TYPE)) {
			return true
		}
	}
	return false
}

function bait__checker__Checker_does_type_exist(c, sym, pos) {
	if ((eq(sym.kind, bait__ast__TypeKind.placeholder) && !string_eq(sym.mix_name, from_js_string("_"))) || (eq(sym.kind, bait__ast__TypeKind.generic) && !(Array_contains_string(c.cur_generic_names, sym.mix_name)))) {
		bait__checker__Checker_error(c, from_js_string(`unknown type ${sym.mix_name.str}`), pos)
		return false
	}
	if (eq(sym.kind, bait__ast__TypeKind.other) || eq(sym.kind, bait__ast__TypeKind.string)) {
		return true
	}
	if (eq(sym.kind, bait__ast__TypeKind.array) && sym.info instanceof bait__ast__ArrayInfo) {
		const info = (sym.info).$clone()
		const elem_sym = bait__ast__Table_get_sym(c.table, info.elem_type)
		return bait__checker__Checker_does_type_exist(c, elem_sym, pos)
	}
	if (eq(sym.kind, bait__ast__TypeKind.map) && sym.info instanceof bait__ast__MapInfo) {
		const info = (sym.info).$clone()
		const key_sym = bait__ast__Table_get_sym(c.table, info.key_type)
		const val_sym = bait__ast__Table_get_sym(c.table, info.val_type)
		return bait__checker__Checker_does_type_exist(c, key_sym, pos) && bait__checker__Checker_does_type_exist(c, val_sym, pos)
	}
	if (eq(sym.kind, bait__ast__TypeKind.alias_type)) {
		if (eq(bait__ast__Table_get_final_sym(c.table, sym).kind, bait__ast__TypeKind.alias_type)) {
			return false
		}
		const parent_sym = bait__ast__Table_get_sym(c.table, sym.parent)
		return bait__checker__Checker_does_type_exist(c, parent_sym, pos)
	}
	if (eq(sym.kind, bait__ast__TypeKind.sum_type)) {
		const info = (sym.info).$clone()
		for (let _t690 = 0; _t690 < info.variants.length; _t690++) {
			const variant = Array_get(info.variants, _t690)
			const var_sym = bait__ast__Table_get_sym(c.table, variant)
			if (!bait__checker__Checker_does_type_exist(c, var_sym, pos)) {
				return false
			}
		}
		return true
	}
	if (eq(sym.kind, bait__ast__TypeKind.fun_)) {
		const info = (sym.info).$clone()
		for (let _t692 = 0; _t692 < info.param_types.length; _t692++) {
			const param_type = Array_get(info.param_types, _t692)
			const param_sym = bait__ast__Table_get_sym(c.table, param_type)
			if (!bait__checker__Checker_does_type_exist(c, param_sym, pos)) {
				return false
			}
		}
		return bait__checker__Checker_does_type_exist(c, bait__ast__Table_get_sym(c.table, info.return_type), pos)
	}
	if (sym.is_pub || string_eq(sym.pkg, c.pkg) || string_eq(c.pkg, from_js_string("builtin"))) {
		return true
	}
	bait__checker__Checker_error(c, from_js_string(`type ${sym.mix_name.str} is private`), pos)
	return false
}


function bait__util__escape__char(s, esc_char) {
	let res = from_js_string("")
	let start = 0
	let is_escaped = false
	for (let i = 0; i < s.length; i += 1) {
		const c = string_get(s, i)
		if ((!eq(c, esc_char) && !eq(c, u8("\\"))) || !string_eq(string_substr(s, i, i32(i + 1)), u8_ascii(c))) {
			is_escaped = false
			continue
		}
		if (eq(c, esc_char) && !is_escaped) {
			res = string_add(res, string_add(string_substr(s, start, i), from_js_string("\\")))
			start = i
		}
		is_escaped = eq(c, u8("\\")) && !is_escaped
	}
	return string_add(res, string_substr(s, start, s.length))
}

function bait__util__escape__linebreak(s) {
	let _t697 = undefined
	if (string_eq(os__platform(), from_js_string("windows"))) {
		_t697 = string_replace(s, from_js_string("\r\n"), from_js_string("\\r\\n"))
	} else {
		_t697 = string_replace(s, from_js_string("\n"), from_js_string("\\n"))
	}
	return _t697
}

function bait__util__escape__shell(s) {
	return bait__util__escape__char(s, u8("\`"))
}


function strings__Builder(val) { return val }
function strings__new_builder(initial_size) {
	return new bait_Array({ data: [], length: 0 })
}

function strings__Builder_clear(b) {
	b.data = []
	b.length = 0
}

function strings__Builder_write(b, s) {
	for (let i = 0; i < s.length; i++) {
		b.data.push(s.str.charCodeAt(i))
	}
	b.length = b.data.length
}

function strings__Builder_write_u8(b, c) {
	Array_push(b, c)
}

function strings__Builder_at(b, i) {
	return b.data[i]
}

function strings__Builder_substr(b, start, end) {
	return new string({ str: strings__Builder_to_js_string(b, start, end), length: i32(end - start) })
}

function strings__Builder_truncate(b, n) {
	b.data.length = n
	b.length = n
}

function strings__Builder_str(b) {
	const s = new string({ str: strings__Builder_to_js_string(b, 0, b.length), length: b.length })
	strings__Builder_clear(b)
	return s
}

function strings__Builder_to_js_string(b, start, end) {
	return (() => {
		let s = ""
		for (let i = start; i < end; i += 8192) {
			s += String.fromCharCode.apply(null, b.data.slice(i, Math.min(i + 8192, end)))
		}
		return s
	})()
}


function bait__gen__js__Gen_assert_stmt(g, node) {
	if (bait__ast__Pool_expr(g.pool, node.expr) instanceof bait__ast__InfixExpr) {
		bait__gen__js__Gen_assert_infix(g, node)
		return 
	}
	bait__gen__js__Gen_write(g, from_js_string("if ("))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
	bait__gen__js__Gen_writeln(g, from_js_string(") {"))
	bait__gen__js__Gen_writeln(g, from_js_string("\tTestRunner_pass(builtin__test_runner)"))
	bait__gen__js__Gen_writeln(g, from_js_string("} else {"))
	bait__gen__js__Gen_write(g, from_js_string(`\tTestRunner_fail(builtin__test_runner, ${i32_str(node.pos.line).str}, from_js_string("assert `))
	bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.expr))
	bait__gen__js__Gen_writeln(g, from_js_string("\"))"))
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__js__Gen_assert_infix(g, node) {
	const expr = (bait__ast__Pool_expr(g.pool, node.expr)).$clone()
	const tmpl = bait__gen__js__Gen_new_temp_var(g)
	const tmpr = bait__gen__js__Gen_new_temp_var(g)
	bait__gen__js__Gen_write(g, from_js_string(`const ${tmpl.str} = `))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, expr.left))
	bait__gen__js__Gen_writeln(g, from_js_string(""))
	bait__gen__js__Gen_write(g, from_js_string(`const ${tmpr.str} = `))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, expr.right))
	bait__gen__js__Gen_writeln(g, from_js_string(""))
	const new_infix = new bait__ast__InfixExpr({ left: bait__ast__Pool_add_expr(g.pool, new bait__ast__Ident({ name: tmpl })), left_type: expr.left_type, op: expr.op, right: bait__ast__Pool_add_expr(g.pool, new bait__ast__Ident({ name: tmpr })), right_type: expr.right_type })
	bait__gen__js__Gen_write(g, from_js_string("if ("))
	bait__gen__js__Gen_expr(g, new_infix)
	bait__gen__js__Gen_writeln(g, from_js_string(") {"))
	bait__gen__js__Gen_writeln(g, from_js_string("\tTestRunner_pass(builtin__test_runner)"))
	bait__gen__js__Gen_writeln(g, from_js_string("} else {"))
	bait__gen__js__Gen_write(g, from_js_string(`\tTestRunner_fail_infix(builtin__test_runner, ${i32_str(node.pos.line).str}, from_js_string("assert `))
	bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, expr.left))
	bait__gen__js__Gen_write(g, from_js_string(` ${bait__token__Token_js_repr(expr.op).str} `))
	bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, expr.right))
	bait__gen__js__Gen_write(g, from_js_string("\"), "))
	bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, new_infix.left), expr.left_type)
	bait__gen__js__Gen_write(g, from_js_string(", "))
	bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, new_infix.right), expr.right_type)
	bait__gen__js__Gen_writeln(g, from_js_string(")"))
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__js__Gen_assert_side_src(g, node) {
	if (node instanceof bait__ast__BoolLiteral) {
		bait__gen__js__Gen_bool_literal(g, node)
	} else if (node instanceof bait__ast__IntegerLiteral) {
		bait__gen__js__Gen_integer_literal(g, node)
	} else if (node instanceof bait__ast__InfixExpr) {
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__js__Gen_write(g, from_js_string(" "))
		bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.op))
		bait__gen__js__Gen_write(g, from_js_string(" "))
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.right))
	} else if (node instanceof bait__ast__PrefixExpr) {
		bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.op))
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.right))
	} else if (node instanceof bait__ast__ParExpr) {
		bait__gen__js__Gen_write(g, from_js_string("("))
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.expr))
		bait__gen__js__Gen_write(g, from_js_string(")"))
	} else if (node instanceof bait__ast__AsCast) {
		bait__gen__js__Gen_write(g, from_js_string("("))
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.expr))
		bait__gen__js__Gen_write(g, from_js_string(" as "))
		bait__gen__js__Gen_write(g, bait__ast__Table_type_name(g.table, node.target))
		bait__gen__js__Gen_write(g, from_js_string(")"))
	} else if (node instanceof bait__ast__StringLiteral) {
		bait__gen__js__Gen_write(g, from_js_string("'"))
		bait__gen__js__Gen_write(g, bait__util__escape__linebreak(node.val))
		bait__gen__js__Gen_write(g, from_js_string("'"))
	} else if (node instanceof bait__ast__CharLiteral) {
		bait__gen__js__Gen_write(g, from_js_string("`"))
		bait__gen__js__Gen_write(g, node.val)
		bait__gen__js__Gen_write(g, from_js_string("`"))
	} else if (node instanceof bait__ast__ArrayInit) {
		bait__gen__js__Gen_write(g, from_js_string("["))
		for (let i = 0; i < node.exprs.length; i++) {
			const id = Array_get(node.exprs, i)
			bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, id))
			if (i < i32(node.exprs.length - 1)) {
				bait__gen__js__Gen_write(g, from_js_string(", "))
			}
		}
		bait__gen__js__Gen_write(g, from_js_string("]"))
	} else if (node instanceof bait__ast__Ident) {
		bait__gen__js__Gen_write(g, bait__ast__Ident_full_name(node))
	} else if (node instanceof bait__ast__IndexExpr) {
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__js__Gen_write(g, from_js_string("["))
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.index))
		bait__gen__js__Gen_write(g, from_js_string("]"))
	} else if (node instanceof bait__ast__SelectorExpr) {
		bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.expr))
		bait__gen__js__Gen_write(g, from_js_string(`.${node.field_name.str}`))
	} else if (node instanceof bait__ast__CallExpr) {
		if (node.is_method) {
			bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__js__Gen_write(g, from_js_string(`.${node.name.str}`))
		} else if (bait__ast__CallExpr_is_expr_call(node)) {
			bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, node.left))
		} else {
			bait__gen__js__Gen_write(g, bait__ast__CallExpr_full_name(node))
		}
		bait__gen__js__Gen_write(g, from_js_string("("))
		for (let i = 0; i < node.args.length; i++) {
			const arg = Array_get(node.args, i)
			if (arg.is_mut) {
				bait__gen__js__Gen_write(g, from_js_string("mut "))
			}
			bait__gen__js__Gen_assert_side_src(g, bait__ast__Pool_expr(g.pool, arg.expr))
			if (i < i32(node.args.length - 1)) {
				bait__gen__js__Gen_write(g, from_js_string(", "))
			}
		}
		bait__gen__js__Gen_write(g, from_js_string(")"))
	} else if (node instanceof bait__ast__ComptimeVar) {
		bait__gen__js__Gen_write(g, from_js_string("$"))
		bait__gen__js__Gen_write(g, bait__token__ComptimeVar_str(node.kind, 0))
	} else {
		bait__gen__js__Gen_write(g, from_js_string("UNHANDLED EXPR"))
	}
}


let _t704 = undefined
if (string_eq(os__platform(), from_js_string("windows"))) {
	_t704 = from_js_string("\\r\\n")
} else {
	_t704 = from_js_string("\\n")
}
const bait__gen__js__LB = _t704
function bait__gen__js__Gen_get_str_fun(g, typ) {
	Array_push(g.table.needed_str_funs, typ)
	const sym = bait__ast__Table_get_sym(g.table, typ)
	return bait__gen__js__js_esc(from_js_string(`${sym.mix_name.str}_str`))
}

function bait__gen__js__Gen_generate_str_fun(g, typ) {
	const sym = bait__ast__Table_get_sym(g.table, typ)
	if (Array_contains_bait__ast__Type(g.generated_str_funs, typ)) {
		return 
	}
	if (bait__ast__TypeSymbol_has_method(sym, from_js_string("str"))) {
		return 
	}
	Array_push(g.generated_str_funs, typ)
	const name = bait__gen__js__js_esc(from_js_string(`${sym.mix_name.str}_str`))
	if (eq(sym.kind, bait__ast__TypeKind.array)) {
		const info = (sym.info).$clone()
		const el_str = bait__gen__js__Gen_get_str_fun(g, info.elem_type)
		strings__Builder_write(g.fun_decls_out, from_js_string(`function ${name.str}(a, indent) {
	let s = "["
	for (let i = 0; i < a.length; i++) {
		s += ${el_str.str}(a.data[i], indent + 1).str
		if (i < a.length - 1) {
			s += ", "
		}
	}
	return from_js_string(s + "]")
}\n`))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.struct_)) {
		const info = (sym.info).$clone()
		strings__Builder_write(g.fun_decls_out, from_js_string(`function ${name.str}(it, indent) {
	const space = " ".repeat(indent * 2)
	let s = "${sym.mix_name.str}{"\n`))
		if (info.fields.length > 0) {
			strings__Builder_write(g.fun_decls_out, from_js_string(`\ts += "${bait__gen__js__LB.str}"\n`))
		}
		for (let _t709 = 0; _t709 < info.fields.length; _t709++) {
			const field = Array_get(info.fields, _t709)
			if (eq(typ, field.typ)) {
				strings__Builder_write(g.fun_decls_out, from_js_string(`\ts += space + "  ${field.name.str} = ${sym.mix_name.str}{...}${bait__gen__js__LB.str}"\n`))
				continue
			}
			const str_fun_name = bait__gen__js__Gen_get_str_fun(g, field.typ)
			strings__Builder_write(g.fun_decls_out, from_js_string(`\ts += space + "  ${field.name.str} = " + ${str_fun_name.str}(it.${field.name.str}, indent + 1).str + "${bait__gen__js__LB.str}"\n`))
		}
		strings__Builder_write(g.fun_decls_out, from_js_string("\treturn from_js_string(s + space + \"}\")\n}\n\n"))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.map)) {
		const info = (sym.info).$clone()
		const val_str = bait__gen__js__Gen_get_str_fun(g, info.val_type)
		strings__Builder_write(g.fun_decls_out, from_js_string(`function ${name.str}(m) {
	let s = "{"
	let i = 0
	for (const [k, v] of m.data.entries()) {
		s += \`\'\${k}\'\`
		s += ": "
		s += ${val_str.str}(v).str

		i++
		if (i < m.length) {
			s += ", "
		}
	}
	return from_js_string(s + "}")
}\n`))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.alias_type)) {
		const par_fun_name = bait__gen__js__Gen_get_str_fun(g, sym.parent)
		strings__Builder_write(g.fun_decls_out, from_js_string(`function ${name.str}(it, indent) {
	return ${par_fun_name.str}(it, indent)
}`))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.sum_type)) {
		const info = (sym.info).$clone()
		strings__Builder_write(g.fun_decls_out, from_js_string(`function ${name.str}(it, indent) {\n`))
		for (let _t713 = 0; _t713 < info.variants.length; _t713++) {
			const bait_var = Array_get(info.variants, _t713)
			const var_sym = bait__ast__Table_get_sym(g.table, bait_var)
			strings__Builder_write(g.fun_decls_out, from_js_string(`\tif (it instanceof ${bait__gen__js__js_esc(var_sym.mix_name).str}) {
		return ${bait__gen__js__Gen_get_str_fun(g, bait_var).str}(it, indent)
	}
`))
		}
		strings__Builder_write(g.fun_decls_out, from_js_string("}\n\n"))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.enum_)) {
		strings__Builder_write(g.fun_decls_out, from_js_string(`function ${name.str}(it) {
	switch(it) {\n`))
		const info = (sym.info).$clone()
		for (let _t714 = 0; _t714 < info.vals.length; _t714++) {
			const val = Array_get(info.vals, _t714)
			strings__Builder_write(g.fun_decls_out, from_js_string(`\t\tcase ${bait__gen__js__js_esc(sym.mix_name).str}.${val.str}: return from_js_string("${val.str}")\n`))
		}
		strings__Builder_write(g.fun_decls_out, from_js_string("\t}\n}\n\n"))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.result)) {
		const par_fun_name = bait__gen__js__Gen_get_str_fun(g, sym.parent)
		strings__Builder_write(g.fun_decls_out, from_js_string(`function ${name.str}(it, indent) {
	return ${par_fun_name.str}(it, indent)
}`))
		return 
	}
	bait__errors__generic_error(from_js_string(`cannot convert ${sym.mix_name.str} to string`))
	exit(1)
}


function bait__gen__js__Gen_comptime_var(g, node) {
	bait__gen__js__Gen_write(g, from_js_string("from_js_string(\""))
	bait__gen__js__Gen_write(g, bait__gen__js__Gen_get_comptime_val(g, node.kind, node.pos))
	bait__gen__js__Gen_write(g, from_js_string("\")"))
}

function bait__gen__js__Gen_get_comptime_val(g, kind, pos) {
	let _t716 = undefined
	if (eq(kind, bait__token__ComptimeVar.pkg)) {
		_t716 = g.pkg
	} else if (eq(kind, bait__token__ComptimeVar.abs_file)) {
		_t716 = string_replace(os__abs_path(g.path), from_js_string("\\"), from_js_string("\\\\"))
	} else if (eq(kind, bait__token__ComptimeVar.file)) {
		_t716 = string_replace(g.path, from_js_string("\\"), from_js_string("\\\\"))
	} else if (eq(kind, bait__token__ComptimeVar.dir)) {
		_t716 = os__dir(bait__gen__js__Gen_get_comptime_val(g, bait__token__ComptimeVar.abs_file, pos))
	} else if (eq(kind, bait__token__ComptimeVar.line)) {
		_t716 = i32_str(pos.line)
	} else if (eq(kind, bait__token__ComptimeVar.file_line)) {
			const file = bait__gen__js__Gen_get_comptime_val(g, bait__token__ComptimeVar.file, pos)
		const line = bait__gen__js__Gen_get_comptime_val(g, bait__token__ComptimeVar.line, pos)
		_t716 = from_js_string(`${file.str}:${line.str}`)
	} else if (eq(kind, bait__token__ComptimeVar.fun_)) {
		_t716 = g.cur_fun.name
	} else if (eq(kind, bait__token__ComptimeVar.baitexe)) {
		_t716 = bait__gen__js__Gen_comptime_baitexe(g)
	} else if (eq(kind, bait__token__ComptimeVar.baitdir)) {
		_t716 = bait__gen__js__Gen_comptime_baitdir(g)
	} else if (eq(kind, bait__token__ComptimeVar.baithash)) {
		_t716 = bait__gen__js__Gen_comptime_baithash(g)
	} else if (eq(kind, bait__token__ComptimeVar.unknown)) {
		_t716 = panic(from_js_string("this should never happen"))
	}
	return _t716
}

function bait__gen__js__Gen_comptime_baitexe(g) {
	if (eq(g.baitexe.length, 0)) {
		g.baitexe = string_replace(os__executable(), from_js_string("\\"), from_js_string("\\\\"))
	}
	return g.baitexe
}

function bait__gen__js__Gen_comptime_baitdir(g) {
	if (eq(g.baitdir.length, 0)) {
		g.baitdir = string_trim_right(os__dir(bait__gen__js__Gen_comptime_baitexe(g)), from_js_string("\\"))
	}
	return g.baitdir
}

function bait__gen__js__Gen_comptime_baithash(g) {
	if (eq(g.baithash.length, 0)) {
		const bd = bait__gen__js__Gen_comptime_baitdir(g)
		g.baithash = string_trim_space(os__exec(from_js_string(`git -C ${bd.str} rev-parse --short HEAD`)).stdout)
	}
	return g.baithash
}


function bait__gen__js__Gen_expr(g, expr) {
	if (expr instanceof bait__ast__AnonFun) {
		bait__gen__js__Gen_anon_fun(g, expr)
	} else if (expr instanceof bait__ast__ArrayInit) {
		bait__gen__js__Gen_array_init(g, expr)
	} else if (expr instanceof bait__ast__AsCast) {
		bait__gen__js__Gen_as_cast(g, expr)
	} else if (expr instanceof bait__ast__BlankIdent) {
		bait__gen__js__Gen_write(g, bait__gen__js__Gen_new_temp_var(g))
	} else if (expr instanceof bait__ast__BoolLiteral) {
		bait__gen__js__Gen_bool_literal(g, expr)
	} else if (expr instanceof bait__ast__CallExpr) {
		bait__gen__js__Gen_call_expr(g, expr)
	} else if (expr instanceof bait__ast__CharLiteral) {
		bait__gen__js__Gen_char_literal(g, expr)
	} else if (expr instanceof bait__ast__ComptimeVar) {
		bait__gen__js__Gen_comptime_var(g, expr)
	} else if (expr instanceof bait__ast__EnumVal) {
		bait__gen__js__Gen_enum_val(g, expr)
	} else if (expr instanceof bait__ast__FloatLiteral) {
		bait__gen__js__Gen_float_literal(g, expr)
	} else if (expr instanceof bait__ast__HashExpr) {
		bait__gen__js__Gen_hash_expr(g, expr)
	} else if (expr instanceof bait__ast__Ident) {
		bait__gen__js__Gen_ident(g, expr)
	} else if (expr instanceof bait__ast__IfMatch) {
		bait__gen__js__Gen_if_match(g, expr)
	} else if (expr instanceof bait__ast__IndexExpr) {
		bait__gen__js__Gen_index_expr(g, expr)
	} else if (expr instanceof bait__ast__InfixExpr) {
		bait__gen__js__Gen_infix_expr(g, expr)
	} else if (expr instanceof bait__ast__IntegerLiteral) {
		bait__gen__js__Gen_integer_literal(g, expr)
	} else if (expr instanceof bait__ast__MapInit) {
		bait__gen__js__Gen_map_init(g, expr)
	} else if (expr instanceof bait__ast__ParExpr) {
		bait__gen__js__Gen_par_expr(g, expr)
	} else if (expr instanceof bait__ast__PrefixExpr) {
		bait__gen__js__Gen_prefix_expr(g, expr)
	} else if (expr instanceof bait__ast__RangeExpr) {
		panic(from_js_string("cannot gen RangeExpr"))
	} else if (expr instanceof bait__ast__SelectorExpr) {
		bait__gen__js__Gen_selector_expr(g, expr)
	} else if (expr instanceof bait__ast__StringLiteral) {
		bait__gen__js__Gen_string_literal(g, expr)
	} else if (expr instanceof bait__ast__StringInterLiteral) {
		bait__gen__js__Gen_string_inter_literal(g, expr)
	} else if (expr instanceof bait__ast__StructInit) {
		bait__gen__js__Gen_struct_init(g, expr)
	} else if (expr instanceof bait__ast__TmpVar) {
		bait__gen__js__Gen_tmp_var(g)
	} else if (expr instanceof bait__ast__TypeOf) {
		bait__gen__js__Gen_type_of(g, expr)
	} else if (expr instanceof bait__ast__Void) {
	} else if (expr instanceof bait__ast__InvalidExpr) {
		panic(from_js_string("unexpected InvalidExpr"))
	}
}

function bait__gen__js__Gen_expr_string(g, expr) {
	const was_line_empty = g.empty_line
	const start = g.out.length
	bait__gen__js__Gen_expr(g, expr)
	const s = bait__gen__js__Gen_cut_back_to(g, start)
	g.empty_line = was_line_empty
	return string_trim_space(s)
}

function bait__gen__js__Gen_anon_fun(g, node) {
	const decl = (bait__ast__Pool_stmt(g.pool, node.decl)).$clone()
	const last_fun = (g.cur_fun).$clone()
	g.cur_fun = decl.$clone()
	bait__gen__js__Gen_write(g, from_js_string("function ("))
	for (let i = 0; i < decl.params.length; i++) {
		const param = Array_get(decl.params, i)
		bait__gen__js__Gen_write(g, param.name)
		if (i < i32(decl.params.length - 1)) {
			bait__gen__js__Gen_write(g, from_js_string(", "))
		}
	}
	bait__gen__js__Gen_writeln(g, from_js_string(") {"))
	const old_ref_vars = bait__gen__js__Gen_ref_params(g, decl.params, false)
	bait__gen__js__Gen_stmts(g, decl.stmts)
	g.ref_vars = old_ref_vars
	g.cur_fun = last_fun.$clone()
	bait__gen__js__Gen_write(g, from_js_string("}"))
}

function bait__gen__js__Gen_array_init(g, node) {
	if (eq(node.length_expr, bait__ast__NO_EXPR)) {
		bait__gen__js__Gen_write(g, from_js_string("new bait_Array({ data: ["))
		for (let i = 0; i < node.exprs.length; i++) {
			const id = Array_get(node.exprs, i)
			bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, id), node.elem_type)
			if (i < i32(node.exprs.length - 1)) {
				bait__gen__js__Gen_write(g, from_js_string(", "))
			}
		}
		bait__gen__js__Gen_write(g, from_js_string(`], length: ${i32_str(node.exprs.length).str} })`))
		return 
	}
	bait__gen__js__Gen_write(g, from_js_string("from_js_arr(Array.from({ length: "))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.length_expr))
	if (!eq(node.cap_expr, bait__ast__NO_EXPR)) {
		bait__gen__js__Gen_write(g, from_js_string(", cap: "))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.cap_expr))
	}
	bait__gen__js__Gen_write(g, from_js_string(" }, (v, i) => "))
	bait__gen__js__Gen_write_default_value(g, node.elem_type)
	bait__gen__js__Gen_write(g, from_js_string("))"))
}

function bait__gen__js__Gen_as_cast(g, node) {
	if (eq(node.target, bait__ast__I64_TYPE) || eq(node.target, bait__ast__U64_TYPE) || eq(node.target, bait__ast__U32_TYPE)) {
		bait__gen__js__Gen_write(g, from_js_string("BigInt("))
		const inner = bait__ast__Pool_expr(g.pool, node.expr)
		bait__gen__js__Gen_expr(g, inner)
		if (inner instanceof bait__ast__IntegerLiteral && !bait__gen__js__is_bigint_literal(inner)) {
			bait__gen__js__Gen_write(g, from_js_string("n"))
		}
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	const is_bigint = eq(node.expr_type, bait__ast__I64_TYPE) || eq(node.expr_type, bait__ast__U64_TYPE) || eq(node.expr_type, bait__ast__U32_TYPE)
	if (bait__ast__Type_is_int(node.expr_type)) {
		let _t728 = undefined
		if (eq(node.target, bait__ast__I8_TYPE)) {
			_t728 = from_js_string(" << 24 >> 24")
		} else if (eq(node.target, bait__ast__I16_TYPE)) {
			_t728 = from_js_string(" << 16 >> 16")
		} else if (eq(node.target, bait__ast__I32_TYPE)) {
			_t728 = from_js_string(" | 0")
		} else if (eq(node.target, bait__ast__U8_TYPE)) {
			_t728 = from_js_string(" & 0xFF")
		} else if (eq(node.target, bait__ast__U16_TYPE)) {
			_t728 = from_js_string(" & 0xFFFF")
		} else {
			_t728 = from_js_string("")
		}
		const trunc = _t728
		if (trunc.length > 0) {
			if (is_bigint) {
				bait__gen__js__Gen_write(g, from_js_string("(Number(BigInt.asUintN(32, "))
				bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
				bait__gen__js__Gen_write(g, from_js_string("))"))
			} else {
				bait__gen__js__Gen_write(g, from_js_string("(("))
				bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
				bait__gen__js__Gen_write(g, from_js_string(")"))
			}
			bait__gen__js__Gen_write(g, from_js_string(`${trunc.str})`))
			return 
		}
	}
	if (is_bigint) {
		bait__gen__js__Gen_write(g, from_js_string("Number("))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
}

function bait__gen__js__Gen_bool_literal(g, node) {
	if (node.val) {
		bait__gen__js__Gen_write(g, from_js_string("true"))
	} else {
		bait__gen__js__Gen_write(g, from_js_string("false"))
	}
}

function bait__gen__js__Gen_char_literal(g, node) {
	if (eq(node.val.length, 0)) {
		bait__gen__js__Gen_write(g, from_js_string("u8(0)"))
		return 
	}
	bait__gen__js__Gen_write(g, from_js_string("u8(\""))
	bait__gen__js__Gen_write(g, bait__util__escape__char(node.val, u8("\"")))
	bait__gen__js__Gen_write(g, from_js_string("\")"))
}

function bait__gen__js__Gen_enum_val(g, node) {
	bait__gen__js__Gen_write(g, string_add(string_add(bait__gen__js__js_esc(node.name), from_js_string(".")), node.val))
}

function bait__gen__js__Gen_float_literal(g, node) {
	bait__gen__js__Gen_write(g, node.val)
}

function bait__gen__js__Gen_hash_expr(g, node) {
	if (eq(node.lang, bait__ast__Language.c)) {
		return 
	}
	bait__gen__js__Gen_write(g, node.val)
}

function bait__gen__js__Gen_ident(g, node) {
	if (!eq(node.lang, bait__ast__Language.bait)) {
		bait__gen__js__Gen_write(g, bait__ast__Ident_full_name(node))
		return 
	}
	if (eq(node.pkg.length, 0) && g.match_cache_name.length > 0 && string_eq(node.name, g.match_cache_name)) {
		bait__gen__js__Gen_write(g, g.match_cache_tmp)
		return 
	}
	bait__gen__js__Gen_write(g, bait__gen__js__js_esc(bait__ast__Ident_full_name(node)))
	if (eq(node.pkg.length, 0) && Array_contains_string(g.ref_vars, node.name)) {
		bait__gen__js__Gen_write(g, from_js_string(".$v"))
	}
}

function bait__gen__js__Gen_integer_literal(g, node) {
	bait__gen__js__Gen_write(g, node.val)
	if (bait__gen__js__is_bigint_literal(node)) {
		bait__gen__js__Gen_write(g, from_js_string("n"))
	}
}

function bait__gen__js__is_bigint_literal(node) {
	return eq(node.typ, bait__ast__I64_TYPE) || eq(node.typ, bait__ast__U64_TYPE)
}

function bait__gen__js__Gen_index_expr(g, node) {
	const sym = bait__ast__Table_get_sym(g.table, node.left_type)
	if (eq(sym.kind, bait__ast__TypeKind.map)) {
		if (g.is_lhs_assign && !node.is_selector) {
			g.is_array_map_set = true
			bait__gen__js__Gen_write(g, from_js_string("Map_set("))
			g.is_lhs_assign = false
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__js__Gen_write(g, from_js_string(", "))
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
			g.is_lhs_assign = true
			bait__gen__js__Gen_write(g, from_js_string(", "))
		} else {
			bait__gen__js__Gen_write(g, from_js_string("Map_get_or_init("))
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__js__Gen_write(g, from_js_string(", "))
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
			bait__gen__js__Gen_write(g, from_js_string(", () => "))
			const info = (sym.info).$clone()
			bait__gen__js__Gen_write_default_value(g, info.val_type)
			bait__gen__js__Gen_write(g, from_js_string(")"))
		}
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.array)) {
		if (g.is_lhs_assign && !node.is_selector) {
			g.is_array_map_set = true
			bait__gen__js__Gen_write(g, from_js_string("Array_set("))
			g.is_lhs_assign = false
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__js__Gen_write(g, from_js_string(", "))
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
			g.is_lhs_assign = true
			bait__gen__js__Gen_write(g, from_js_string(", "))
		} else {
			bait__gen__js__Gen_write(g, from_js_string("Array_get("))
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__js__Gen_write(g, from_js_string(", "))
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
			bait__gen__js__Gen_write(g, from_js_string(")"))
		}
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.string)) {
		bait__gen__js__Gen_write(g, from_js_string("string_get("))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__js__Gen_write(g, from_js_string(", "))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	bait__gen__js__Gen_write(g, from_js_string("["))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
	bait__gen__js__Gen_write(g, from_js_string("]"))
}

function bait__gen__js__Gen_infix_expr(g, node) {
	const lsym = bait__gen__js__Gen_concrete_sym(g, node.left_type)
	const overload = bait__ast__Table_get_overload(g.table, lsym, bait__token__Token_js_repr(node.op))
	if (overload.name.length > 0) {
		const final_lsym = bait__ast__Table_get_sym(g.table, Array_get(overload.params, 0).typ)
		if (eq(node.op, bait__token__Token.ne)) {
			bait__gen__js__Gen_write(g, from_js_string("!"))
		}
		bait__gen__js__Gen_write(g, bait__gen__js__js_name(string_add(string_add(final_lsym.mix_name, from_js_string("_")), overload.name)))
		bait__gen__js__Gen_write(g, from_js_string("("))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__js__Gen_write(g, from_js_string(", "))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	if (eq(node.op, bait__token__Token.eq) || eq(node.op, bait__token__Token.ne)) {
		if (eq(node.op, bait__token__Token.ne)) {
			bait__gen__js__Gen_write(g, from_js_string("!"))
		}
		bait__gen__js__Gen_write(g, from_js_string("eq("))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__js__Gen_write(g, from_js_string(", "))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	const is_cmp = eq(node.op, bait__token__Token.lt) || eq(node.op, bait__token__Token.gt) || eq(node.op, bait__token__Token.le) || eq(node.op, bait__token__Token.ge)
	const wrap = eq(lsym.kind, bait__ast__TypeKind.number) && !is_cmp
	if (wrap) {
		bait__gen__js__Gen_write(g, from_js_string(`${lsym.mix_name.str}(`))
	}
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	bait__gen__js__Gen_write(g, from_js_string(" "))
	bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.op))
	bait__gen__js__Gen_write(g, from_js_string(" "))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
	if (wrap) {
		bait__gen__js__Gen_write(g, from_js_string(")"))
	}
}

function bait__gen__js__Gen_map_init(g, node) {
	bait__gen__js__Gen_write(g, from_js_string("new bait_Map({ data: new Map(["))
	for (let i = 0; i < node.keys.length; i++) {
		const key = Array_get(node.keys, i)
		bait__gen__js__Gen_write(g, from_js_string("["))
		bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, key), node.key_type)
		bait__gen__js__Gen_write(g, from_js_string(".str, "))
		bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, Array_get(node.vals, i)), node.val_type)
		bait__gen__js__Gen_write(g, from_js_string("]"))
		if (i < i32(node.keys.length - 1)) {
			bait__gen__js__Gen_write(g, from_js_string(", "))
		}
	}
	bait__gen__js__Gen_write(g, from_js_string(`]), length: ${i32_str(node.keys.length).str} })`))
}

function bait__gen__js__Gen_par_expr(g, node) {
	bait__gen__js__Gen_write(g, from_js_string("("))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
	bait__gen__js__Gen_write(g, from_js_string(")"))
}

function bait__gen__js__Gen_prefix_expr(g, node) {
	if (eq(node.op, bait__token__Token.tilde)) {
		const sym = bait__gen__js__Gen_concrete_sym(g, node.typ)
		if (eq(sym.kind, bait__ast__TypeKind.number)) {
			bait__gen__js__Gen_write(g, from_js_string(`${sym.mix_name.str}(`))
			bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.op))
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
			bait__gen__js__Gen_write(g, from_js_string(")"))
			return 
		}
	}
	if (eq(node.op, bait__token__Token.amp)) {
		if (eq(bait__ast__Type_idx(node.typ), 0)) {
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
		} else {
			bait__gen__js__Gen_ref_expr(g, bait__ast__Pool_expr(g.pool, node.right), bait__ast__Type_set_nr_amp(node.typ, i32(bait__ast__Type_get_nr_amp(node.typ) - 1)))
		}
		return 
	}
	if (eq(node.op, bait__token__Token.mul)) {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
		if (!eq(bait__ast__Type_idx(node.typ), 0)) {
			bait__gen__js__Gen_write_deref(g, bait__ast__Type_set_nr_amp(node.typ, i32(bait__ast__Type_get_nr_amp(node.typ) + 1)), 1)
		}
		return 
	}
	bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.op))
	const right = bait__ast__Pool_expr(g.pool, node.right)
	if (right instanceof bait__ast__InfixExpr && eq((right).op, bait__token__Token.key_is)) {
		bait__gen__js__Gen_write(g, from_js_string("("))
		bait__gen__js__Gen_expr(g, right)
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	bait__gen__js__Gen_expr(g, right)
}

function bait__gen__js__Gen_selector_expr(g, node) {
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
	bait__gen__js__Gen_write_deref(g, node.expr_type, bait__ast__Type_get_nr_amp(node.expr_type))
	bait__gen__js__Gen_write(g, from_js_string("."))
	bait__gen__js__Gen_write(g, node.field_name)
}

function bait__gen__js__Gen_string_literal(g, node) {
	const val = bait__util__escape__char(bait__util__escape__linebreak(node.val), u8("\""))
	if (eq(node.lang, bait__ast__Language.js)) {
		bait__gen__js__Gen_write(g, from_js_string("\""))
		bait__gen__js__Gen_write(g, val)
		bait__gen__js__Gen_write(g, from_js_string("\""))
	} else {
		bait__gen__js__Gen_write(g, from_js_string("from_js_string(\""))
		bait__gen__js__Gen_write(g, val)
		bait__gen__js__Gen_write(g, from_js_string("\")"))
	}
}

function bait__gen__js__Gen_string_inter_literal(g, node) {
	if (bait__gen__js__has_octal_escape(node.vals)) {
		bait__gen__js__Gen_string_inter_concat(g, node)
		return 
	}
	bait__gen__js__Gen_write(g, from_js_string("from_js_string(`"))
	for (let i = 0; i < node.vals.length; i++) {
		const val = Array_get(node.vals, i)
		bait__gen__js__Gen_write(g, bait__util__escape__char(val, u8("\`")))
		if (i < node.exprs.length) {
			bait__gen__js__Gen_write(g, from_js_string("\${"))
			bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, Array_get(node.exprs, i)), Array_get(node.expr_types, i))
			bait__gen__js__Gen_write(g, from_js_string(".str}"))
		}
	}
	bait__gen__js__Gen_write(g, from_js_string("`)"))
}

function bait__gen__js__has_octal_escape(vals) {
	for (let _t760 = 0; _t760 < vals.length; _t760++) {
		const val = Array_get(vals, _t760)
		let i = 0
		while (i < i32(val.length - 1)) {
			if (eq(string_get(val, i), u8("\\"))) {
				const next = string_get(val, i32(i + 1))
				if (next >= u8("0") && next <= u8("7")) {
					return true
				}
				i += 1
			}
			i += 1
		}
	}
	return false
}

function bait__gen__js__Gen_string_inter_concat(g, node) {
	bait__gen__js__Gen_write(g, from_js_string("from_js_string(\"\" + "))
	for (let i = 0; i < node.vals.length; i++) {
		const val = Array_get(node.vals, i)
		if (i > 0) {
			bait__gen__js__Gen_write(g, from_js_string(" + "))
		}
		bait__gen__js__Gen_write(g, from_js_string("\""))
		bait__gen__js__Gen_write(g, bait__util__escape__char(bait__util__escape__linebreak(val), u8("\"")))
		bait__gen__js__Gen_write(g, from_js_string("\""))
		if (i < node.exprs.length) {
			bait__gen__js__Gen_write(g, from_js_string(" + "))
			bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, Array_get(node.exprs, i)), Array_get(node.expr_types, i))
			bait__gen__js__Gen_write(g, from_js_string(".str"))
		}
	}
	bait__gen__js__Gen_write(g, from_js_string(")"))
}

function bait__gen__js__Gen_type_of(g, node) {
	const sym = bait__gen__js__Gen_concrete_sym(g, node.typ)
	const amp = string_repeat(from_js_string("*"), bait__ast__Type_get_nr_amp(node.typ))
	bait__gen__js__Gen_write(g, string_add(string_add(string_add(from_js_string("from_js_string(\""), amp), sym.mix_name), from_js_string("\")")))
}

function bait__gen__js__Gen_expr_to_string(g, expr, typ) {
	const sym = bait__ast__Table_get_sym(g.table, typ)
	if (eq(sym.kind, bait__ast__TypeKind.string)) {
		bait__gen__js__Gen_expr(g, expr)
		return 
	}
	const str_def = bait__ast__Table_get_method(g.table, sym, from_js_string("str"))
	if (str_def.name.length > 0) {
		const final_sym = bait__ast__Table_get_sym(g.table, Array_get(str_def.params, 0).typ)
		let name = bait__gen__js__js_esc(final_sym.mix_name)
		bait__gen__js__Gen_write(g, from_js_string(`${name.str}_str(`))
		bait__gen__js__Gen_expr(g, expr)
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.generic)) {
		bait__gen__js__Gen_expr_to_string(g, expr, Map_get_or_init(g.cur_concrete_types, sym.mix_name, () => 0))
		return 
	}
	const name = bait__gen__js__Gen_get_str_fun(g, typ)
	bait__gen__js__Gen_write(g, from_js_string(`${name.str}(`))
	bait__gen__js__Gen_expr(g, expr)
	bait__gen__js__Gen_write(g, from_js_string(", 0)"))
}


const bait__gen__js__ARRAY_PUSH_METHODS = new bait_Array({ data: [from_js_string("push"), from_js_string("push_many"), from_js_string("push_many_with_len")], length: 3 })
const bait__gen__js__PRINT_FUNS = new bait_Array({ data: [from_js_string("println"), from_js_string("eprintln"), from_js_string("print"), from_js_string("eprint")], length: 4 })
function bait__gen__js__Gen_fun_decl(g, node) {
	if (node.generic_names.length > 0 && eq(g.cur_concrete_types.length, 0)) {
		const gtypes = Map_get_or_init(g.table.generic_fun_types, node.key, () => new bait_Array({ data: [], length: 0 }))
		for (let _t768 = 0; _t768 < gtypes.length; _t768++) {
			const conc_types = Array_get(gtypes, _t768)
			for (let i = 0; i < node.generic_names.length; i++) {
				const gn = Array_get(node.generic_names, i)
				Map_set(g.cur_concrete_types, gn, Array_get(conc_types, i))
			}
			bait__gen__js__Gen_fun_decl(g, node)
			Map_clear(g.cur_concrete_types)
		}
		return 
	}
	g.cur_fun = node.$clone()
	bait__gen__js__Gen_write(g, from_js_string("function "))
	let name = from_js_string("")
	if (node.is_method) {
		const sym = bait__ast__Table_get_sym(g.table, Array_get(node.params, 0).typ)
		name = bait__gen__js__js_esc(string_add(string_add(sym.mix_name, from_js_string("_")), node.name))
	} else {
		if (string_eq(g.pkg, from_js_string("main")) || string_eq(g.pkg, from_js_string("builtin")) || node.is_test) {
			name = bait__gen__js__js_esc(node.name)
		} else {
			name = bait__gen__js__js_name(string_add(string_add(g.pkg, from_js_string(".")), node.name))
		}
	}
	if (g.cur_concrete_types.length > 0) {
		name = bait__gen__js__Gen_get_concrete_name(g, name, Map_values(g.cur_concrete_types))
	}
	bait__gen__js__Gen_write(g, from_js_string(`${name.str}(`))
	bait__gen__js__Gen_fun_params(g, node.params)
	bait__gen__js__Gen_writeln(g, from_js_string(") {"))
	const old_ref_vars = bait__gen__js__Gen_ref_params(g, node.params, node.is_method)
	bait__gen__js__Gen_stmts(g, node.stmts)
	g.ref_vars = old_ref_vars
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
	const export_attr = Array_bait__ast__Attribute_find_attr(node.attrs, from_js_string("export"))
	if (!string_eq(export_attr.name, from_js_string(""))) {
		bait__gen__js__Gen_writeln(g, from_js_string(`module.exports.${export_attr.value.str} = ${name.str}`))
	}
	bait__gen__js__Gen_writeln(g, from_js_string(""))
}

function bait__gen__js__Gen_fun_params(g, params) {
	for (let i = 0; i < params.length; i++) {
		const p = Array_get(params, i)
		bait__gen__js__Gen_write(g, bait__gen__js__js_esc(p.name))
		if (i < i32(params.length - 1)) {
			bait__gen__js__Gen_write(g, from_js_string(", "))
		}
	}
}

function bait__gen__js__Gen_ref_params(g, params, is_method) {
	const old = g.ref_vars
	g.ref_vars = new bait_Array({ data: [], length: 0 })
	for (let i = 0; i < params.length; i++) {
		const p = Array_get(params, i)
		if (bait__ast__Param_is_ref(p) && !(is_method && eq(i, 0))) {
			Array_push(g.ref_vars, p.name)
		}
	}
	return old
}

function bait__gen__js__Gen_call_expr(g, node) {
	if (eq(node.or_block.kind, bait__ast__OrKind.none)) {
		bait__gen__js__Gen_call_expr_no_or(g, node)
		return 
	}
	const cut = bait__gen__js__Gen_cut_back_to(g, Array_last(g.stmt_offsets))
	g.empty_line = true
	bait__gen__js__Gen_write(g, from_js_string(`let ${node.or_block.uid.str} = `))
	bait__gen__js__Gen_call_expr_no_or(g, node)
	bait__gen__js__Gen_writeln(g, from_js_string(""))
	bait__gen__js__Gen_writeln(g, from_js_string(`if (${node.or_block.uid.str}.is_error) {`))
	if (eq(node.or_block.kind, bait__ast__OrKind.block)) {
		bait__gen__js__Gen_stmts(g, node.or_block.stmts)
	} else {
		if (bait__ast__FunDecl_is_main(g.cur_fun)) {
			bait__gen__js__Gen_writeln(g, from_js_string(`\tpanic(${node.or_block.uid.str}.msg)`))
		} else {
			bait__gen__js__Gen_writeln(g, from_js_string(`\treturn ${node.or_block.uid.str}`))
		}
	}
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
	bait__gen__js__Gen_save_stmt_offset(g)
	g.empty_line = false
	bait__gen__js__Gen_write(g, from_js_string(`${cut.str}${node.or_block.uid.str}.data`))
}

function bait__gen__js__Gen_call_expr_no_or(g, node) {
	if (node.is_method && !eq(node.lang, bait__ast__Language.bait)) {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__js__Gen_write(g, string_add(string_add(from_js_string("."), node.name), from_js_string("(")))
		bait__gen__js__Gen_call_args(g, node.args)
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	if (bait__ast__CallExpr_is_expr_call(node)) {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__js__Gen_write(g, from_js_string("("))
		bait__gen__js__Gen_call_args(g, node.args)
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	if (node.is_field) {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__js__Gen_write(g, from_js_string("."))
		bait__gen__js__Gen_write(g, node.name)
		bait__gen__js__Gen_write(g, from_js_string("("))
		bait__gen__js__Gen_call_args(g, node.args)
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	let name = bait__ast__CallExpr_full_name(node)
	if (node.is_method) {
		if (string_eq(name, from_js_string("str"))) {
			bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, node.left), node.left_type)
			return 
		}
		const sym = bait__ast__Table_get_sym(g.table, node.left_type)
		const final_sym = bait__ast__Table_get_final_sym(g.table, sym)
		if (eq(final_sym.kind, bait__ast__TypeKind.array) && Array_contains_string(bait__gen__js__ARRAY_PUSH_METHODS, node.name)) {
			bait__gen__js__Gen_gen_array_method(g, node.name, node, final_sym)
			return 
		}
		name = bait__gen__js__js_name(string_add(string_add(sym.mix_name, from_js_string("_")), node.name))
	} else if (eq(node.lang, bait__ast__Language.bait)) {
		name = bait__gen__js__js_esc(name)
	}
	if (node.concrete_types.length > 0) {
		let conc_types = node.concrete_types
		if (g.cur_concrete_types.length > 0) {
			const key = bait__ast__inst_key(Map_values(g.cur_concrete_types))
			if (Map_contains(node.inst_types, key)) {
				conc_types = Map_get_or_init(node.inst_types, key, () => new bait_Array({ data: [], length: 0 }))
			}
		}
		name = bait__gen__js__Gen_get_concrete_name(g, name, conc_types)
	}
	bait__gen__js__Gen_write(g, name)
	if (!node.is_method && Array_contains_string(bait__gen__js__PRINT_FUNS, node.name)) {
		bait__gen__js__Gen_write(g, from_js_string("("))
		bait__gen__js__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, 0).expr), Array_get(node.args, 0).typ)
		bait__gen__js__Gen_write(g, from_js_string(")"))
		return 
	}
	bait__gen__js__Gen_write(g, from_js_string("("))
	if (node.is_method) {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		if (node.args.length > 0) {
			bait__gen__js__Gen_write(g, from_js_string(", "))
		}
	}
	bait__gen__js__Gen_call_args(g, node.args)
	bait__gen__js__Gen_write(g, from_js_string(")"))
}

function bait__gen__js__Gen_call_args(g, args) {
	for (let i = 0; i < args.length; i++) {
		const a = Array_get(args, i)
		if (a.is_ref_param) {
			bait__gen__js__Gen_box_expr(g, bait__ast__Pool_expr(g.pool, a.expr))
		} else if (eq(a.exp_type, bait__ast__ANY_TYPE)) {
			bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, a.expr), a.typ)
		} else {
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, a.expr))
		}
		if (i < i32(args.length - 1)) {
			bait__gen__js__Gen_write(g, from_js_string(", "))
		}
	}
}

function bait__gen__js__Gen_gen_array_method(g, name, node, sym) {
	bait__gen__js__Gen_write(g, from_js_string(`Array_${name.str}(`))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	bait__gen__js__Gen_write(g, from_js_string(", "))
	bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, 0).expr), Array_get(node.args, 0).typ)
	for (let i = 1; i < node.args.length; i += 1) {
		bait__gen__js__Gen_write(g, from_js_string(", "))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, i).expr))
	}
	bait__gen__js__Gen_write(g, from_js_string(")"))
}


function bait__gen__js__Gen_if_match(g, node) {
	if (node.is_comptime) {
		if (node.ct_eval_branch >= 0) {
			bait__gen__js__Gen_stmts(g, Array_get(node.branches, node.ct_eval_branch).stmts)
		}
		return 
	}
	const tmp = bait__gen__js__Gen_new_temp_var(g)
	let cut = from_js_string("")
	if (node.is_expr) {
		cut = string_trim_left(bait__gen__js__Gen_cut_back_to(g, Array_last(g.stmt_offsets)), from_js_string("\t"))
		g.empty_line = true
		bait__gen__js__Gen_writeln(g, from_js_string(`let ${tmp.str} = undefined`))
	} else {
		bait__gen__js__Gen_save_stmt_offset(g)
	}
	if (!eq(node.subject, bait__ast__NO_EXPR)) {
		bait__gen__js__Gen_save_stmt_offset(g)
		bait__gen__js__Gen_write(g, from_js_string(`const ${node.subject_var.str} = `))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.subject))
		bait__gen__js__Gen_writeln(g, from_js_string(""))
	}
	const cache_name = bait__gen__js__Gen_match_ref_var(g, node)
	let cache_tmp = from_js_string("")
	if (cache_name.length > 0) {
		cache_tmp = bait__gen__js__Gen_new_temp_var(g)
		bait__gen__js__Gen_writeln(g, from_js_string(`const ${cache_tmp.str} = ${bait__gen__js__js_esc(cache_name).str}.$v`))
	}
	for (let i = 0; i < node.branches.length; i++) {
		const b = Array_get(node.branches, i)
		if (i > 0) {
			bait__gen__js__Gen_write(g, from_js_string("} else "))
		}
		if (node.has_else && eq(i, i32(node.branches.length - 1))) {
			bait__gen__js__Gen_writeln(g, from_js_string("{"))
		} else {
			bait__gen__js__Gen_write(g, from_js_string("if ("))
			const old_name = g.match_cache_name
			const old_tmp = g.match_cache_tmp
			g.match_cache_name = cache_name
			g.match_cache_tmp = cache_tmp
			bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, b.cond))
			g.match_cache_name = old_name
			g.match_cache_tmp = old_tmp
			bait__gen__js__Gen_writeln(g, from_js_string(") {"))
		}
		const branch_start = g.out.length
		bait__gen__js__Gen_stmts(g, b.stmts)
		if (node.is_expr) {
			if (g.empty_line) {
				_t801 = bait__gen__js__Gen_cut_before(g, u8("\n"))
			}
			const last_line_cut = bait__gen__js__Gen_cut_before_any(g, from_js_string("\n\t"))
			const branch_cut = string_trim_right(bait__gen__js__Gen_cut_back_to(g, branch_start), from_js_string("\n\t"))
			if (branch_cut.length > 0) {
				bait__gen__js__Gen_writeln(g, branch_cut)
			}
			bait__gen__js__Gen_writeln(g, from_js_string(`\t${tmp.str} = ${last_line_cut.str}`))
		}
	}
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
	bait__gen__js__Gen_save_stmt_offset(g)
	if (node.is_expr) {
		bait__gen__js__Gen_write(g, cut)
		bait__gen__js__Gen_write(g, tmp)
	}
}

function bait__gen__js__Gen_match_ref_var(g, node) {
	if (!node.is_match || eq(node.branches.length, 0) || !(bait__ast__Pool_expr(g.pool, Array_get(node.branches, 0).cond) instanceof bait__ast__InfixExpr)) {
		return from_js_string("")
	}
	let cond = (bait__ast__Pool_expr(g.pool, Array_get(node.branches, 0).cond)).$clone()
	while (eq(cond.op, bait__token__Token.key_or) && bait__ast__Pool_expr(g.pool, cond.left) instanceof bait__ast__InfixExpr) {
		cond = (bait__ast__Pool_expr(g.pool, cond.left)).$clone()
	}
	const cond_left = bait__ast__Pool_expr(g.pool, cond.left)
	if (cond_left instanceof bait__ast__Ident) {
		const ident = (cond_left).$clone()
		if (eq(ident.pkg.length, 0) && Array_contains_string(g.ref_vars, ident.name)) {
			return ident.name
		}
	}
	return from_js_string("")
}


function bait__gen__js__Gen({ pref = new bait__preference__Prefs({}), table = null, pool = null, path = from_js_string(""), pkg = from_js_string(""), type_defs_out = new bait_Array({ data: [], length: 0 }), global_out = new bait_Array({ data: [], length: 0 }), fun_decls_out = new bait_Array({ data: [], length: 0 }), out = new bait_Array({ data: [], length: 0 }), indent = 0, empty_line = false, stmt_offsets = new bait_Array({ data: [], length: 0 }), foreign_imports = new bait_Map({ data: new Map([]), length: 0 }), generated_str_funs = new bait_Array({ data: [], length: 0 }), tmp_counter = 0, cur_concrete_types = new bait_Map({ data: new Map([]), length: 0 }), cur_fun = new bait__ast__FunDecl({}), is_for_loop_head = false, is_lhs_assign = false, is_array_map_set = false, is_for_in_val = false, is_for_in_ref = false, ref_vars = new bait_Array({ data: [], length: 0 }), match_cache_name = from_js_string(""), match_cache_tmp = from_js_string(""), baitexe = from_js_string(""), baitdir = from_js_string(""), baithash = from_js_string("") }) {
	this.pref = pref
	this.table = table
	this.pool = pool
	this.path = path
	this.pkg = pkg
	this.type_defs_out = type_defs_out
	this.global_out = global_out
	this.fun_decls_out = fun_decls_out
	this.out = out
	this.indent = indent
	this.empty_line = empty_line
	this.stmt_offsets = stmt_offsets
	this.foreign_imports = foreign_imports
	this.generated_str_funs = generated_str_funs
	this.tmp_counter = tmp_counter
	this.cur_concrete_types = cur_concrete_types
	this.cur_fun = cur_fun
	this.is_for_loop_head = is_for_loop_head
	this.is_lhs_assign = is_lhs_assign
	this.is_array_map_set = is_array_map_set
	this.is_for_in_val = is_for_in_val
	this.is_for_in_ref = is_for_in_ref
	this.ref_vars = ref_vars
	this.match_cache_name = match_cache_name
	this.match_cache_tmp = match_cache_tmp
	this.baitexe = baitexe
	this.baitdir = baitdir
	this.baithash = baithash
}
function bait__gen__js__Gen$C(o) {
	this.pref = o.pref ? o.pref.$clone() : o.pref
	this.table = o.table
	this.pool = o.pool
	this.path = o.path
	this.pkg = o.pkg
	this.type_defs_out = o.type_defs_out ? new bait_Array({ data: [...o.type_defs_out.data], length: o.type_defs_out.length }) : o.type_defs_out
	this.global_out = o.global_out ? new bait_Array({ data: [...o.global_out.data], length: o.global_out.length }) : o.global_out
	this.fun_decls_out = o.fun_decls_out ? new bait_Array({ data: [...o.fun_decls_out.data], length: o.fun_decls_out.length }) : o.fun_decls_out
	this.out = o.out ? new bait_Array({ data: [...o.out.data], length: o.out.length }) : o.out
	this.indent = o.indent
	this.empty_line = o.empty_line
	this.stmt_offsets = o.stmt_offsets ? new bait_Array({ data: [...o.stmt_offsets.data], length: o.stmt_offsets.length }) : o.stmt_offsets
	this.foreign_imports = o.foreign_imports ? new bait_Map({ data: new Map(o.foreign_imports.data), length: o.foreign_imports.length }) : o.foreign_imports
	this.generated_str_funs = o.generated_str_funs ? new bait_Array({ data: [...o.generated_str_funs.data], length: o.generated_str_funs.length }) : o.generated_str_funs
	this.tmp_counter = o.tmp_counter
	this.cur_concrete_types = o.cur_concrete_types ? new bait_Map({ data: new Map(o.cur_concrete_types.data), length: o.cur_concrete_types.length }) : o.cur_concrete_types
	this.cur_fun = o.cur_fun ? o.cur_fun.$clone() : o.cur_fun
	this.is_for_loop_head = o.is_for_loop_head
	this.is_lhs_assign = o.is_lhs_assign
	this.is_array_map_set = o.is_array_map_set
	this.is_for_in_val = o.is_for_in_val
	this.is_for_in_ref = o.is_for_in_ref
	this.ref_vars = o.ref_vars ? new bait_Array({ data: [...o.ref_vars.data], length: o.ref_vars.length }) : o.ref_vars
	this.match_cache_name = o.match_cache_name
	this.match_cache_tmp = o.match_cache_tmp
	this.baitexe = o.baitexe
	this.baitdir = o.baitdir
	this.baithash = o.baithash
}
bait__gen__js__Gen$C.prototype = bait__gen__js__Gen.prototype
bait__gen__js__Gen.prototype.$clone = function () { return new bait__gen__js__Gen$C(this) }
function bait__gen__js__gen(files, table, pool, pref) {
	let g = new bait__gen__js__Gen({ pref: pref.$clone(), table: table, pool: pool, indent: -1, empty_line: true, type_defs_out: strings__new_builder(100), global_out: strings__new_builder(100), fun_decls_out: strings__new_builder(100), out: strings__new_builder(1000) })
	for (let _t806 = 0; _t806 < files.length; _t806++) {
		const file = Array_get(files, _t806)
		g.path = file.path
		g.pkg = file.pkg_name
		bait__gen__js__Gen_process_imports(g, file.imports)
		bait__gen__js__Gen_stmts(g, file.stmts)
		strings__Builder_write(g.out, from_js_string("\n"))
	}
	if (!g.pref.is_library && !g.pref.is_script) {
		bait__gen__js__Gen_main_call(g)
	}
	for (let _t807 = 0; _t807 < g.table.needed_str_funs.length; _t807++) {
		const typ = Array_get(g.table.needed_str_funs, _t807)
		bait__gen__js__Gen_generate_str_fun(g, typ)
	}
	return string_add(string_add(string_add(string_add(string_add(bait__gen__js__Gen_headers(g), strings__Builder_str(g.type_defs_out)), strings__Builder_str(g.global_out)), from_js_string("\n")), strings__Builder_str(g.fun_decls_out)), strings__Builder_str(g.out))
}

function bait__gen__js__Gen_process_imports(g, imports) {
	for (let _t807 = 0; _t807 < imports.length; _t807++) {
		const imp = Array_get(imports, _t807)
		if (eq(imp.lang, bait__ast__Language.bait) || Map_contains(g.foreign_imports, imp.alias)) {
			continue
		}
		Map_set(g.foreign_imports, imp.alias, imp.name)
	}
}

function bait__gen__js__Gen_headers(g) {
	let headers = strings__new_builder(100)
	strings__Builder_write(headers, from_js_string("const JS = {}\n"))
	strings__Builder_write(headers, from_js_string("class $IdxRef { constructor(a, i) { this.a = a; this.i = i } get $v() { return Array_get(this.a, this.i) } set $v(n) { Array_set(this.a, this.i, n) } }\n"))
	strings__Builder_write(headers, from_js_string("class $FieldRef { constructor(o, k) { this.o = o; this.k = k } get $v() { return this.o[this.k] } set $v(n) { this.o[this.k] = n } }\n"))
	const _t809 = Map_keys(g.foreign_imports)
	for (let _t810 = 0; _t810 < _t809.length; _t810++) {
		const alias = Array_get(_t809, _t810)
		const name = Map_get_or_init(g.foreign_imports, alias, () => from_js_string(""))
		strings__Builder_write(headers, from_js_string(`${alias.str} = require("${name.str}")\n`))
	}
	strings__Builder_write(headers, from_js_string("\n"))
	return strings__Builder_str(headers)
}

function bait__gen__js__Gen_tmp_var(g) {
	bait__gen__js__Gen_write(g, from_js_string(`_t${i32_str(g.tmp_counter).str}`))
}

function bait__gen__js__Gen_new_temp_var(g) {
	g.tmp_counter += 1
	return from_js_string(`_t${i32_str(g.tmp_counter).str}`)
}

function bait__gen__js__Gen_write_indent(g) {
	if (g.indent > 0 && g.empty_line) {
		strings__Builder_write(g.out, string_repeat(from_js_string("\t"), g.indent))
	}
}

function bait__gen__js__Gen_write(g, s) {
	bait__gen__js__Gen_write_indent(g)
	strings__Builder_write(g.out, s)
	g.empty_line = false
}

function bait__gen__js__Gen_writeln(g, s) {
	bait__gen__js__Gen_write_indent(g)
	strings__Builder_write(g.out, s)
	strings__Builder_write(g.out, from_js_string("\n"))
	g.empty_line = true
}

function bait__gen__js__Gen_cut_back_to(g, pos) {
	const cut = strings__Builder_substr(g.out, pos, g.out.length)
	strings__Builder_truncate(g.out, pos)
	return cut
}

function bait__gen__js__Gen_cut_before(g, to) {
	for (let i = i32(g.out.length - 1); i >= 0; i -= 1) {
		if (eq(strings__Builder_at(g.out, i), to)) {
			const cut = strings__Builder_substr(g.out, i32(i + 1), g.out.length)
			strings__Builder_truncate(g.out, i)
			return cut
		}
	}
	return strings__Builder_substr(g.out, 0, g.out.length)
}

function bait__gen__js__Gen_cut_before_any(g, chars) {
	for (let i = i32(g.out.length - 1); i >= 0; i -= 1) {
		for (let _t812 = 0; _t812 < chars.length; _t812++) {
			const c = string_get(chars, _t812)
			if (eq(strings__Builder_at(g.out, i), c)) {
				const cut = strings__Builder_substr(g.out, i32(i + 1), g.out.length)
				strings__Builder_truncate(g.out, i)
				return cut
			}
		}
	}
	return strings__Builder_substr(g.out, 0, g.out.length)
}

function bait__gen__js__Gen_save_stmt_offset(g) {
	Array_push(g.stmt_offsets, g.out.length)
}

function bait__gen__js__Gen_main_call(g) {
	strings__Builder_write(g.out, from_js_string("main()"))
}

function bait__gen__js__Gen_write_default_value(g, typ) {
	if (eq(typ, bait__ast__I8_TYPE) || eq(typ, bait__ast__I16_TYPE) || eq(typ, bait__ast__I32_TYPE) || eq(typ, bait__ast__U8_TYPE) || eq(typ, bait__ast__U16_TYPE) || eq(typ, bait__ast__U32_TYPE)) {
		bait__gen__js__Gen_write(g, from_js_string("0"))
	} else if (eq(typ, bait__ast__I64_TYPE) || eq(typ, bait__ast__U64_TYPE)) {
		bait__gen__js__Gen_write(g, from_js_string("0n"))
	} else if (eq(typ, bait__ast__F32_TYPE) || eq(typ, bait__ast__F64_TYPE)) {
		bait__gen__js__Gen_write(g, from_js_string("0.0"))
	} else if (eq(typ, bait__ast__BOOL_TYPE)) {
		bait__gen__js__Gen_write(g, from_js_string("false"))
	} else if (eq(typ, bait__ast__STRING_TYPE)) {
		bait__gen__js__Gen_write(g, from_js_string("from_js_string(\"\")"))
	} else {
		if (bait__ast__Type_get_nr_amp(typ) > 0) {
			bait__gen__js__Gen_write(g, from_js_string("null"))
			return 
		}
		const sym = bait__ast__Table_get_sym(g.table, typ)
		if (eq(sym.kind, bait__ast__TypeKind.array)) {
			bait__gen__js__Gen_array_init(g, new bait__ast__ArrayInit({ exprs: new bait_Array({ data: [], length: 0 }) }))
		} else if (eq(sym.kind, bait__ast__TypeKind.map)) {
			bait__gen__js__Gen_map_init(g, new bait__ast__MapInit({ keys: new bait_Array({ data: [], length: 0 }) }))
		} else if (eq(sym.kind, bait__ast__TypeKind.struct_)) {
			bait__gen__js__Gen_write(g, from_js_string(`new ${bait__gen__js__js_esc(sym.mix_name).str}({})`))
		} else if (eq(sym.kind, bait__ast__TypeKind.alias_type)) {
			bait__gen__js__Gen_write_default_value(g, sym.parent)
		} else if (eq(sym.kind, bait__ast__TypeKind.enum_)) {
			bait__gen__js__Gen_write(g, from_js_string("0"))
		} else {
			bait__gen__js__Gen_write(g, from_js_string("undefined"))
		}
	}
}

function bait__gen__js__Gen_get_concrete_name(g, name, concrete_types) {
	let full_name = name
	for (let _t816 = 0; _t816 < concrete_types.length; _t816++) {
		const t = Array_get(concrete_types, _t816)
		full_name = string_add(full_name, string_add(from_js_string("_"), bait__ast__Table_get_sym(g.table, t).mix_name))
	}
	return bait__gen__js__js_esc(full_name)
}

function bait__gen__js__Gen_concrete_sym(g, typ) {
	const sym = bait__ast__Table_get_sym(g.table, typ)
	if (!eq(sym.kind, bait__ast__TypeKind.generic) || eq(g.cur_concrete_types.length, 0)) {
		return sym
	}
	return bait__ast__Table_get_sym(g.table, Map_get_or_init(g.cur_concrete_types, sym.mix_name, () => 0))
}

function bait__gen__js__js_name(n) {
	let name = n
	if (string_contains(name, from_js_string("."))) {
		name = string_replace(name, from_js_string("."), from_js_string("__"))
	}
	if (string_contains(name, from_js_string("[")) || string_contains(name, from_js_string("]"))) {
		name = string_replace(string_replace(string_replace(name, from_js_string("[]"), from_js_string("Array_")), from_js_string("["), from_js_string("_")), from_js_string("]"), from_js_string("_"))
	}
	if (string_contains(name, from_js_string("&"))) {
		name = string_replace(name, from_js_string("&"), from_js_string("ptr_"))
	}
	return name
}

function bait__gen__js__js_esc(n) {
	const name = bait__gen__js__js_name(n)
	if (bait__gen__js__is_reserved(name)) {
		return from_js_string(`bait_${name.str}`)
	}
	return name
}


const bait__gen__js__RESERVED_LEN_2 = new bait_Array({ data: [from_js_string("do"), from_js_string("of")], length: 2 })
const bait__gen__js__RESERVED_LEN_3 = new bait_Array({ data: [from_js_string("var"), from_js_string("let"), from_js_string("new"), from_js_string("try"), from_js_string("get"), from_js_string("set"), from_js_string("NaN"), from_js_string("Map"), from_js_string("Set")], length: 9 })
const bait__gen__js__RESERVED_LEN_4 = new bait_Array({ data: [from_js_string("eval"), from_js_string("from"), from_js_string("meta"), from_js_string("with"), from_js_string("void"), from_js_string("null"), from_js_string("case"), from_js_string("this"), from_js_string("Math"), from_js_string("Date"), from_js_string("JSON"), from_js_string("Intl")], length: 12 })
const bait__gen__js__RESERVED_LEN_5 = new bait_Array({ data: [from_js_string("isNaN"), from_js_string("async"), from_js_string("while"), from_js_string("yield"), from_js_string("await"), from_js_string("super"), from_js_string("catch"), from_js_string("class"), from_js_string("throw"), from_js_string("Error"), from_js_string("Proxy"), from_js_string("Array")], length: 12 })
const bait__gen__js__RESERVED_LEN_6 = new bait_Array({ data: [from_js_string("delete"), from_js_string("export"), from_js_string("switch"), from_js_string("public"), from_js_string("target"), from_js_string("escape"), from_js_string("Object"), from_js_string("Symbol"), from_js_string("Number"), from_js_string("BigInt"), from_js_string("String"), from_js_string("RegExp")], length: 12 })
const bait__gen__js__RESERVED_LEN_7 = new bait_Array({ data: [from_js_string("finally"), from_js_string("default"), from_js_string("extends"), from_js_string("private"), from_js_string("Boolean"), from_js_string("WeakMap"), from_js_string("WeakSet"), from_js_string("Atomics"), from_js_string("WeakRef"), from_js_string("Promise"), from_js_string("Reflect")], length: 11 })
const bait__gen__js__RESERVED_LEN_8 = new bait_Array({ data: [from_js_string("debugger"), from_js_string("function"), from_js_string("Infinity"), from_js_string("isFinite"), from_js_string("parseInt"), from_js_string("unescape"), from_js_string("Function"), from_js_string("URIError"), from_js_string("DataView"), from_js_string("Iterator")], length: 10 })
const bait__gen__js__RESERVED_LEN_9 = new bait_Array({ data: [from_js_string("protected"), from_js_string("undefined"), from_js_string("decodeURI"), from_js_string("encodeURI"), from_js_string("EvalError"), from_js_string("TypeError"), from_js_string("Int8Array"), from_js_string("Generator")], length: 8 })
const bait__gen__js__RESERVED_LEN_10 = new bait_Array({ data: [from_js_string("instanceof"), from_js_string("implements"), from_js_string("globalThis"), from_js_string("parseFloat"), from_js_string("RangeError"), from_js_string("Uint8Array"), from_js_string("Int16Array")], length: 7 })
const bait__gen__js__RESERVED_LONGER = new bait_Array({ data: [from_js_string("decodeURIComponent"), from_js_string("encodeURIComponent"), from_js_string("AggregateError"), from_js_string("ReferenceError"), from_js_string("SyntaxError"), from_js_string("InternalError"), from_js_string("Uint8ClampedArray"), from_js_string("Uint16Array"), from_js_string("Int32Array"), from_js_string("Uint32Array"), from_js_string("Float32Array"), from_js_string("Float64Array"), from_js_string("BigInt64Array"), from_js_string("BigUint64Array"), from_js_string("ArrayBuffer"), from_js_string("SharedArrayBuffer"), from_js_string("FinalizationRegistry"), from_js_string("GeneratorFunction"), from_js_string("AsyncFunction"), from_js_string("AsyncGenerator"), from_js_string("AsyncGeneratorFunction")], length: 21 })
function bait__gen__js__is_reserved(name) {
	let _t822 = undefined
	if (eq(name.length, 2)) {
		_t822 = Array_contains_string(bait__gen__js__RESERVED_LEN_2, name)
	} else if (eq(name.length, 3)) {
		_t822 = Array_contains_string(bait__gen__js__RESERVED_LEN_3, name)
	} else if (eq(name.length, 4)) {
		_t822 = Array_contains_string(bait__gen__js__RESERVED_LEN_4, name)
	} else if (eq(name.length, 5)) {
		_t822 = Array_contains_string(bait__gen__js__RESERVED_LEN_5, name)
	} else if (eq(name.length, 6)) {
		_t822 = Array_contains_string(bait__gen__js__RESERVED_LEN_6, name)
	} else if (eq(name.length, 7)) {
		_t822 = Array_contains_string(bait__gen__js__RESERVED_LEN_7, name)
	} else if (eq(name.length, 8)) {
		_t822 = Array_contains_string(bait__gen__js__RESERVED_LEN_8, name)
	} else if (eq(name.length, 9)) {
		_t822 = Array_contains_string(bait__gen__js__RESERVED_LEN_9, name)
	} else if (eq(name.length, 10)) {
		_t822 = Array_contains_string(bait__gen__js__RESERVED_LEN_10, name)
	} else {
		_t822 = Array_contains_string(bait__gen__js__RESERVED_LONGER, name)
	}
	return _t822
}


function bait__gen__js__Gen_stmts(g, stmts) {
	bait__gen__js__Gen_save_stmt_offset(g)
	g.indent += 1
	for (let _t822 = 0; _t822 < stmts.length; _t822++) {
		const id = Array_get(stmts, _t822)
		bait__gen__js__Gen_stmt(g, bait__ast__Pool_stmt(g.pool, id))
	}
	g.indent -= 1
}

function bait__gen__js__Gen_stmt(g, stmt) {
	if (stmt instanceof bait__ast__AssertStmt) {
		bait__gen__js__Gen_assert_stmt(g, stmt)
	} else if (stmt instanceof bait__ast__AssignStmt) {
		bait__gen__js__Gen_assign_stmt(g, stmt)
	} else if (stmt instanceof bait__ast__Block) {
		bait__gen__js__Gen_block(g, stmt)
	} else if (stmt instanceof bait__ast__ConstDecl) {
		bait__gen__js__Gen_const_decl(g, stmt)
	} else if (stmt instanceof bait__ast__ExprStmt) {
		bait__gen__js__Gen_save_stmt_offset(g)
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, stmt.expr))
		if (!g.empty_line) {
			bait__gen__js__Gen_writeln(g, from_js_string(""))
		}
	} else if (stmt instanceof bait__ast__EnumDecl) {
		bait__gen__js__Gen_enum_decl(g, stmt)
	} else if (stmt instanceof bait__ast__ForLoop) {
		bait__gen__js__Gen_for_loop(g, stmt)
	} else if (stmt instanceof bait__ast__ForClassicLoop) {
		bait__gen__js__Gen_for_classic_loop(g, stmt)
	} else if (stmt instanceof bait__ast__ForInLoop) {
		bait__gen__js__Gen_for_in_loop(g, stmt)
	} else if (stmt instanceof bait__ast__FunDecl) {
		bait__gen__js__Gen_fun_decl(g, stmt)
	} else if (stmt instanceof bait__ast__StaticDecl) {
		bait__gen__js__Gen_static_decl(g, stmt)
	} else if (stmt instanceof bait__ast__IfMatch) {
		bait__gen__js__Gen_if_match(g, stmt)
	} else if (stmt instanceof bait__ast__InterfaceDecl) {
		bait__gen__js__Gen_interface_decl(g, stmt)
	} else if (stmt instanceof bait__ast__LoopControlStmt) {
		bait__gen__js__Gen_loop_control_stmt(g, stmt)
	} else if (stmt instanceof bait__ast__ReturnStmt) {
		bait__gen__js__Gen_return_stmt(g, stmt)
	} else if (stmt instanceof bait__ast__StructDecl) {
		bait__gen__js__Gen_struct_decl(g, stmt)
	} else if (stmt instanceof bait__ast__TypeDecl) {
		bait__gen__js__Gen_type_decl(g, stmt)
	} else if (stmt instanceof bait__ast__Void) {
	} else {
		panic(from_js_string(`cannot gen ${bait__ast__Stmt_str(stmt, 0).str}`))
	}
}

function bait__gen__js__Gen_assign_stmt(g, node) {
	bait__gen__js__Gen_save_stmt_offset(g)
	const copy = !g.is_for_in_val
	g.is_for_in_val = false
	if (g.is_for_in_ref) {
		g.is_for_in_ref = false
		const left = (bait__ast__Pool_expr(g.pool, node.left)).$clone()
		bait__gen__js__Gen_write(g, from_js_string(`const ${bait__gen__js__js_esc(left.name).str} = `))
		bait__gen__js__Gen_box_expr(g, bait__ast__Pool_expr(g.pool, node.right))
		bait__gen__js__Gen_writeln(g, from_js_string(""))
		Array_push(g.ref_vars, left.name)
		return 
	}
	if (eq(node.op, bait__token__Token.decl_assign)) {
		if (bait__ast__Pool_expr(g.pool, node.left) instanceof bait__ast__Ident && (bait__ast__Pool_expr(g.pool, node.left)).is_mut) {
			bait__gen__js__Gen_write(g, from_js_string("let "))
		} else {
			bait__gen__js__Gen_write(g, from_js_string("const "))
		}
	}
	g.is_lhs_assign = true
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	g.is_lhs_assign = false
	const lsym = bait__ast__Table_get_sym(g.table, node.left_type)
	if (Map_contains(lsym.overloads, bait__token__Token_js_repr(node.op))) {
		bait__gen__js__Gen_write(g, from_js_string(" = "))
		const overload = (Map_get_or_init(lsym.overloads, bait__token__Token_js_repr(node.op), () => new bait__ast__FunDecl({}))).$clone()
		bait__gen__js__Gen_write(g, bait__gen__js__js_esc(string_add(string_add(lsym.mix_name, from_js_string("_")), overload.name)))
		bait__gen__js__Gen_write(g, from_js_string("("))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__js__Gen_write(g, from_js_string(", "))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
		bait__gen__js__Gen_writeln(g, from_js_string(")"))
		return 
	}
	if (g.is_array_map_set) {
		g.is_array_map_set = false
		bait__gen__js__Gen_assign_right(g, node, copy)
		bait__gen__js__Gen_writeln(g, from_js_string(")"))
		return 
	}
	bait__gen__js__Gen_write(g, from_js_string(" "))
	bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.op))
	bait__gen__js__Gen_write(g, from_js_string(" "))
	bait__gen__js__Gen_assign_right(g, node, copy)
	if (!g.is_for_loop_head) {
		bait__gen__js__Gen_writeln(g, from_js_string(""))
	}
}

function bait__gen__js__Gen_assign_right(g, node, copy) {
	if (copy && (eq(node.op, bait__token__Token.assign) || eq(node.op, bait__token__Token.decl_assign))) {
		bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, node.right), node.right_type)
	} else {
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
	}
}

function bait__gen__js__Gen_block(g, node) {
	bait__gen__js__Gen_save_stmt_offset(g)
	bait__gen__js__Gen_writeln(g, from_js_string("{"))
	bait__gen__js__Gen_stmts(g, node.stmts)
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__js__Gen_const_decl(g, node) {
	const pkg = bait__gen__js__js_name(g.pkg)
	const name = bait__gen__js__js_name(node.name)
	bait__gen__js__Gen_save_stmt_offset(g)
	bait__gen__js__Gen_write(g, from_js_string(`const ${pkg.str}__${name.str} = `))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
	bait__gen__js__Gen_writeln(g, from_js_string(""))
}

function bait__gen__js__Gen_enum_decl(g, node) {
	if (!eq(node.lang, bait__ast__Language.bait)) {
		return 
	}
	bait__gen__js__Gen_writeln(g, string_add(string_add(from_js_string("const "), bait__gen__js__js_esc(node.name)), from_js_string(" = {")))
	g.indent += 1
	for (let _t832 = 0; _t832 < node.fields.length; _t832++) {
		const field = Array_get(node.fields, _t832)
		bait__gen__js__Gen_write(g, from_js_string(`${field.name.str}: `))
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, field.expr))
		bait__gen__js__Gen_writeln(g, from_js_string(","))
	}
	g.indent -= 1
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__js__Gen_loop_control_stmt(g, node) {
	bait__gen__js__Gen_write(g, bait__token__Token_js_repr(node.kind))
	if (node.label.length > 0) {
		bait__gen__js__Gen_writeln(g, from_js_string(` ${node.label.str}`))
	} else {
		bait__gen__js__Gen_writeln(g, from_js_string(""))
	}
}

function bait__gen__js__Gen_write_label(g, label) {
	if (label.length > 0) {
		bait__gen__js__Gen_write(g, from_js_string(`${label.str}: `))
	}
}

function bait__gen__js__Gen_for_loop(g, node) {
	bait__gen__js__Gen_write_label(g, node.label)
	bait__gen__js__Gen_write(g, from_js_string("while ("))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.cond))
	bait__gen__js__Gen_writeln(g, from_js_string(") {"))
	bait__gen__js__Gen_stmts(g, node.stmts)
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__js__Gen_for_classic_loop(g, node) {
	bait__gen__js__Gen_write_label(g, node.label)
	g.is_for_loop_head = true
	bait__gen__js__Gen_write(g, from_js_string("for ("))
	bait__gen__js__Gen_stmt(g, bait__ast__Pool_stmt(g.pool, node.init))
	bait__gen__js__Gen_write(g, from_js_string("; "))
	bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.cond))
	bait__gen__js__Gen_write(g, from_js_string("; "))
	bait__gen__js__Gen_stmt(g, bait__ast__Pool_stmt(g.pool, node.inc))
	bait__gen__js__Gen_writeln(g, from_js_string(") {"))
	g.is_for_loop_head = false
	bait__gen__js__Gen_stmts(g, node.stmts)
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__js__Gen_for_in_loop(g, node) {
	bait__gen__js__Gen_write_label(g, node.label)
	const sym = bait__ast__Table_get_sym(g.table, node.expr_type)
	if (eq(sym.kind, bait__ast__TypeKind.map)) {
		bait__gen__js__Gen_for_in_map(g, node)
		return 
	}
	const i = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.idxvar))
	const container = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.expr))
	bait__gen__js__Gen_writeln(g, from_js_string(`for (let ${i.str} = 0; ${i.str} < ${container.str}.length; ${i.str}++) {`))
	bait__gen__js__Gen_for_in_body(g, node, !eq(sym.kind, bait__ast__TypeKind.string))
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__js__Gen_for_in_map(g, node) {
	const container = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.expr))
	const keys_var = bait__gen__js__Gen_new_temp_var(g)
	bait__gen__js__Gen_writeln(g, from_js_string(`const ${keys_var.str} = Map_keys(${container.str})`))
	const i = bait__gen__js__Gen_new_temp_var(g)
	const idxvar = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.idxvar))
	bait__gen__js__Gen_writeln(g, from_js_string(`for (let ${i.str} = 0; ${i.str} < ${keys_var.str}.length; ${i.str}++) {`))
	bait__gen__js__Gen_writeln(g, from_js_string(`\tconst ${idxvar.str} = Array_get(${keys_var.str}, ${i.str})`))
	bait__gen__js__Gen_for_in_body(g, node, true)
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__js__Gen_for_in_body(g, node, can_ref) {
	const is_ref = node.valvar.is_mut && can_ref
	g.is_for_in_val = true
	g.is_for_in_ref = is_ref
	const old_ref_vars = Array_copy(g.ref_vars)
	bait__gen__js__Gen_stmts(g, node.stmts)
	g.ref_vars = old_ref_vars
}

function bait__gen__js__Gen_static_decl(g, node) {
	const name = bait__gen__js__js_name(node.name)
	const pkg = bait__gen__js__js_name(g.pkg)
	const expr = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.expr))
	strings__Builder_write(g.global_out, from_js_string(`var ${pkg.str}__${name.str} = ${expr.str}\n`))
}

function bait__gen__js__Gen_interface_decl(g, node) {
	if (!eq(node.lang, bait__ast__Language.bait)) {
		return 
	}
	bait__errors__err(g.path, node.pos, from_js_string("Bait interfaces are not yet supported"))
	exit(1)
}

function bait__gen__js__Gen_return_stmt(g, node) {
	bait__gen__js__Gen_save_stmt_offset(g)
	bait__gen__js__Gen_write(g, from_js_string("return"))
	if (!eq(node.expr, bait__ast__NO_EXPR)) {
		bait__gen__js__Gen_write(g, from_js_string(" "))
		bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, node.expr), node.typ)
	}
	bait__gen__js__Gen_writeln(g, from_js_string(""))
}

function bait__gen__js__Gen_type_decl(g, node) {
	const sym = bait__ast__Table_get_sym(g.table, node.typ)
	if (!eq(sym.kind, bait__ast__TypeKind.alias_type)) {
		return 
	}
	bait__gen__js__Gen_write(g, from_js_string("function "))
	bait__gen__js__Gen_write(g, bait__gen__js__js_esc(node.name))
	bait__gen__js__Gen_writeln(g, from_js_string("(val) { return val }"))
}


function bait__gen__js__Gen_struct_decl(g, node) {
	if (!eq(node.lang, bait__ast__Language.bait)) {
		return 
	}
	bait__gen__js__Gen_write(g, from_js_string("function "))
	const jsname = bait__gen__js__js_esc(string_add(node.pkg_prefix, node.name))
	bait__gen__js__Gen_write(g, jsname)
	bait__gen__js__Gen_write(g, from_js_string("({ "))
	for (let i = 0; i < node.fields.length; i++) {
		const field = Array_get(node.fields, i)
		bait__gen__js__Gen_write(g, from_js_string(`${bait__gen__js__js_esc(field.name).str} = `))
		if (eq(node.typ, field.typ)) {
			bait__gen__js__Gen_write(g, from_js_string("this"))
		} else if (!eq(field.expr, bait__ast__NO_EXPR)) {
			bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, field.expr), field.typ)
		} else {
			bait__gen__js__Gen_write_default_value(g, field.typ)
		}
		if (i < i32(node.fields.length - 1)) {
			bait__gen__js__Gen_write(g, from_js_string(", "))
		}
	}
	if (node.fields.length > 0) {
		bait__gen__js__Gen_write(g, from_js_string(" "))
	}
	bait__gen__js__Gen_writeln(g, from_js_string("}) {"))
	g.indent += 1
	for (let _t842 = 0; _t842 < node.fields.length; _t842++) {
		const field = Array_get(node.fields, _t842)
		bait__gen__js__Gen_writeln(g, from_js_string(`this.${field.name.str} = ${bait__gen__js__js_esc(field.name).str}`))
	}
	g.indent -= 1
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
	bait__gen__js__Gen_clone_method(g, jsname, node.fields)
}

function bait__gen__js__Gen_struct_init(g, node) {
	bait__gen__js__Gen_write(g, string_add(string_add(from_js_string("new "), bait__gen__js__js_esc(node.name)), from_js_string("({")))
	if (eq(node.fields.length, 0)) {
		bait__gen__js__Gen_write(g, from_js_string("})"))
		return 
	}
	bait__gen__js__Gen_write(g, from_js_string(" "))
	for (let i = 0; i < node.fields.length; i++) {
		const field = Array_get(node.fields, i)
		bait__gen__js__Gen_write(g, from_js_string(`${bait__gen__js__js_esc(field.name).str}: `))
		bait__gen__js__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, field.expr), field.typ)
		if (i < i32(node.fields.length - 1)) {
			bait__gen__js__Gen_write(g, from_js_string(", "))
		}
	}
	bait__gen__js__Gen_write(g, from_js_string(" })"))
}


function bait__gen__js__Gen_resolve_type(g, typ) {
	const sym = bait__ast__Table_get_sym(g.table, typ)
	if (eq(sym.kind, bait__ast__TypeKind.generic) && Map_contains(g.cur_concrete_types, sym.mix_name)) {
		const conc = Map_get_or_init(g.cur_concrete_types, sym.mix_name, () => 0)
		return bait__ast__Type_set_nr_amp(conc, i32(bait__ast__Type_get_nr_amp(conc) + bait__ast__Type_get_nr_amp(typ)))
	}
	return typ
}

function bait__gen__js__Gen_is_value_struct(g, typ) {
	const t = bait__gen__js__Gen_resolve_type(g, typ)
	if (bait__ast__Type_get_nr_amp(t) > 0) {
		return false
	}
	const sym = bait__ast__Table_get_final_sym(g.table, bait__ast__Table_get_sym(g.table, t))
	if (!eq(sym.kind, bait__ast__TypeKind.struct_) && !eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		return false
	}
	return !(string_eq(sym.pkg, from_js_string("builtin")) && (string_eq(sym.mix_name, from_js_string("Array")) || string_eq(sym.mix_name, from_js_string("Map"))))
}

function bait__gen__js__Gen_is_boxed_ref(g, pointee) {
	const t = bait__gen__js__Gen_resolve_type(g, pointee)
	if (bait__ast__Type_get_nr_amp(t) > 0) {
		return true
	}
	const kind = bait__ast__Table_get_final_sym(g.table, bait__ast__Table_get_sym(g.table, t)).kind
	return !(eq(kind, bait__ast__TypeKind.struct_) || eq(kind, bait__ast__TypeKind.generic_inst) || eq(kind, bait__ast__TypeKind.array) || eq(kind, bait__ast__TypeKind.map) || eq(kind, bait__ast__TypeKind.interface_))
}

function bait__gen__js__is_fresh_value(expr) {
	return expr instanceof bait__ast__StructInit || expr instanceof bait__ast__CallExpr || expr instanceof bait__ast__ArrayInit || expr instanceof bait__ast__MapInit
}

function bait__gen__js__Gen_expr_value(g, expr, typ) {
	if (bait__gen__js__is_fresh_value(expr) || !bait__gen__js__Gen_is_value_struct(g, typ)) {
		bait__gen__js__Gen_expr(g, expr)
		return 
	}
	const is_ident = expr instanceof bait__ast__Ident
	if (is_ident) {
		bait__gen__js__Gen_expr(g, expr)
		bait__gen__js__Gen_write(g, from_js_string(".$clone()"))
		return 
	}
	bait__gen__js__Gen_write(g, from_js_string("("))
	bait__gen__js__Gen_expr(g, expr)
	bait__gen__js__Gen_write(g, from_js_string(").$clone()"))
}

function bait__gen__js__Gen_clone_code(g, val, typ, depth) {
	const t = bait__gen__js__Gen_resolve_type(g, typ)
	if (bait__ast__Type_get_nr_amp(t) > 0) {
		return from_js_string("")
	}
	const sym = bait__ast__Table_get_final_sym(g.table, bait__ast__Table_get_sym(g.table, t))
	if (eq(sym.kind, bait__ast__TypeKind.array)) {
		const info = (sym.info).$clone()
		const x = from_js_string(`$e${i32_str(depth).str}`)
		const elem = bait__gen__js__Gen_clone_code(g, x, info.elem_type, i32(depth + 1))
		let _t853 = undefined
		if (eq(elem.length, 0)) {
			_t853 = from_js_string(`[...${val.str}.data]`)
		} else {
			_t853 = from_js_string(`${val.str}.data.map((${x.str}) => ${elem.str})`)
		}
		const data = _t853
		return from_js_string(`new bait_Array({ data: ${data.str}, length: ${val.str}.length })`)
	}
	if (eq(sym.kind, bait__ast__TypeKind.map)) {
		const info = (sym.info).$clone()
		const x = from_js_string(`$e${i32_str(depth).str}`)
		const elem = bait__gen__js__Gen_clone_code(g, x, info.val_type, i32(depth + 1))
		let _t855 = undefined
		if (eq(elem.length, 0)) {
			_t855 = from_js_string(`new Map(${val.str}.data)`)
		} else {
			_t855 = from_js_string(`new Map(Array.from(${val.str}.data, ([k, ${x.str}]) => [k, ${elem.str}]))`)
		}
		const data = _t855
		return from_js_string(`new bait_Map({ data: ${data.str}, length: ${val.str}.length })`)
	}
	if (bait__gen__js__Gen_is_value_struct(g, t)) {
		return from_js_string(`${val.str}.$clone()`)
	}
	return from_js_string("")
}

function bait__gen__js__Gen_clone_method(g, jsname, fields) {
	const ctor = from_js_string(`${jsname.str}$C`)
	bait__gen__js__Gen_writeln(g, from_js_string(`function ${ctor.str}(o) {`))
	g.indent += 1
	for (let _t856 = 0; _t856 < fields.length; _t856++) {
		const field = Array_get(fields, _t856)
		const name = field.name
		const code = bait__gen__js__Gen_clone_code(g, from_js_string(`o.${name.str}`), field.typ, 0)
		if (code.length > 0) {
			bait__gen__js__Gen_writeln(g, from_js_string(`this.${name.str} = o.${name.str} ? ${code.str} : o.${name.str}`))
		} else {
			bait__gen__js__Gen_writeln(g, from_js_string(`this.${name.str} = o.${name.str}`))
		}
	}
	g.indent -= 1
	bait__gen__js__Gen_writeln(g, from_js_string("}"))
	bait__gen__js__Gen_writeln(g, from_js_string(`${ctor.str}.prototype = ${jsname.str}.prototype`))
	bait__gen__js__Gen_writeln(g, from_js_string(`${jsname.str}.prototype.$clone = function () { return new ${ctor.str}(this) }`))
}

function bait__gen__js__Gen_ref_expr(g, expr, pointee) {
	if (!bait__gen__js__Gen_is_boxed_ref(g, pointee)) {
		bait__gen__js__Gen_expr(g, expr)
		return 
	}
	bait__gen__js__Gen_box_expr(g, expr)
}

function bait__gen__js__Gen_box_expr(g, expr) {
	if (expr instanceof bait__ast__Ident) {
		const ident = (expr).$clone()
		if (eq(ident.pkg.length, 0) && Array_contains_string(g.ref_vars, ident.name)) {
			bait__gen__js__Gen_write(g, bait__gen__js__js_esc(ident.name))
			return 
		}
	}
	if (!bait__ast__is_lvalue(g.pool, expr)) {
		bait__gen__js__Gen_write(g, from_js_string("{ $v: "))
		bait__gen__js__Gen_expr(g, expr)
		bait__gen__js__Gen_write(g, from_js_string(" }"))
		return 
	}
	if (expr instanceof bait__ast__IndexExpr) {
		const index = (expr).$clone()
		if (eq(bait__ast__Table_get_sym(g.table, index.left_type).kind, bait__ast__TypeKind.array)) {
			const arr = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, index.left))
			const idx = bait__gen__js__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, index.index))
			bait__gen__js__Gen_write(g, from_js_string(`new $IdxRef(${arr.str}, ${idx.str})`))
			return 
		}
	}
	if (expr instanceof bait__ast__SelectorExpr) {
		const sel = (expr).$clone()
		const was_line_empty = g.empty_line
		const start = g.out.length
		bait__gen__js__Gen_expr(g, bait__ast__Pool_expr(g.pool, sel.expr))
		bait__gen__js__Gen_write_deref(g, sel.expr_type, bait__ast__Type_get_nr_amp(sel.expr_type))
		const obj = string_trim_space(bait__gen__js__Gen_cut_back_to(g, start))
		g.empty_line = was_line_empty
		bait__gen__js__Gen_write(g, from_js_string(`new $FieldRef(${obj.str}, "${sel.field_name.str}")`))
		return 
	}
	const getter = bait__gen__js__Gen_expr_string(g, expr)
	if (expr instanceof bait__ast__Ident) {
		const ident = (expr).$clone()
		if (!ident.is_mut) {
			bait__gen__js__Gen_write(g, from_js_string(`{ get $v() { return ${getter.str} } }`))
			return 
		}
	}
	const was_line_empty = g.empty_line
	const start = g.out.length
	g.is_lhs_assign = true
	bait__gen__js__Gen_expr(g, expr)
	g.is_lhs_assign = false
	if (g.is_array_map_set) {
		g.is_array_map_set = false
		bait__gen__js__Gen_write(g, from_js_string("$n)"))
	} else {
		bait__gen__js__Gen_write(g, from_js_string(" = $n"))
	}
	const setter = string_trim_space(bait__gen__js__Gen_cut_back_to(g, start))
	g.empty_line = was_line_empty
	bait__gen__js__Gen_write(g, from_js_string(`{ get $v() { return ${getter.str} }, set $v($n) { ${setter.str} } }`))
}

function bait__gen__js__Gen_write_deref(g, typ, levels) {
	const t = bait__gen__js__Gen_resolve_type(g, typ)
	let nr = bait__ast__Type_get_nr_amp(t)
	for (let i = 0; i < levels && nr > 0; i += 1) {
		nr -= 1
		if (bait__gen__js__Gen_is_boxed_ref(g, bait__ast__Type_set_nr_amp(t, nr))) {
			bait__gen__js__Gen_write(g, from_js_string(".$v"))
		}
	}
}


function bait__gen__c__Gen_assert_stmt(g, node) {
	bait__gen__c__Gen_save_stmt_offset(g)
	if (bait__gen__c__has_printable_sides(bait__ast__Pool_expr(g.pool, node.expr))) {
		bait__gen__c__Gen_assert_infix(g, node)
		return 
	}
	bait__gen__c__Gen_write(g, from_js_string("if ("))
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
	bait__gen__c__Gen_writeln(g, from_js_string(") {"))
	bait__gen__c__Gen_writeln(g, from_js_string("\tTestRunner_pass(&builtin__test_runner);"))
	bait__gen__c__Gen_writeln(g, from_js_string("} else {"))
	bait__gen__c__Gen_write(g, from_js_string(`\tTestRunner_fail(&builtin__test_runner, ${i32_str(node.pos.line).str}, from_c_string("assert `))
	bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
	bait__gen__c__Gen_writeln(g, from_js_string("\"));"))
	bait__gen__c__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__c__Gen_assert_infix(g, node) {
	const expr = (bait__ast__Pool_expr(g.pool, node.expr)).$clone()
	const short_circuit = eq(expr.op, bait__token__Token.key_and) || eq(expr.op, bait__token__Token.key_or)
	let left = bait__ast__Pool_expr(g.pool, expr.left)
	let right = bait__ast__Pool_expr(g.pool, expr.right)
	if (!short_circuit) {
		left = bait__gen__c__Gen_assert_tmp(g, left, expr.left_type)
		right = bait__gen__c__Gen_assert_tmp(g, right, expr.right_type)
	}
	const new_infix = new bait__ast__InfixExpr({ left: bait__ast__Pool_add_expr(g.pool, left), left_type: expr.left_type, op: expr.op, right: bait__ast__Pool_add_expr(g.pool, right), right_type: expr.right_type })
	bait__gen__c__Gen_write(g, from_js_string("if ("))
	bait__gen__c__Gen_expr(g, new_infix)
	bait__gen__c__Gen_writeln(g, from_js_string(") {"))
	bait__gen__c__Gen_writeln(g, from_js_string("\tTestRunner_pass(&builtin__test_runner);"))
	bait__gen__c__Gen_writeln(g, from_js_string("} else {"))
	bait__gen__c__Gen_write(g, from_js_string(`\tTestRunner_fail_infix(&builtin__test_runner, ${i32_str(node.pos.line).str}, from_c_string("assert `))
	bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, expr.left))
	bait__gen__c__Gen_write(g, from_js_string(` ${bait__token__Token_c_repr(expr.op).str} `))
	bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, expr.right))
	bait__gen__c__Gen_write(g, from_js_string("\"), "))
	bait__gen__c__Gen_expr_to_string(g, left, expr.left_type)
	bait__gen__c__Gen_write(g, from_js_string(", "))
	bait__gen__c__Gen_expr_to_string(g, right, expr.right_type)
	bait__gen__c__Gen_writeln(g, from_js_string(");"))
	bait__gen__c__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__c__Gen_assert_tmp(g, expr, typ) {
	const tmp = bait__gen__c__Gen_new_temp_var(g)
	bait__gen__c__Gen_write(g, from_js_string(`${bait__gen__c__Gen_typ(g, typ).str} ${tmp.str} = `))
	bait__gen__c__Gen_expr(g, expr)
	bait__gen__c__Gen_writeln(g, from_js_string(";"))
	bait__gen__c__Gen_save_stmt_offset(g)
	return new bait__ast__Ident({ name: tmp })
}

function bait__gen__c__has_printable_sides(expr) {
	if (expr instanceof bait__ast__InfixExpr) {
		return !eq(expr.op, bait__token__Token.key_is)
	}
	return false
}

function bait__gen__c__Gen_assert_side_expr(g, node) {
	if (node instanceof bait__ast__BoolLiteral) {
		bait__gen__c__Gen_bool_literal(g, node)
	} else if (node instanceof bait__ast__IntegerLiteral) {
		bait__gen__c__Gen_integer_literal(g, node)
	} else if (node instanceof bait__ast__InfixExpr) {
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__c__Gen_write(g, from_js_string(" "))
		bait__gen__c__Gen_write(g, bait__token__Token_c_repr(node.op))
		bait__gen__c__Gen_write(g, from_js_string(" "))
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.right))
	} else if (node instanceof bait__ast__PrefixExpr) {
		bait__gen__c__Gen_write(g, bait__token__Token_c_repr(node.op))
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.right))
	} else if (node instanceof bait__ast__ParExpr) {
		bait__gen__c__Gen_write(g, from_js_string("("))
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
		bait__gen__c__Gen_write(g, from_js_string(")"))
	} else if (node instanceof bait__ast__AsCast) {
		bait__gen__c__Gen_write(g, from_js_string("("))
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
		bait__gen__c__Gen_write(g, from_js_string(" as "))
		bait__gen__c__Gen_write(g, bait__ast__Table_type_name(g.table, node.target))
		bait__gen__c__Gen_write(g, from_js_string(")"))
	} else if (node instanceof bait__ast__StringLiteral) {
		bait__gen__c__Gen_write(g, from_js_string("'"))
		bait__gen__c__Gen_write(g, bait__util__escape__linebreak(bait__gen__c__unescape_dollar(node.val)))
		bait__gen__c__Gen_write(g, from_js_string("'"))
	} else if (node instanceof bait__ast__CharLiteral) {
		bait__gen__c__Gen_write(g, from_js_string("`"))
		bait__gen__c__Gen_write(g, node.val)
		bait__gen__c__Gen_write(g, from_js_string("`"))
	} else if (node instanceof bait__ast__ArrayInit) {
		bait__gen__c__Gen_write(g, from_js_string("["))
		for (let i = 0; i < node.exprs.length; i++) {
			const id = Array_get(node.exprs, i)
			bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, id))
			if (i < i32(node.exprs.length - 1)) {
				bait__gen__c__Gen_write(g, from_js_string(", "))
			}
		}
		bait__gen__c__Gen_write(g, from_js_string("]"))
	} else if (node instanceof bait__ast__Ident) {
		bait__gen__c__Gen_write(g, bait__ast__Ident_full_name(node))
	} else if (node instanceof bait__ast__IndexExpr) {
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__c__Gen_write(g, from_js_string("["))
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.index))
		bait__gen__c__Gen_write(g, from_js_string("]"))
	} else if (node instanceof bait__ast__SelectorExpr) {
		bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
		bait__gen__c__Gen_write(g, from_js_string(`.${node.field_name.str}`))
	} else if (node instanceof bait__ast__CallExpr) {
		if (node.is_method) {
			bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__c__Gen_write(g, from_js_string(`.${node.name.str}`))
		} else if (bait__ast__CallExpr_is_expr_call(node)) {
			bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		} else {
			bait__gen__c__Gen_write(g, bait__ast__CallExpr_full_name(node))
		}
		bait__gen__c__Gen_write(g, from_js_string("("))
		for (let i = 0; i < node.args.length; i++) {
			const arg = Array_get(node.args, i)
			if (arg.is_mut) {
				bait__gen__c__Gen_write(g, from_js_string("mut "))
			}
			bait__gen__c__Gen_assert_side_expr(g, bait__ast__Pool_expr(g.pool, arg.expr))
			if (i < i32(node.args.length - 1)) {
				bait__gen__c__Gen_write(g, from_js_string(", "))
			}
		}
		bait__gen__c__Gen_write(g, from_js_string(")"))
	} else if (node instanceof bait__ast__ComptimeVar) {
		bait__gen__c__Gen_write(g, from_js_string("$"))
		bait__gen__c__Gen_write(g, bait__token__ComptimeVar_str(node.kind, 0))
	} else {
		bait__gen__c__Gen_write(g, from_js_string("UNHANDLED EXPR"))
	}
}


let _t877 = undefined
if (string_eq(os__platform(), from_js_string("windows"))) {
	_t877 = from_js_string("\\r\\n")
} else {
	_t877 = from_js_string("\\n")
}
const bait__gen__c__LB = _t877
function bait__gen__c__Gen_get_str_fun(g, typ) {
	const conc = bait__ast__Type_set_nr_amp(bait__gen__c__Gen_concrete_type(g, typ), 0)
	Array_push(g.table.needed_str_funs, conc)
	const sym = bait__ast__Table_get_sym(g.table, conc)
	return bait__gen__c__c_esc(from_js_string(`${sym.mix_name.str}_str`))
}

function bait__gen__c__Gen_str_needs_indent(g, typ) {
	const sym = bait__ast__Table_get_sym(g.table, bait__ast__Type_set_nr_amp(typ, 0))
	if (bait__ast__TypeSymbol_has_method(sym, from_js_string("str"))) {
		return false
	}
	if (eq(sym.kind, bait__ast__TypeKind.alias_type)) {
		return bait__gen__c__Gen_str_needs_indent(g, sym.parent)
	}
	return eq(sym.kind, bait__ast__TypeKind.struct_) || eq(sym.kind, bait__ast__TypeKind.generic_inst) || eq(sym.kind, bait__ast__TypeKind.array) || eq(sym.kind, bait__ast__TypeKind.sum_type)
}

function bait__gen__c__Gen_indent_str(g, typ, val) {
	if (bait__gen__c__Gen_str_needs_indent(g, typ)) {
		return from_js_string(`string_replace(${val.str}, from_c_string("\\n"), from_c_string("\\n  "))`)
	}
	return val
}

function bait__gen__c__Gen_generate_str_fun(g, ptr_typ) {
	const typ = bait__ast__Type_set_nr_amp(ptr_typ, 0)
	const sym = bait__ast__Table_get_sym(g.table, typ)
	if (Array_contains_bait__ast__Type(g.generated_str_funs, typ)) {
		return 
	}
	if (bait__ast__TypeSymbol_has_method(sym, from_js_string("str"))) {
		return 
	}
	if (bait__gen__c__Gen_has_generic(g, typ)) {
		return 
	}
	Array_push(g.generated_str_funs, typ)
	const sname = bait__gen__c__c_esc(sym.mix_name)
	const fname = string_add(sname, from_js_string("_str"))
	if (eq(sym.kind, bait__ast__TypeKind.array)) {
		const info = (sym.info).$clone()
		const elem_type_str = bait__gen__c__Gen_typ(g, info.elem_type)
		const el_str = bait__gen__c__Gen_get_str_fun(g, info.elem_type)
		const el_call = bait__gen__c__Gen_indent_str(g, info.elem_type, from_js_string(`${el_str.str}(*(${elem_type_str.str}*)Array_get(a, i))`))
		strings__Builder_write(g.fun_decls_out, from_js_string(`string ${fname.str}(${sname.str} a);\n`))
		strings__Builder_write(g.auto_funs_out, from_js_string(`string ${fname.str}(${sname.str} a) {
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, from_c_string("["));
	for (int i = 0; i < a.length; i++) {
		string el = ${el_call.str};
		strings__Builder_write(&b, el);
		if (i < a.length - 1) {
			strings__Builder_write(&b, from_c_string(", "));
		}
	}
	strings__Builder_write_u8(&b, \']\');
	return strings__Builder_str(&b);
}\n\n`))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.struct_) || eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		const fields = bait__gen__c__Gen_struct_fields(g, typ)
		strings__Builder_write(g.fun_decls_out, from_js_string(`string ${fname.str}(${sname.str} it);`))
		strings__Builder_write(g.auto_funs_out, from_js_string(`string ${fname.str}(${sname.str} it) {
	int indent = 0;
	string space = string_repeat(from_c_string(" "), indent * 2);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("${sym.mix_name.str}{"));\n`))
		if (fields.length > 0) {
			strings__Builder_write(g.auto_funs_out, from_js_string(`\tstrings__Builder_write(&b, from_c_string("${bait__gen__c__LB.str}"));\n`))
		}
		for (let _t886 = 0; _t886 < fields.length; _t886++) {
			const field = Array_get(fields, _t886)
			if (eq(typ, field.typ)) {
				strings__Builder_write(g.auto_funs_out, from_js_string(`\tstrings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  ${field.name.str} = ${sym.mix_name.str}{...}${bait__gen__c__LB.str}"));\n`))
				continue
			}
			const str_fun_name = bait__gen__c__Gen_get_str_fun(g, field.typ)
			const field_call = bait__gen__c__Gen_indent_str(g, field.typ, from_js_string(`${str_fun_name.str}(it.${bait__gen__c__c_esc(field.name).str})`))
			strings__Builder_write(g.auto_funs_out, from_js_string(`\tstrings__Builder_write(&b, space);
	strings__Builder_write(&b, from_c_string("  ${field.name.str} = "));
	strings__Builder_write(&b, ${field_call.str});
	strings__Builder_write(&b, from_c_string("${bait__gen__c__LB.str}"));\n`))
		}
		strings__Builder_write(g.auto_funs_out, from_js_string("\tstrings__Builder_write(&b, space);\n	strings__Builder_write_u8(&b, \'}\');\n	return strings__Builder_str(&b);\n}\n\n"))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.sum_type)) {
		const info = (sym.info).$clone()
		strings__Builder_write(g.fun_decls_out, from_js_string(`string ${fname.str}(${sname.str} it);\n`))
		let cases = from_js_string("")
		for (let _t888 = 0; _t888 < info.variants.length; _t888++) {
			const bait_var = Array_get(info.variants, _t888)
			const val = bait__gen__c__Gen_sum_field(g, typ, from_js_string("it"), bait_var)
			if (eq(bait__ast__Table_get_sym(g.table, bait_var).kind, bait__ast__TypeKind.string)) {
				cases = string_add(cases, from_js_string(`\t\tcase ${i32_str(bait__ast__Type_idx(bait_var)).str}: return *${val.str};\n`))
			} else {
				cases = string_add(cases, from_js_string(`\t\tcase ${i32_str(bait__ast__Type_idx(bait_var)).str}: return ${bait__gen__c__Gen_get_str_fun(g, bait_var).str}(*${val.str});\n`))
			}
		}
		strings__Builder_write(g.auto_funs_out, from_js_string(`string ${fname.str}(${sname.str} it) {
	switch (it.typ) {
${cases.str}	}
	return from_c_string("");
}\n\n`))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.enum_)) {
		const info = (sym.info).$clone()
		const type_str = bait__gen__c__Gen_typ(g, typ)
		strings__Builder_write(g.fun_decls_out, from_js_string(`string ${fname.str}(${type_str.str} it);\n`))
		let cases = from_js_string("")
		for (let _t890 = 0; _t890 < info.vals.length; _t890++) {
			const val = Array_get(info.vals, _t890)
			cases = string_add(cases, from_js_string(`\t\tcase ${bait__gen__c__enum_val_name(sym.mix_name, val).str}: return from_c_string("${val.str}");\n`))
		}
		strings__Builder_write(g.auto_funs_out, from_js_string(`string ${fname.str}(${type_str.str} it) {
	switch (it) {
${cases.str}	}
	return from_c_string("");
}\n\n`))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.map)) {
		const info = (sym.info).$clone()
		const val_type_str = bait__gen__c__Gen_typ(g, info.val_type)
		const val_str = bait__gen__c__Gen_get_str_fun(g, info.val_type)
		strings__Builder_write(g.fun_decls_out, from_js_string(`string ${fname.str}(${sname.str} m);\n`))
		strings__Builder_write(g.auto_funs_out, from_js_string(`string ${fname.str}(${sname.str} m) {
	Array_string keys = Map_keys(m);
	strings__Builder b = strings__new_builder(100);
	strings__Builder_write_u8(&b, \'{\');
	for (int i = 0; i < keys.length; i++) {
		string key = *(string*)Array_get(keys, i);
		strings__Builder_write_u8(&b, \'\\\'\');
		strings__Builder_write(&b, key);
		strings__Builder_write(&b, from_c_string("\': "));
		string val = ${val_str.str}(*(${val_type_str.str}*)map_get(&m, key));
		strings__Builder_write(&b, val);
		if (i < keys.length - 1) {
			strings__Builder_write(&b, from_c_string(", "));
		}
	}
	strings__Builder_write_u8(&b, \'}\');
	return strings__Builder_str(&b);
}\n\n`))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.alias_type)) {
		const par_fun_name = bait__gen__c__Gen_get_str_fun(g, sym.parent)
		strings__Builder_write(g.fun_decls_out, from_js_string(`string ${fname.str}(${sname.str} it);\n`))
		strings__Builder_write(g.auto_funs_out, from_js_string(`string ${fname.str}(${sname.str} it) {
	return ${par_fun_name.str}(it);
}\n\n`))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.result) && !eq(sym.parent, bait__ast__VOID_TYPE)) {
		const par_fun_name = bait__gen__c__Gen_get_str_fun(g, sym.parent)
		const rname = bait__gen__c__Gen_typ(g, typ)
		strings__Builder_write(g.fun_decls_out, from_js_string(`string ${fname.str}(${rname.str} it);\n`))
		strings__Builder_write(g.auto_funs_out, from_js_string(`string ${fname.str}(${rname.str} it) {
	return ${par_fun_name.str}(it.data);
}\n\n`))
		return 
	}
	bait__errors__generic_error(from_js_string(`cannot convert ${sym.mix_name.str} to string`))
	exit(1)
}


function bait__gen__c__Gen({ pref = new bait__preference__Prefs({}), table = null, pool = null, path = from_js_string(""), pkg = from_js_string(""), main_inits_out = new bait_Array({ data: [], length: 0 }), result_defs_out = new bait_Array({ data: [], length: 0 }), type_defs_out = new bait_Array({ data: [], length: 0 }), sum_impls_out = new bait_Array({ data: [], length: 0 }), fun_decls_out = new bait_Array({ data: [], length: 0 }), type_impls_out = new bait_Array({ data: [], length: 0 }), auto_funs_out = new bait_Array({ data: [], length: 0 }), globals_out = new bait_Array({ data: [], length: 0 }), anon_funs_out = new bait_Array({ data: [], length: 0 }), out = new bait_Array({ data: [], length: 0 }), indent = -1, empty_line = true, stmt_offsets = new bait_Array({ data: [], length: 0 }), foreign_imports = new bait_Array({ data: [], length: 0 }), generated_eq_funs = new bait_Array({ data: [], length: 0 }), generated_map_inits = new bait_Array({ data: [], length: 0 }), generated_clone_funs = new bait_Array({ data: [], length: 0 }), generated_str_funs = new bait_Array({ data: [], length: 0 }), generated_sum_casts = new bait_Array({ data: [], length: 0 }), generated_results = new bait_Array({ data: [], length: 0 }), generated_type_defs = new bait_Array({ data: [], length: 0 }), generated_struct_bodies = new bait_Array({ data: [], length: 0 }), tmp_counter = 0, loop_label_names = new bait_Array({ data: [], length: 0 }), loop_continue_targets = new bait_Array({ data: [], length: 0 }), cur_concrete_types = new bait_Map({ data: new Map([]), length: 0 }), cur_fun = new bait__ast__FunDecl({}), ref_vars = new bait_Array({ data: [], length: 0 }), is_for_in_val = false, is_for_in_ref = false, is_lhs_assign = false, is_array_map_set = false, is_for_loop_head = false, baitexe = from_js_string(""), baitdir = from_js_string(""), baithash = from_js_string("") }) {
	this.pref = pref
	this.table = table
	this.pool = pool
	this.path = path
	this.pkg = pkg
	this.main_inits_out = main_inits_out
	this.result_defs_out = result_defs_out
	this.type_defs_out = type_defs_out
	this.sum_impls_out = sum_impls_out
	this.fun_decls_out = fun_decls_out
	this.type_impls_out = type_impls_out
	this.auto_funs_out = auto_funs_out
	this.globals_out = globals_out
	this.anon_funs_out = anon_funs_out
	this.out = out
	this.indent = indent
	this.empty_line = empty_line
	this.stmt_offsets = stmt_offsets
	this.foreign_imports = foreign_imports
	this.generated_eq_funs = generated_eq_funs
	this.generated_map_inits = generated_map_inits
	this.generated_clone_funs = generated_clone_funs
	this.generated_str_funs = generated_str_funs
	this.generated_sum_casts = generated_sum_casts
	this.generated_results = generated_results
	this.generated_type_defs = generated_type_defs
	this.generated_struct_bodies = generated_struct_bodies
	this.tmp_counter = tmp_counter
	this.loop_label_names = loop_label_names
	this.loop_continue_targets = loop_continue_targets
	this.cur_concrete_types = cur_concrete_types
	this.cur_fun = cur_fun
	this.ref_vars = ref_vars
	this.is_for_in_val = is_for_in_val
	this.is_for_in_ref = is_for_in_ref
	this.is_lhs_assign = is_lhs_assign
	this.is_array_map_set = is_array_map_set
	this.is_for_loop_head = is_for_loop_head
	this.baitexe = baitexe
	this.baitdir = baitdir
	this.baithash = baithash
}
function bait__gen__c__Gen$C(o) {
	this.pref = o.pref ? o.pref.$clone() : o.pref
	this.table = o.table
	this.pool = o.pool
	this.path = o.path
	this.pkg = o.pkg
	this.main_inits_out = o.main_inits_out ? new bait_Array({ data: [...o.main_inits_out.data], length: o.main_inits_out.length }) : o.main_inits_out
	this.result_defs_out = o.result_defs_out ? new bait_Array({ data: [...o.result_defs_out.data], length: o.result_defs_out.length }) : o.result_defs_out
	this.type_defs_out = o.type_defs_out ? new bait_Array({ data: [...o.type_defs_out.data], length: o.type_defs_out.length }) : o.type_defs_out
	this.sum_impls_out = o.sum_impls_out ? new bait_Array({ data: [...o.sum_impls_out.data], length: o.sum_impls_out.length }) : o.sum_impls_out
	this.fun_decls_out = o.fun_decls_out ? new bait_Array({ data: [...o.fun_decls_out.data], length: o.fun_decls_out.length }) : o.fun_decls_out
	this.type_impls_out = o.type_impls_out ? new bait_Array({ data: [...o.type_impls_out.data], length: o.type_impls_out.length }) : o.type_impls_out
	this.auto_funs_out = o.auto_funs_out ? new bait_Array({ data: [...o.auto_funs_out.data], length: o.auto_funs_out.length }) : o.auto_funs_out
	this.globals_out = o.globals_out ? new bait_Array({ data: [...o.globals_out.data], length: o.globals_out.length }) : o.globals_out
	this.anon_funs_out = o.anon_funs_out ? new bait_Array({ data: [...o.anon_funs_out.data], length: o.anon_funs_out.length }) : o.anon_funs_out
	this.out = o.out ? new bait_Array({ data: [...o.out.data], length: o.out.length }) : o.out
	this.indent = o.indent
	this.empty_line = o.empty_line
	this.stmt_offsets = o.stmt_offsets ? new bait_Array({ data: [...o.stmt_offsets.data], length: o.stmt_offsets.length }) : o.stmt_offsets
	this.foreign_imports = o.foreign_imports ? new bait_Array({ data: [...o.foreign_imports.data], length: o.foreign_imports.length }) : o.foreign_imports
	this.generated_eq_funs = o.generated_eq_funs ? new bait_Array({ data: [...o.generated_eq_funs.data], length: o.generated_eq_funs.length }) : o.generated_eq_funs
	this.generated_map_inits = o.generated_map_inits ? new bait_Array({ data: [...o.generated_map_inits.data], length: o.generated_map_inits.length }) : o.generated_map_inits
	this.generated_clone_funs = o.generated_clone_funs ? new bait_Array({ data: [...o.generated_clone_funs.data], length: o.generated_clone_funs.length }) : o.generated_clone_funs
	this.generated_str_funs = o.generated_str_funs ? new bait_Array({ data: [...o.generated_str_funs.data], length: o.generated_str_funs.length }) : o.generated_str_funs
	this.generated_sum_casts = o.generated_sum_casts ? new bait_Array({ data: [...o.generated_sum_casts.data], length: o.generated_sum_casts.length }) : o.generated_sum_casts
	this.generated_results = o.generated_results ? new bait_Array({ data: [...o.generated_results.data], length: o.generated_results.length }) : o.generated_results
	this.generated_type_defs = o.generated_type_defs ? new bait_Array({ data: [...o.generated_type_defs.data], length: o.generated_type_defs.length }) : o.generated_type_defs
	this.generated_struct_bodies = o.generated_struct_bodies ? new bait_Array({ data: [...o.generated_struct_bodies.data], length: o.generated_struct_bodies.length }) : o.generated_struct_bodies
	this.tmp_counter = o.tmp_counter
	this.loop_label_names = o.loop_label_names ? new bait_Array({ data: [...o.loop_label_names.data], length: o.loop_label_names.length }) : o.loop_label_names
	this.loop_continue_targets = o.loop_continue_targets ? new bait_Array({ data: [...o.loop_continue_targets.data], length: o.loop_continue_targets.length }) : o.loop_continue_targets
	this.cur_concrete_types = o.cur_concrete_types ? new bait_Map({ data: new Map(o.cur_concrete_types.data), length: o.cur_concrete_types.length }) : o.cur_concrete_types
	this.cur_fun = o.cur_fun ? o.cur_fun.$clone() : o.cur_fun
	this.ref_vars = o.ref_vars ? new bait_Array({ data: [...o.ref_vars.data], length: o.ref_vars.length }) : o.ref_vars
	this.is_for_in_val = o.is_for_in_val
	this.is_for_in_ref = o.is_for_in_ref
	this.is_lhs_assign = o.is_lhs_assign
	this.is_array_map_set = o.is_array_map_set
	this.is_for_loop_head = o.is_for_loop_head
	this.baitexe = o.baitexe
	this.baitdir = o.baitdir
	this.baithash = o.baithash
}
bait__gen__c__Gen$C.prototype = bait__gen__c__Gen.prototype
bait__gen__c__Gen.prototype.$clone = function () { return new bait__gen__c__Gen$C(this) }
function bait__gen__c__gen(files, table, pool, pref) {
	let g = new bait__gen__c__Gen({ pref: pref.$clone(), table: table, pool: pool, indent: -1, empty_line: true, main_inits_out: strings__new_builder(100), result_defs_out: strings__new_builder(100), type_defs_out: strings__new_builder(100), sum_impls_out: strings__new_builder(100), fun_decls_out: strings__new_builder(100), type_impls_out: strings__new_builder(100), auto_funs_out: strings__new_builder(100), globals_out: strings__new_builder(100), anon_funs_out: strings__new_builder(100), out: strings__new_builder(1000) })
	bait__gen__c__Gen_write_enum_types(g, files)
	bait__gen__c__Gen_write_types(g)
	bait__gen__c__Gen_gen_equality_funs(g)
	for (let _t893 = 0; _t893 < files.length; _t893++) {
		const file = Array_get(files, _t893)
		g.path = file.path
		g.pkg = file.pkg_name
		bait__gen__c__Gen_process_imports(g, file.imports)
		bait__gen__c__Gen_stmts(g, file.stmts)
		strings__Builder_write(g.out, from_js_string("\n"))
	}
	if (!g.pref.is_library) {
		bait__gen__c__Gen_c_main(g)
	}
	for (let _t894 = 0; _t894 < g.table.needed_str_funs.length; _t894++) {
		const typ = Array_get(g.table.needed_str_funs, _t894)
		bait__gen__c__Gen_generate_str_fun(g, typ)
	}
	bait__gen__c__Gen_write_struct_bodies(g)
	return string_add(string_add(string_add(string_add(string_add(string_add(string_add(string_add(string_add(string_add(bait__gen__c__Gen_headers(g), strings__Builder_str(g.result_defs_out)), strings__Builder_str(g.type_defs_out)), strings__Builder_str(g.sum_impls_out)), strings__Builder_str(g.fun_decls_out)), strings__Builder_str(g.type_impls_out)), strings__Builder_str(g.auto_funs_out)), strings__Builder_str(g.globals_out)), strings__Builder_str(g.anon_funs_out)), from_js_string("\n")), strings__Builder_str(g.out))
}

function bait__gen__c__Gen_process_imports(g, imports) {
	for (let _t894 = 0; _t894 < imports.length; _t894++) {
		const imp = Array_get(imports, _t894)
		if (eq(imp.lang, bait__ast__Language.bait) || Array_contains_string(g.foreign_imports, imp.name)) {
			continue
		}
		Array_push(g.foreign_imports, imp.name)
	}
}

function bait__gen__c__Gen_headers(g) {
	let headers = strings__new_builder(100)
	strings__Builder_write(headers, from_js_string("// Headers and includes\n"))
	for (let _t895 = 0; _t895 < g.foreign_imports.length; _t895++) {
		const name = Array_get(g.foreign_imports, _t895)
		strings__Builder_write(headers, from_js_string(`#include <${name.str}>\n`))
	}
	strings__Builder_write(headers, from_js_string("\n"))
	return strings__Builder_str(headers)
}

function bait__gen__c__Gen_c_main(g) {
	bait__gen__c__Gen_writeln(g, from_js_string("int main(int argc, char* argv[]) {"))
	bait__gen__c__Gen_writeln(g, strings__Builder_str(g.main_inits_out))
	if (!g.pref.is_script) {
		bait__gen__c__Gen_writeln(g, from_js_string("\tbait_main();"))
	}
	bait__gen__c__Gen_writeln(g, from_js_string("\treturn 0;"))
	bait__gen__c__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__c__Gen_get_concrete_name(g, name, concrete_types) {
	let full_name = name
	for (let _t896 = 0; _t896 < concrete_types.length; _t896++) {
		const t = Array_get(concrete_types, _t896)
		full_name = string_add(full_name, string_add(from_js_string("_"), bait__ast__Table_get_sym(g.table, t).mix_name))
	}
	return bait__gen__c__c_esc(full_name)
}

function bait__gen__c__Gen_tmp_var(g) {
	bait__gen__c__Gen_write(g, from_js_string(`_t${i32_str(g.tmp_counter).str}`))
}

function bait__gen__c__Gen_new_temp_var(g) {
	g.tmp_counter += 1
	return from_js_string(`_t${i32_str(g.tmp_counter).str}`)
}

function bait__gen__c__Gen_write_indent(g) {
	if (g.indent > 0 && g.empty_line) {
		strings__Builder_write(g.out, string_repeat(from_js_string("\t"), g.indent))
	}
}

function bait__gen__c__Gen_write(g, s) {
	bait__gen__c__Gen_write_indent(g)
	strings__Builder_write(g.out, s)
	g.empty_line = false
}

function bait__gen__c__Gen_writeln(g, s) {
	bait__gen__c__Gen_write_indent(g)
	strings__Builder_write(g.out, s)
	strings__Builder_write(g.out, from_js_string("\n"))
	g.empty_line = true
}

function bait__gen__c__Gen_cut_before(g, to) {
	for (let i = i32(g.out.length - 1); i >= 0; i -= 1) {
		if (eq(strings__Builder_at(g.out, i), to)) {
			const cut = strings__Builder_substr(g.out, i32(i + 1), g.out.length)
			strings__Builder_truncate(g.out, i)
			return cut
		}
	}
	return strings__Builder_substr(g.out, 0, g.out.length)
}

function bait__gen__c__Gen_cut_before_any(g, chars) {
	for (let i = i32(g.out.length - 1); i >= 0; i -= 1) {
		for (let _t898 = 0; _t898 < chars.length; _t898++) {
			const c = string_get(chars, _t898)
			if (eq(strings__Builder_at(g.out, i), c)) {
				const cut = strings__Builder_substr(g.out, i32(i + 1), g.out.length)
				strings__Builder_truncate(g.out, i)
				return cut
			}
		}
	}
	return strings__Builder_substr(g.out, 0, g.out.length)
}

function bait__gen__c__Gen_cut_back_to(g, pos) {
	const cut = strings__Builder_substr(g.out, pos, g.out.length)
	strings__Builder_truncate(g.out, pos)
	return cut
}

function bait__gen__c__Gen_save_stmt_offset(g) {
	Array_push(g.stmt_offsets, g.out.length)
}

function bait__gen__c__c_name(n) {
	if (!bait__gen__c__needs_c_name_escape(n)) {
		return n
	}
	return string_replace(string_replace(string_replace(string_replace(string_replace(string_replace(string_replace(string_replace(string_replace(n, from_js_string("."), from_js_string("__")), from_js_string("[]"), from_js_string("Array_")), from_js_string("["), from_js_string("_")), from_js_string("]"), from_js_string("_")), from_js_string(","), from_js_string("_")), from_js_string("&"), from_js_string("ptr_")), from_js_string(" "), from_js_string("_")), from_js_string("("), from_js_string("_")), from_js_string(")"), from_js_string("_"))
}

function bait__gen__c__needs_c_name_escape(n) {
	for (let i = 0; i < n.length; i += 1) {
		const c = string_get(n, i)
		if (eq(c, u8(".")) || eq(c, u8("[")) || eq(c, u8("]")) || eq(c, u8(",")) || eq(c, u8("&")) || eq(c, u8(" ")) || eq(c, u8("(")) || eq(c, u8(")"))) {
			return true
		}
	}
	return false
}

function bait__gen__c__c_esc(n) {
	const name = bait__gen__c__c_name(n)
	if (bait__gen__c__is_reserved(name)) {
		return from_js_string(`bait_${name.str}`)
	}
	return name
}


function bait__gen__c__is_fresh_value(expr) {
	return expr instanceof bait__ast__StructInit || expr instanceof bait__ast__CallExpr || expr instanceof bait__ast__ArrayInit || expr instanceof bait__ast__MapInit
}

function bait__gen__c__Gen_expr_value(g, expr, typ, exp) {
	if (bait__gen__c__is_fresh_value(expr) || bait__gen__c__Gen_is_variant_of(g, typ, exp) || !bait__gen__c__Gen_needs_clone(g, typ)) {
		bait__gen__c__Gen_expr_as(g, expr, typ, exp)
		return 
	}
	bait__gen__c__Gen_write(g, from_js_string(`${bait__gen__c__Gen_clone_fun(g, typ).str}(`))
	bait__gen__c__Gen_expr(g, expr)
	bait__gen__c__Gen_write(g, from_js_string(")"))
}

function bait__gen__c__Gen_needs_clone(g, typ) {
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return false
	}
	const sym = bait__ast__Table_get_final_sym(g.table, bait__gen__c__Gen_concrete_sym(g, typ))
	if (!eq(sym.kind, bait__ast__TypeKind.struct_) && !eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		return false
	}
	if (string_eq(sym.pkg, from_js_string("builtin")) && (string_eq(sym.mix_name, from_js_string("Array")) || string_eq(sym.mix_name, from_js_string("Map")))) {
		return false
	}
	{
		const _fi3 = bait__gen__c__Gen_struct_fields(g, typ)
		for (let _t906 = 0; _t906 < _fi3.length; _t906++) {
			const field = Array_get(_fi3, _t906)
			if (bait__gen__c__Gen_is_map_value(g, field.typ) || bait__gen__c__Gen_needs_clone(g, field.typ)) {
				return true
			}
		}
	}
	return false
}

function bait__gen__c__Gen_is_map_value(g, typ) {
	return eq(bait__ast__Type_get_nr_amp(typ), 0) && eq(bait__ast__Table_get_final_sym(g.table, bait__gen__c__Gen_concrete_sym(g, typ)).kind, bait__ast__TypeKind.map)
}

function bait__gen__c__Gen_clone_code(g, val, typ) {
	if (bait__gen__c__Gen_is_map_value(g, typ)) {
		const info = (bait__ast__Table_get_final_sym(g.table, bait__gen__c__Gen_concrete_sym(g, typ)).info).$clone()
		return from_js_string(`map_clone(${val.str}, ${bait__gen__c__Gen_clone_val_fun(g, info.val_type).str})`)
	}
	if (bait__gen__c__Gen_needs_clone(g, typ)) {
		return from_js_string(`${bait__gen__c__Gen_clone_fun(g, typ).str}(${val.str})`)
	}
	return from_js_string("")
}

function bait__gen__c__Gen_clone_fun(g, typ) {
	const conc = bait__gen__c__Gen_concrete_type(g, typ)
	const type_str = bait__gen__c__Gen_typ(g, conc)
	const fname = from_js_string(`_clone_${type_str.str}`)
	if (Array_contains_string(g.generated_clone_funs, fname)) {
		return fname
	}
	Array_push(g.generated_clone_funs, fname)
	let body = from_js_string("")
	{
		const _fi4 = bait__gen__c__Gen_struct_fields(g, conc)
		for (let _t910 = 0; _t910 < _fi4.length; _t910++) {
			const field = Array_get(_fi4, _t910)
			const name = bait__gen__c__c_esc(field.name)
			const code = bait__gen__c__Gen_clone_code(g, from_js_string(`o.${name.str}`), field.typ)
			if (code.length > 0) {
				body = string_add(body, from_js_string(`\to.${name.str} = ${code.str};\n`))
			}
		}
	}
	strings__Builder_write(g.fun_decls_out, from_js_string(`${type_str.str} ${fname.str}(${type_str.str} o);\n`))
	strings__Builder_write(g.auto_funs_out, from_js_string(`${type_str.str} ${fname.str}(${type_str.str} o) {\n${body.str}\treturn o;\n}\n\n`))
	return fname
}

function bait__gen__c__Gen_clone_val_fun(g, typ) {
	const conc = bait__gen__c__Gen_concrete_type(g, typ)
	const type_str = bait__gen__c__Gen_typ(g, conc)
	const code = bait__gen__c__Gen_clone_code(g, from_js_string(`*(${type_str.str}*)p`), conc)
	if (eq(code.length, 0)) {
		return from_js_string("NULL")
	}
	const fname = from_js_string(`_clone_val_${type_str.str}`)
	if (Array_contains_string(g.generated_clone_funs, fname)) {
		return fname
	}
	Array_push(g.generated_clone_funs, fname)
	strings__Builder_write(g.fun_decls_out, from_js_string(`void ${fname.str}(void* p);\n`))
	strings__Builder_write(g.auto_funs_out, from_js_string(`void ${fname.str}(void* p) {\n\t*(${type_str.str}*)p = ${code.str};\n}\n\n`))
	return fname
}


function bait__gen__c__Gen_comptime_var(g, node) {
	bait__gen__c__Gen_write(g, from_js_string("from_c_string(\""))
	bait__gen__c__Gen_write(g, bait__gen__c__Gen_get_comptime_val(g, node.kind, node.pos))
	bait__gen__c__Gen_write(g, from_js_string("\")"))
}

function bait__gen__c__Gen_get_comptime_val(g, kind, pos) {
	let _t914 = undefined
	if (eq(kind, bait__token__ComptimeVar.pkg)) {
		_t914 = g.pkg
	} else if (eq(kind, bait__token__ComptimeVar.abs_file)) {
		_t914 = string_replace(os__abs_path(g.path), from_js_string("\\"), from_js_string("\\\\"))
	} else if (eq(kind, bait__token__ComptimeVar.file)) {
		_t914 = string_replace(g.path, from_js_string("\\"), from_js_string("\\\\"))
	} else if (eq(kind, bait__token__ComptimeVar.dir)) {
		_t914 = os__dir(bait__gen__c__Gen_get_comptime_val(g, bait__token__ComptimeVar.abs_file, pos))
	} else if (eq(kind, bait__token__ComptimeVar.line)) {
		_t914 = i32_str(pos.line)
	} else if (eq(kind, bait__token__ComptimeVar.file_line)) {
			const file = bait__gen__c__Gen_get_comptime_val(g, bait__token__ComptimeVar.file, pos)
		const line = bait__gen__c__Gen_get_comptime_val(g, bait__token__ComptimeVar.line, pos)
		_t914 = from_js_string(`${file.str}:${line.str}`)
	} else if (eq(kind, bait__token__ComptimeVar.fun_)) {
		_t914 = g.cur_fun.name
	} else if (eq(kind, bait__token__ComptimeVar.baitexe)) {
		_t914 = bait__gen__c__Gen_comptime_baitexe(g)
	} else if (eq(kind, bait__token__ComptimeVar.baitdir)) {
		_t914 = bait__gen__c__Gen_comptime_baitdir(g)
	} else if (eq(kind, bait__token__ComptimeVar.baithash)) {
		_t914 = bait__gen__c__Gen_comptime_baithash(g)
	} else if (eq(kind, bait__token__ComptimeVar.unknown)) {
		_t914 = panic(from_js_string("this should never happen"))
	}
	return _t914
}

function bait__gen__c__Gen_comptime_baitexe(g) {
	if (eq(g.baitexe.length, 0)) {
		g.baitexe = string_replace(os__executable(), from_js_string("\\"), from_js_string("\\\\"))
	}
	return g.baitexe
}

function bait__gen__c__Gen_comptime_baitdir(g) {
	if (eq(g.baitdir.length, 0)) {
		g.baitdir = string_trim_right(os__dir(bait__gen__c__Gen_comptime_baitexe(g)), from_js_string("\\"))
	}
	return g.baitdir
}

function bait__gen__c__Gen_comptime_baithash(g) {
	if (eq(g.baithash.length, 0)) {
		const bd = bait__gen__c__Gen_comptime_baitdir(g)
		g.baithash = string_trim_space(os__exec(from_js_string(`git -C ${bd.str} rev-parse --short HEAD`)).stdout)
	}
	return g.baithash
}


function bait__gen__c__Gen_gen_equality_funs(g) {
	for (let _t917 = 0; _t917 < g.table.needed_equality_funs.length; _t917++) {
		const typ = Array_get(g.table.needed_equality_funs, _t917)
		if (bait__gen__c__Gen_has_generic(g, typ)) {
			continue
		}
		_t919 = bait__gen__c__Gen_equality_fun(g, typ)
	}
}

function bait__gen__c__Gen_equality_fun(g, raw_typ) {
	const typ = bait__gen__c__Gen_concrete_type(g, raw_typ)
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return from_js_string("")
	}
	const sym = bait__ast__Table_get_sym(g.table, typ)
	if (Array_contains_bait__ast__Type(g.generated_eq_funs, typ)) {
		return bait__gen__c__c_esc(from_js_string(`${sym.mix_name.str}_eq`))
	}
	if (eq(sym.kind, bait__ast__TypeKind.number) || eq(sym.kind, bait__ast__TypeKind.other)) {
		return from_js_string("")
	}
	if (eq(sym.kind, bait__ast__TypeKind.enum_)) {
		return from_js_string("")
	}
	if (Map_contains(sym.overloads, from_js_string("=="))) {
		const overload = (Map_get_or_init(sym.overloads, from_js_string("=="), () => new bait__ast__FunDecl({}))).$clone()
		return bait__gen__c__c_esc(string_add(string_add(sym.mix_name, from_js_string("_")), overload.name))
	}
	if (eq(sym.kind, bait__ast__TypeKind.generic)) {
		return from_js_string("")
	}
	if (eq(sym.kind, bait__ast__TypeKind.array)) {
		Array_push(g.generated_eq_funs, typ)
		const info = (sym.info).$clone()
		const sname = bait__gen__c__c_esc(sym.mix_name)
		const fname = bait__gen__c__c_esc(from_js_string(`${sym.mix_name.str}_eq`))
		const elem_type_str = bait__gen__c__Gen_typ(g, info.elem_type)
		strings__Builder_write(g.fun_decls_out, from_js_string(`bool ${fname.str}(${sname.str} a, ${sname.str} b);\n`))
		const elem_eq_fun = bait__gen__c__Gen_equality_fun(g, info.elem_type)
		strings__Builder_write(g.auto_funs_out, from_js_string(`bool ${fname.str}(${sname.str} a, ${sname.str} b) {\n`))
		strings__Builder_write(g.auto_funs_out, from_js_string("\tif (a.length != b.length) {\n"))
		strings__Builder_write(g.auto_funs_out, from_js_string("\t\treturn false;\n"))
		strings__Builder_write(g.auto_funs_out, from_js_string("\t}\n"))
		strings__Builder_write(g.auto_funs_out, from_js_string("\tfor (int i = 0; i < a.length; i++) {\n"))
		if (elem_eq_fun.length > 0) {
			strings__Builder_write(g.auto_funs_out, from_js_string(`\t\tif (!${elem_eq_fun.str}(*(${elem_type_str.str}*)Array_get(a, i), *(${elem_type_str.str}*)Array_get(b, i))) {\n`))
		} else {
			strings__Builder_write(g.auto_funs_out, from_js_string(`\t\tif (*(${elem_type_str.str}*)Array_get(a, i) != *(${elem_type_str.str}*)Array_get(b, i)) {\n`))
		}
		strings__Builder_write(g.auto_funs_out, from_js_string("\t\t\treturn false;\n"))
		strings__Builder_write(g.auto_funs_out, from_js_string("\t\t}\n"))
		strings__Builder_write(g.auto_funs_out, from_js_string("\t}\n"))
		strings__Builder_write(g.auto_funs_out, from_js_string("\treturn true;\n"))
		strings__Builder_write(g.auto_funs_out, from_js_string("}\n\n"))
		return fname
	}
	if (eq(sym.kind, bait__ast__TypeKind.map)) {
		return bait__gen__c__Gen_map_equality_fun(g, typ, sym)
	}
	if (eq(sym.kind, bait__ast__TypeKind.sum_type)) {
		return bait__gen__c__Gen_sum_equality_fun(g, typ, sym)
	}
	if (eq(sym.kind, bait__ast__TypeKind.struct_) || eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		return bait__gen__c__Gen_struct_equality_fun(g, typ, sym)
	}
	if (eq(sym.kind, bait__ast__TypeKind.alias_type)) {
		return bait__gen__c__Gen_equality_fun(g, sym.parent)
	}
	if (eq(sym.kind, bait__ast__TypeKind.fun_)) {
		return from_js_string("")
	}
	bait__errors__generic_error(from_js_string(`cannot generate equality function for type ${sym.mix_name.str}`))
	exit(1)
}

function bait__gen__c__Gen_eq_check(g, typ, a, b) {
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return from_js_string(`${a.str} == ${b.str}`)
	}
	const eq_fun = bait__gen__c__Gen_equality_fun(g, typ)
	if (eq_fun.length > 0) {
		return from_js_string(`${eq_fun.str}(${a.str}, ${b.str})`)
	}
	return from_js_string(`${a.str} == ${b.str}`)
}

function bait__gen__c__Gen_sum_equality_fun(g, typ, sym) {
	Array_push(g.generated_eq_funs, typ)
	const info = (sym.info).$clone()
	const sname = bait__gen__c__c_esc(sym.mix_name)
	const fname = bait__gen__c__c_esc(from_js_string(`${sym.mix_name.str}_eq`))
	strings__Builder_write(g.fun_decls_out, from_js_string(`bool ${fname.str}(${sname.str} a, ${sname.str} b);\n`))
	let cases = from_js_string("")
	for (let _t934 = 0; _t934 < info.variants.length; _t934++) {
		const bait_var = Array_get(info.variants, _t934)
		const a = string_add(from_js_string("*"), bait__gen__c__Gen_sum_field(g, typ, from_js_string("a"), bait_var))
		const b = string_add(from_js_string("*"), bait__gen__c__Gen_sum_field(g, typ, from_js_string("b"), bait_var))
		cases = string_add(cases, from_js_string(`\t\tcase ${i32_str(bait__ast__Type_idx(bait_var)).str}: return ${bait__gen__c__Gen_eq_check(g, bait_var, a, b).str};\n`))
	}
	strings__Builder_write(g.auto_funs_out, from_js_string(`bool ${fname.str}(${sname.str} a, ${sname.str} b) {\n`))
	strings__Builder_write(g.auto_funs_out, from_js_string("\tif (a.typ != b.typ) {\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t\treturn false;\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t}\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\tswitch (a.typ) {\n"))
	strings__Builder_write(g.auto_funs_out, cases)
	strings__Builder_write(g.auto_funs_out, from_js_string("\t}\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\treturn true;\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("}\n\n"))
	return fname
}

function bait__gen__c__Gen_struct_equality_fun(g, typ, sym) {
	Array_push(g.generated_eq_funs, typ)
	const sname = bait__gen__c__c_esc(sym.mix_name)
	const fname = bait__gen__c__c_esc(from_js_string(`${sym.mix_name.str}_eq`))
	strings__Builder_write(g.fun_decls_out, from_js_string(`bool ${fname.str}(${sname.str} a, ${sname.str} b);\n`))
	let checks = from_js_string("")
	{
		const _fi5 = bait__gen__c__Gen_struct_fields(g, typ)
		for (let _t934 = 0; _t934 < _fi5.length; _t934++) {
			const field = Array_get(_fi5, _t934)
			const name = bait__gen__c__c_esc(field.name)
			const check = bait__gen__c__Gen_eq_check(g, field.typ, from_js_string(`a.${name.str}`), from_js_string(`b.${name.str}`))
			checks = string_add(checks, from_js_string(`\tif (!(${check.str})) {\n\t\treturn false;\n\t}\n`))
		}
	}
	strings__Builder_write(g.auto_funs_out, from_js_string(`bool ${fname.str}(${sname.str} a, ${sname.str} b) {\n`))
	strings__Builder_write(g.auto_funs_out, checks)
	strings__Builder_write(g.auto_funs_out, from_js_string("\treturn true;\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("}\n\n"))
	return fname
}

function bait__gen__c__Gen_map_equality_fun(g, typ, sym) {
	Array_push(g.generated_eq_funs, typ)
	const info = (sym.info).$clone()
	const sname = bait__gen__c__c_esc(sym.mix_name)
	const fname = bait__gen__c__c_esc(from_js_string(`${sym.mix_name.str}_eq`))
	const val_type_str = bait__gen__c__Gen_typ(g, info.val_type)
	strings__Builder_write(g.fun_decls_out, from_js_string(`bool ${fname.str}(${sname.str} a, ${sname.str} b);\n`))
	const a_val = from_js_string(`*(${val_type_str.str}*)map_get(&a, key)`)
	const b_val = from_js_string(`*(${val_type_str.str}*)map_get(&b, key)`)
	const check = bait__gen__c__Gen_eq_check(g, info.val_type, a_val, b_val)
	strings__Builder_write(g.auto_funs_out, from_js_string(`bool ${fname.str}(${sname.str} a, ${sname.str} b) {\n`))
	strings__Builder_write(g.auto_funs_out, from_js_string("\tif (map_len(a) != map_len(b)) {\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t\treturn false;\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t}\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\tArray keys = Map_keys(a);\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\tfor (i32 i = 0; i < keys.length; i++) {\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t\tstring key = *(string*)Array_get(keys, i);\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t\tif (!map_contains(&b, key)) {\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t\t\treturn false;\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t\t}\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string(`\t\tif (!(${check.str})) {\n`))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t\t\treturn false;\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t\t}\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\t}\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("\treturn true;\n"))
	strings__Builder_write(g.auto_funs_out, from_js_string("}\n\n"))
	return fname
}


function bait__gen__c__Gen_expr(g, expr) {
	if (expr instanceof bait__ast__AnonFun) {
		bait__gen__c__Gen_anon_fun(g, expr)
	} else if (expr instanceof bait__ast__ArrayInit) {
		bait__gen__c__Gen_array_init(g, expr)
	} else if (expr instanceof bait__ast__AsCast) {
		bait__gen__c__Gen_as_cast(g, expr)
	} else if (expr instanceof bait__ast__BlankIdent) {
		bait__gen__c__Gen_write(g, from_js_string("_"))
	} else if (expr instanceof bait__ast__BoolLiteral) {
		bait__gen__c__Gen_bool_literal(g, expr)
	} else if (expr instanceof bait__ast__CallExpr) {
		bait__gen__c__Gen_call_expr(g, expr)
	} else if (expr instanceof bait__ast__CharLiteral) {
		bait__gen__c__Gen_char_literal(g, expr)
	} else if (expr instanceof bait__ast__ComptimeVar) {
		bait__gen__c__Gen_comptime_var(g, expr)
	} else if (expr instanceof bait__ast__EnumVal) {
		bait__gen__c__Gen_enum_val(g, expr)
	} else if (expr instanceof bait__ast__FloatLiteral) {
		bait__gen__c__Gen_float_literal(g, expr)
	} else if (expr instanceof bait__ast__HashExpr) {
		bait__gen__c__Gen_hash_expr(g, expr)
	} else if (expr instanceof bait__ast__Ident) {
		bait__gen__c__Gen_ident(g, expr)
	} else if (expr instanceof bait__ast__IfMatch) {
		bait__gen__c__Gen_if_match(g, expr)
	} else if (expr instanceof bait__ast__IndexExpr) {
		bait__gen__c__Gen_index_expr(g, expr)
	} else if (expr instanceof bait__ast__InfixExpr) {
		bait__gen__c__Gen_infix_expr(g, expr)
	} else if (expr instanceof bait__ast__IntegerLiteral) {
		bait__gen__c__Gen_integer_literal(g, expr)
	} else if (expr instanceof bait__ast__MapInit) {
		bait__gen__c__Gen_map_init(g, expr)
	} else if (expr instanceof bait__ast__ParExpr) {
		bait__gen__c__Gen_par_expr(g, expr)
	} else if (expr instanceof bait__ast__PrefixExpr) {
		bait__gen__c__Gen_prefix_expr(g, expr)
	} else if (expr instanceof bait__ast__RangeExpr) {
		panic(from_js_string("ranges not implemented"))
	} else if (expr instanceof bait__ast__SelectorExpr) {
		bait__gen__c__Gen_selector_expr(g, expr)
	} else if (expr instanceof bait__ast__StringLiteral) {
		bait__gen__c__Gen_string_literal(g, expr)
	} else if (expr instanceof bait__ast__StringInterLiteral) {
		bait__gen__c__Gen_string_inter_literal(g, expr)
	} else if (expr instanceof bait__ast__StructInit) {
		bait__gen__c__Gen_struct_init(g, expr)
	} else if (expr instanceof bait__ast__TmpVar) {
		bait__gen__c__Gen_tmp_var(g)
	} else if (expr instanceof bait__ast__TypeOf) {
		bait__gen__c__Gen_type_of(g, expr)
	} else if (expr instanceof bait__ast__Void) {
	} else if (expr instanceof bait__ast__InvalidExpr) {
		panic(from_js_string("unexpected InvalidExpr"))
	}
}

function bait__gen__c__Gen_expr_string(g, expr) {
	const was_line_empty = g.empty_line
	const start = g.out.length
	bait__gen__c__Gen_expr(g, expr)
	const s = strings__Builder_substr(g.out, start, g.out.length)
	strings__Builder_truncate(g.out, start)
	g.empty_line = was_line_empty
	return string_trim_space(s)
}

function bait__gen__c__Gen_array_init(g, node) {
	const elem_type = bait__gen__c__Gen_typ(g, node.elem_type)
	if (eq(node.exprs.length, 0)) {
		bait__gen__c__Gen_write(g, from_js_string("new_array("))
		if (eq(node.length_expr, bait__ast__NO_EXPR)) {
			bait__gen__c__Gen_write(g, from_js_string("0, "))
		} else {
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.length_expr))
			bait__gen__c__Gen_write(g, from_js_string(", "))
		}
		if (eq(node.cap_expr, bait__ast__NO_EXPR)) {
			bait__gen__c__Gen_write(g, from_js_string("0, "))
		} else {
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.cap_expr))
			bait__gen__c__Gen_write(g, from_js_string(", "))
		}
		bait__gen__c__Gen_write(g, from_js_string(`sizeof(${elem_type.str}))`))
		return 
	}
	const len = node.exprs.length
	bait__gen__c__Gen_write(g, from_js_string(`new_array_from_c(${i32_str(len).str}, ${i32_str(len).str}, sizeof(${elem_type.str}), (${elem_type.str}[${i32_str(len).str}]){`))
	g.indent += 1
	for (let i = 0; i < node.exprs.length; i++) {
		const id = Array_get(node.exprs, i)
		bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, id), Array_get(node.expr_types, i), node.elem_type)
		bait__gen__c__Gen_write(g, from_js_string(", "))
	}
	g.indent -= 1
	bait__gen__c__Gen_write(g, from_js_string("})"))
}

function bait__gen__c__Gen_map_init(g, node) {
	const val_type_str = bait__gen__c__Gen_typ(g, node.val_type)
	if (eq(node.keys.length, 0)) {
		bait__gen__c__Gen_write(g, from_js_string(`new_map(sizeof(${val_type_str.str}), 0)`))
		return 
	}
	const len = node.keys.length
	bait__gen__c__Gen_write(g, from_js_string(`new_map_from_c(${i32_str(len).str}, sizeof(${val_type_str.str}), (string[${i32_str(len).str}]){`))
	for (let i = 0; i < node.keys.length; i++) {
		const key = Array_get(node.keys, i)
		bait__gen__c__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, key), node.key_type)
		if (i < i32(len - 1)) {
			bait__gen__c__Gen_write(g, from_js_string(", "))
		}
	}
	bait__gen__c__Gen_write(g, from_js_string(`}, (${val_type_str.str}[${i32_str(len).str}]){`))
	for (let i = 0; i < node.vals.length; i++) {
		const val = Array_get(node.vals, i)
		bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, val), Array_get(node.val_types, i), node.val_type)
		if (i < i32(len - 1)) {
			bait__gen__c__Gen_write(g, from_js_string(", "))
		}
	}
	bait__gen__c__Gen_write(g, from_js_string("})"))
}

function bait__gen__c__Gen_as_cast(g, node) {
	const inner = bait__ast__Pool_expr(g.pool, node.expr)
	if (eq(bait__gen__c__Gen_concrete_sym(g, node.target).kind, bait__ast__TypeKind.sum_type)) {
		bait__gen__c__Gen_expr_as(g, inner, node.expr_type, node.target)
		return 
	}
	const bait_from = bait__gen__c__Gen_unsmartcast_type(g, inner, node.expr_type)
	if (eq(bait__gen__c__Gen_concrete_sym(g, bait_from).kind, bait__ast__TypeKind.sum_type)) {
		bait__gen__c__Gen_sum_unwrap(g, inner, bait_from, node.target)
		return 
	}
	const type_str = bait__gen__c__Gen_typ(g, node.target)
	bait__gen__c__Gen_write(g, from_js_string(`(${type_str.str})(`))
	bait__gen__c__Gen_expr(g, inner)
	bait__gen__c__Gen_write(g, from_js_string(")"))
}

function bait__gen__c__Gen_bool_literal(g, node) {
	if (node.val) {
		bait__gen__c__Gen_write(g, from_js_string("true"))
	} else {
		bait__gen__c__Gen_write(g, from_js_string("false"))
	}
}

function bait__gen__c__Gen_char_literal(g, node) {
	if (eq(node.val.length, 0)) {
		bait__gen__c__Gen_write(g, from_js_string("0"))
		return 
	}
	if (string_eq(node.val, from_js_string("\\`"))) {
		bait__gen__c__Gen_write(g, from_js_string("'`'"))
		return 
	}
	const val = bait__util__escape__char(node.val, u8("'"))
	bait__gen__c__Gen_write(g, from_js_string(`'${val.str}'`))
}

function bait__gen__c__Gen_enum_val(g, node) {
	const enum_name = bait__ast__Table_get_sym(g.table, node.typ).mix_name
	bait__gen__c__Gen_write(g, bait__gen__c__enum_val_name(enum_name, node.val))
}

function bait__gen__c__Gen_float_literal(g, node) {
	bait__gen__c__Gen_write(g, node.val)
}

function bait__gen__c__Gen_hash_expr(g, node) {
	if (eq(node.lang, bait__ast__Language.js)) {
		return 
	}
	bait__gen__c__Gen_write(g, node.val)
}

function bait__gen__c__Gen_ident(g, node) {
	if (!eq(node.lang, bait__ast__Language.bait)) {
		bait__gen__c__Gen_write(g, node.name)
		return 
	}
	const name = bait__gen__c__Gen_ident_name(g, node)
	if (!eq(node.smartcast_from, 0)) {
		const field = bait__gen__c__Gen_sum_field(g, node.smartcast_from, name, node.smartcast_to)
		bait__gen__c__Gen_write(g, from_js_string(`(*${field.str})`))
		return 
	}
	bait__gen__c__Gen_write(g, name)
}

function bait__gen__c__Gen_ident_name(g, node) {
	const name = bait__gen__c__c_esc(bait__ast__Ident_full_name(node))
	if (eq(node.pkg.length, 0) && Array_contains_string(g.ref_vars, node.name)) {
		return from_js_string(`(*${name.str})`)
	}
	return name
}

function bait__gen__c__Gen_index_expr(g, node) {
	const sym = bait__ast__Table_get_sym(g.table, node.left_type)
	if (eq(sym.kind, bait__ast__TypeKind.map)) {
		const info = (sym.info).$clone()
		const val_type_str = bait__gen__c__Gen_typ(g, info.val_type)
		if (g.is_lhs_assign && !node.is_selector) {
			g.is_array_map_set = true
			bait__gen__c__Gen_write(g, from_js_string("map_set((Map*)&"))
			g.is_lhs_assign = false
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__c__Gen_write(g, from_js_string(", "))
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
			g.is_lhs_assign = true
			bait__gen__c__Gen_write(g, from_js_string(`, (${val_type_str.str}[])`))
		} else {
			const init_fun = bait__gen__c__Gen_map_init_fun(g, info.val_type)
			bait__gen__c__Gen_write(g, from_js_string(`(*(${val_type_str.str}*)(map_get_or_init(&`))
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__c__Gen_write(g, from_js_string(", "))
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
			bait__gen__c__Gen_write(g, from_js_string(`, ${init_fun.str})))`))
		}
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.array)) {
		const info = (sym.info).$clone()
		const elem_type_str = bait__gen__c__Gen_typ(g, info.elem_type)
		if (g.is_lhs_assign && !node.is_selector) {
			g.is_array_map_set = true
			bait__gen__c__Gen_write(g, from_js_string("Array_set(&"))
			g.is_lhs_assign = false
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__c__Gen_write(g, from_js_string(", "))
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
			g.is_lhs_assign = true
			bait__gen__c__Gen_write(g, from_js_string(`, (${elem_type_str.str}[])`))
		} else {
			bait__gen__c__Gen_write(g, from_js_string(`(*(${elem_type_str.str}*)(Array_get(`))
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__c__Gen_write(g, from_js_string(", "))
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
			bait__gen__c__Gen_write(g, from_js_string(")))"))
		}
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.string)) {
		bait__gen__c__Gen_write(g, from_js_string("string_get("))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__c__Gen_write(g, from_js_string(", "))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
		bait__gen__c__Gen_write(g, from_js_string(")"))
		return 
	}
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	bait__gen__c__Gen_write(g, from_js_string("["))
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.index))
	bait__gen__c__Gen_write(g, from_js_string("]"))
}

function bait__gen__c__Gen_infix_expr(g, node) {
	if (eq(node.op, bait__token__Token.key_is)) {
		bait__gen__c__Gen_sum_is(g, node)
		return 
	}
	const lsym = bait__gen__c__Gen_concrete_sym(g, node.left_type)
	if (Map_contains(lsym.overloads, bait__token__Token_c_repr(node.op))) {
		const overload = (Map_get_or_init(lsym.overloads, bait__token__Token_c_repr(node.op), () => new bait__ast__FunDecl({}))).$clone()
		if (eq(node.op, bait__token__Token.ne)) {
			bait__gen__c__Gen_write(g, from_js_string("!"))
		}
		bait__gen__c__Gen_write(g, bait__gen__c__c_esc(string_add(string_add(lsym.mix_name, from_js_string("_")), overload.name)))
		bait__gen__c__Gen_write(g, from_js_string("("))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__c__Gen_write(g, from_js_string(", "))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
		bait__gen__c__Gen_write(g, from_js_string(")"))
		return 
	}
	if ((eq(node.op, bait__token__Token.eq) || eq(node.op, bait__token__Token.ne)) && eq(bait__ast__Type_get_nr_amp(bait__gen__c__Gen_concrete_type(g, node.left_type)), 0)) {
		const eq_fun = bait__gen__c__Gen_equality_fun(g, node.left_type)
		if (eq_fun.length > 0) {
			if (eq(node.op, bait__token__Token.ne)) {
				bait__gen__c__Gen_write(g, from_js_string("!"))
			}
			bait__gen__c__Gen_write(g, eq_fun)
			bait__gen__c__Gen_write(g, from_js_string("("))
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
			bait__gen__c__Gen_write(g, from_js_string(", "))
			bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(g.pool, node.right), node.right_type, node.left_type)
			bait__gen__c__Gen_write(g, from_js_string(")"))
			return 
		}
	}
	const wrap_int_result = bait__ast__Type_is_int(node.left_type) && (bait__token__Token_is_math(node.op) || bait__token__Token_is_bitwise(node.op))
	if (wrap_int_result) {
		const type_str = bait__gen__c__Gen_typ(g, node.left_type)
		bait__gen__c__Gen_write(g, from_js_string(`(${type_str.str})(`))
	}
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	bait__gen__c__Gen_write(g, from_js_string(" "))
	bait__gen__c__Gen_write(g, bait__token__Token_c_repr(node.op))
	bait__gen__c__Gen_write(g, from_js_string(" "))
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
	if (wrap_int_result) {
		bait__gen__c__Gen_write(g, from_js_string(")"))
	}
}

function bait__gen__c__Gen_integer_literal(g, node) {
	if (string_starts_with(node.val, from_js_string("0o"))) {
		bait__gen__c__Gen_write(g, from_js_string("0"))
		bait__gen__c__Gen_write(g, string_substr(node.val, 2, node.val.length))
	} else if (string_starts_with(node.val, from_js_string("-0o"))) {
		bait__gen__c__Gen_write(g, from_js_string("-0"))
		bait__gen__c__Gen_write(g, string_substr(node.val, 3, node.val.length))
	} else {
		bait__gen__c__Gen_write(g, node.val)
	}
	if (eq(node.typ, bait__ast__U32_TYPE)) {
		bait__gen__c__Gen_write(g, from_js_string("U"))
	} else if (eq(node.typ, bait__ast__U64_TYPE)) {
		bait__gen__c__Gen_write(g, from_js_string("ULL"))
	} else if (eq(node.typ, bait__ast__I64_TYPE)) {
		bait__gen__c__Gen_write(g, from_js_string("LL"))
	}
}

function bait__gen__c__Gen_par_expr(g, node) {
	bait__gen__c__Gen_write(g, from_js_string("("))
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
	bait__gen__c__Gen_write(g, from_js_string(")"))
}

function bait__gen__c__Gen_prefix_expr(g, node) {
	const right = bait__ast__Pool_expr(g.pool, node.right)
	if (eq(node.op, bait__token__Token.amp) && right instanceof bait__ast__StructInit) {
		const init = (right).$clone()
		const type_str = bait__gen__c__Gen_typ(g, init.typ)
		bait__gen__c__Gen_write(g, from_js_string(`(${type_str.str}*)memcpy(malloc(sizeof(${type_str.str})), &`))
		bait__gen__c__Gen_struct_init(g, init)
		bait__gen__c__Gen_write(g, from_js_string(`, sizeof(${type_str.str}))`))
		return 
	}
	bait__gen__c__Gen_write(g, bait__token__Token_c_repr(node.op))
	bait__gen__c__Gen_expr(g, right)
}

function bait__gen__c__Gen_selector_expr(g, node) {
	if (string_eq(node.field_name, from_js_string("length")) && eq(bait__ast__Table_get_final_sym(g.table, bait__gen__c__Gen_concrete_sym(g, node.expr_type)).kind, bait__ast__TypeKind.map)) {
		bait__gen__c__Gen_write(g, from_js_string("map_len("))
		bait__gen__c__Gen_write(g, string_repeat(from_js_string("*"), bait__ast__Type_get_nr_amp(node.expr_type)))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
		bait__gen__c__Gen_write(g, from_js_string(")"))
		return 
	}
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
	if (bait__ast__Type_get_nr_amp(node.expr_type) > 0) {
		bait__gen__c__Gen_write(g, from_js_string("->"))
	} else {
		bait__gen__c__Gen_write(g, from_js_string("."))
	}
	bait__gen__c__Gen_write(g, bait__gen__c__c_esc(node.field_name))
}

function bait__gen__c__Gen_string_literal(g, node) {
	const val = bait__gen__c__c_string_val(node.val)
	bait__gen__c__Gen_write(g, from_js_string("from_c_string(\""))
	bait__gen__c__Gen_write(g, val)
	bait__gen__c__Gen_write(g, from_js_string("\")"))
}

function bait__gen__c__c_string_val(val) {
	return bait__util__escape__char(string_replace(bait__gen__c__unescape_dollar(val), from_js_string("\n"), from_js_string("\\n")), u8("\""))
}

function bait__gen__c__unescape_dollar(s) {
	if (!string_contains(s, from_js_string("\\$"))) {
		return s
	}
	let res = from_js_string("")
	let start = 0
	let is_escaped = false
	for (let i = 0; i < s.length; i += 1) {
		const c = string_get(s, i)
		if (eq(c, u8("$")) && is_escaped) {
			res = string_add(res, string_substr(s, start, i32(i - 1)))
			start = i
		}
		is_escaped = eq(c, u8("\\")) && !is_escaped
	}
	return string_add(res, string_substr(s, start, s.length))
}

function bait__gen__c__Gen_string_inter_literal(g, node) {
	const len = i32(node.vals.length + node.exprs.length)
	bait__gen__c__Gen_write(g, from_js_string(`interpolate(new_array_from_c(${i32_str(len).str}, ${i32_str(len).str}, sizeof(string), (string[${i32_str(len).str}]){`))
	for (let i = 0; i < node.vals.length; i++) {
		const val = Array_get(node.vals, i)
		const esc_val = bait__gen__c__c_string_val(val)
		bait__gen__c__Gen_write(g, from_js_string(`from_c_string("${esc_val.str}")`))
		bait__gen__c__Gen_write(g, from_js_string(", "))
		if (i < node.exprs.length) {
			bait__gen__c__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, Array_get(node.exprs, i)), Array_get(node.expr_types, i))
			bait__gen__c__Gen_write(g, from_js_string(", "))
		}
	}
	bait__gen__c__Gen_write(g, from_js_string("}))"))
}

function bait__gen__c__Gen_struct_init(g, node) {
	const type_str = bait__gen__c__Gen_typ(g, node.typ)
	bait__gen__c__Gen_write(g, from_js_string(`(${type_str.str}){`))
	let inited_fields = new bait_Array({ data: [], length: 0 })
	for (let _t971 = 0; _t971 < node.fields.length; _t971++) {
		const field = Array_get(node.fields, _t971)
		Array_push(inited_fields, field.name)
	}
	const fields = bait__gen__c__Gen_struct_fields(g, node.typ)
	for (let i = 0; i < fields.length; i++) {
		const field = Array_get(fields, i)
		const name = bait__gen__c__c_esc(field.name)
		bait__gen__c__Gen_write(g, from_js_string(`.${name.str} = `))
		const init_idx = Array_index_string(inited_fields, field.name)
		if (!eq(init_idx, -1)) {
			bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, Array_get(node.fields, init_idx).expr), Array_get(node.fields, init_idx).typ, field.typ)
		} else if (!eq(field.expr, bait__ast__NO_EXPR)) {
			bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, field.expr), field.expr_type, field.typ)
		} else if (bait__gen__c__Gen_needs_default_init(g, field.typ)) {
			bait__gen__c__Gen_default_value(g, field.typ)
		} else {
			bait__gen__c__Gen_write(g, bait__gen__c__Gen_zero_init(g, field.typ))
		}
		if (i < i32(fields.length - 1)) {
			bait__gen__c__Gen_write(g, from_js_string(", "))
		}
	}
	bait__gen__c__Gen_write(g, from_js_string("}"))
}

function bait__gen__c__Gen_needs_default_init(g, typ) {
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return false
	}
	const sym = bait__ast__Table_get_final_sym(g.table, bait__gen__c__Gen_concrete_sym(g, typ))
	if (eq(sym.kind, bait__ast__TypeKind.array) || eq(sym.kind, bait__ast__TypeKind.map)) {
		return true
	}
	if (!eq(sym.kind, bait__ast__TypeKind.struct_) && !eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		return false
	}
	{
		const _fi6 = bait__gen__c__Gen_struct_fields(g, typ)
		for (let _t976 = 0; _t976 < _fi6.length; _t976++) {
			const field = Array_get(_fi6, _t976)
			if (!eq(field.expr, bait__ast__NO_EXPR) || bait__gen__c__Gen_needs_default_init(g, field.typ)) {
				return true
			}
		}
	}
	return false
}

function bait__gen__c__Gen_default_value(g, typ) {
	const sym = bait__ast__Table_get_final_sym(g.table, bait__gen__c__Gen_concrete_sym(g, typ))
	if (eq(sym.kind, bait__ast__TypeKind.array)) {
		const info = (sym.info).$clone()
		bait__gen__c__Gen_write(g, from_js_string(`new_array(0, 0, sizeof(${bait__gen__c__Gen_typ(g, info.elem_type).str}))`))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.map)) {
		const info = (sym.info).$clone()
		bait__gen__c__Gen_write(g, from_js_string(`new_map(sizeof(${bait__gen__c__Gen_typ(g, info.val_type).str}), 0)`))
		return 
	}
	bait__gen__c__Gen_struct_init(g, new bait__ast__StructInit({ typ: typ }))
}

function bait__gen__c__Gen_map_init_fun(g, typ) {
	if (!bait__gen__c__Gen_needs_default_init(g, typ)) {
		return from_js_string("NULL")
	}
	const type_str = bait__gen__c__Gen_typ(g, typ)
	const fname = from_js_string(`_map_init_${type_str.str}`)
	if (Array_contains_string(g.generated_map_inits, fname)) {
		return fname
	}
	Array_push(g.generated_map_inits, fname)
	const old_out = g.out
	const old_indent = g.indent
	const old_empty_line = g.empty_line
	g.out = strings__new_builder(100)
	g.empty_line = false
	bait__gen__c__Gen_default_value(g, typ)
	const val = strings__Builder_str(g.out)
	g.out = old_out
	g.indent = old_indent
	g.empty_line = old_empty_line
	strings__Builder_write(g.fun_decls_out, from_js_string(`void ${fname.str}(void* p);\n`))
	strings__Builder_write(g.anon_funs_out, from_js_string(`void ${fname.str}(void* p) {\n\t*(${type_str.str}*)p = ${val.str};\n}\n`))
	return fname
}

function bait__gen__c__Gen_zero_init(g, typ) {
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return from_js_string("0")
	}
	const sym = bait__ast__Table_get_final_sym(g.table, bait__gen__c__Gen_concrete_sym(g, typ))
	if (eq(sym.kind, bait__ast__TypeKind.number) || eq(sym.kind, bait__ast__TypeKind.enum_) || eq(sym.kind, bait__ast__TypeKind.fun_) || eq(sym.kind, bait__ast__TypeKind.other)) {
		return from_js_string("0")
	}
	if (sym.info instanceof bait__ast__StructInfo) {
		const info = (sym.info).$clone()
		if (eq(info.fields.length, 0)) {
			return from_js_string("{}")
		}
	}
	return from_js_string("{0}")
}

function bait__gen__c__Gen_type_of(g, node) {
	const sym = bait__gen__c__Gen_concrete_sym(g, node.typ)
	const amp = string_repeat(from_js_string("*"), bait__ast__Type_get_nr_amp(node.typ))
	bait__gen__c__Gen_write(g, string_add(string_add(string_add(from_js_string("from_c_string(\""), amp), sym.mix_name), from_js_string("\")")))
}

function bait__gen__c__Gen_expr_to_string(g, expr, typ) {
	const sym = bait__ast__Table_get_sym(g.table, typ)
	if (eq(sym.kind, bait__ast__TypeKind.string)) {
		bait__gen__c__Gen_expr(g, expr)
		return 
	}
	const str_def = bait__ast__Table_get_method(g.table, sym, from_js_string("str"))
	if (str_def.name.length > 0) {
		const final_sym = bait__ast__Table_get_sym(g.table, Array_get(str_def.params, 0).typ)
		let name = bait__gen__c__c_esc(final_sym.mix_name)
		bait__gen__c__Gen_write(g, from_js_string(`${name.str}_str(`))
		bait__gen__c__Gen_deref_expr(g, expr, i32(bait__ast__Type_get_nr_amp(typ) - bait__ast__Type_get_nr_amp(Array_get(str_def.params, 0).typ)))
		bait__gen__c__Gen_write(g, from_js_string(")"))
		return 
	}
	if (eq(sym.kind, bait__ast__TypeKind.generic)) {
		bait__gen__c__Gen_expr_to_string(g, expr, Map_get_or_init(g.cur_concrete_types, sym.mix_name, () => 0))
		return 
	}
	const name = bait__gen__c__Gen_get_str_fun(g, typ)
	bait__gen__c__Gen_write(g, from_js_string(`${name.str}(`))
	bait__gen__c__Gen_deref_expr(g, expr, bait__ast__Type_get_nr_amp(typ))
	bait__gen__c__Gen_write(g, from_js_string(")"))
}

function bait__gen__c__Gen_deref_expr(g, expr, count) {
	if (count <= 0) {
		bait__gen__c__Gen_expr(g, expr)
		return 
	}
	bait__gen__c__Gen_write(g, string_repeat(from_js_string("*"), count))
	bait__gen__c__Gen_write(g, from_js_string("("))
	bait__gen__c__Gen_expr(g, expr)
	bait__gen__c__Gen_write(g, from_js_string(")"))
}


const bait__gen__c__PRINT_FUNS = new bait_Array({ data: [from_js_string("println"), from_js_string("eprintln"), from_js_string("print"), from_js_string("eprint")], length: 4 })
function bait__gen__c__Gen_anon_fun(g, node) {
	const decl = (bait__ast__Pool_stmt(g.pool, node.decl)).$clone()
	const was_line_empty = g.empty_line
	const start = g.out.length
	const last_indent = g.indent
	const last_fun = (g.cur_fun).$clone()
	g.indent = 0
	bait__gen__c__Gen_fun_decl(g, decl)
	g.cur_fun = last_fun.$clone()
	strings__Builder_write(g.anon_funs_out, strings__Builder_substr(g.out, start, g.out.length))
	strings__Builder_truncate(g.out, start)
	g.indent = last_indent
	g.empty_line = was_line_empty
	bait__gen__c__Gen_write(g, bait__gen__c__Gen_fun_decl_name(g, decl))
}

function bait__gen__c__Gen_fun_decl(g, node) {
	if (node.generic_names.length > 0 && eq(g.cur_concrete_types.length, 0)) {
		const gtypes = Map_get_or_init(g.table.generic_fun_types, node.key, () => new bait_Array({ data: [], length: 0 }))
		for (let _t990 = 0; _t990 < gtypes.length; _t990++) {
			const conc_types = Array_get(gtypes, _t990)
			for (let i = 0; i < node.generic_names.length; i++) {
				const gn = Array_get(node.generic_names, i)
				Map_set(g.cur_concrete_types, gn, Array_get(conc_types, i))
			}
			bait__gen__c__Gen_fun_decl(g, node)
			Map_clear(g.cur_concrete_types)
		}
		return 
	}
	g.cur_fun = node.$clone()
	const old_ref_vars = g.ref_vars
	g.ref_vars = new bait_Array({ data: [], length: 0 })
	const ret_sym = bait__ast__Table_get_sym(g.table, node.return_type)
	if (eq(ret_sym.kind, bait__ast__TypeKind.result)) {
		_t992 = bait__gen__c__Gen_result_type(g, ret_sym.parent)
	}
	const type_str = bait__gen__c__Gen_typ(g, node.return_type)
	const name = bait__gen__c__Gen_fun_decl_name(g, node)
	const s = from_js_string(`${type_str.str} ${name.str}(`)
	strings__Builder_write(g.fun_decls_out, s)
	bait__gen__c__Gen_write(g, s)
	bait__gen__c__Gen_fun_params(g, node.params, node.is_method)
	strings__Builder_write(g.fun_decls_out, from_js_string(");\n"))
	bait__gen__c__Gen_writeln(g, from_js_string(") {"))
	bait__gen__c__Gen_stmts(g, node.stmts)
	bait__gen__c__Gen_writeln(g, from_js_string("}\n"))
	g.ref_vars = old_ref_vars
}

function bait__gen__c__Gen_fun_decl_name(g, node) {
	let name = from_js_string("")
	if (node.is_method) {
		const sym = bait__ast__Table_get_sym(g.table, Array_get(node.params, 0).typ)
		name = bait__gen__c__c_name(string_add(string_add(sym.mix_name, from_js_string("_")), node.name))
	} else {
		if (string_eq(g.pkg, from_js_string("main")) || string_eq(g.pkg, from_js_string("builtin")) || node.is_test) {
			name = bait__gen__c__c_esc(node.name)
		} else {
			name = bait__gen__c__c_name(string_add(string_add(g.pkg, from_js_string(".")), node.name))
		}
	}
	if (g.cur_concrete_types.length > 0) {
		name = bait__gen__c__Gen_get_concrete_name(g, name, Map_values(g.cur_concrete_types))
	}
	return name
}

function bait__gen__c__Gen_fun_params(g, params, is_method) {
	for (let i = 0; i < params.length; i++) {
		const p = Array_get(params, i)
		let s = string_add(string_add(bait__gen__c__Gen_typ(g, p.typ), from_js_string(" ")), bait__gen__c__c_esc(p.name))
		if (bait__ast__Param_is_ref(p) && !(is_method && eq(i, 0))) {
			s = string_add(string_add(bait__gen__c__Gen_typ(g, p.typ), from_js_string("* ")), bait__gen__c__c_esc(p.name))
			Array_push(g.ref_vars, p.name)
		}
		strings__Builder_write(g.fun_decls_out, s)
		bait__gen__c__Gen_write(g, s)
		if (i < i32(params.length - 1)) {
			strings__Builder_write(g.fun_decls_out, from_js_string(", "))
			bait__gen__c__Gen_write(g, from_js_string(", "))
		}
	}
}

function bait__gen__c__Gen_call_expr(g, node) {
	if (eq(node.or_block.kind, bait__ast__OrKind.none)) {
		bait__gen__c__Gen_call_expr_no_or(g, node)
	} else {
		bait__gen__c__Gen_or_block(g, node)
	}
}

function bait__gen__c__Gen_call_expr_no_or(g, node) {
	if (bait__ast__CallExpr_is_expr_call(node)) {
		bait__gen__c__Gen_write(g, from_js_string("("))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__c__Gen_write(g, from_js_string(")("))
		bait__gen__c__Gen_call_args(g, node.args)
		bait__gen__c__Gen_write(g, from_js_string(")"))
		return 
	}
	if (node.is_field) {
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		if (bait__ast__Type_get_nr_amp(node.left_type) > 0) {
			bait__gen__c__Gen_write(g, from_js_string("->"))
		} else {
			bait__gen__c__Gen_write(g, from_js_string("."))
		}
		bait__gen__c__Gen_write(g, bait__gen__c__c_esc(node.name))
		bait__gen__c__Gen_write(g, from_js_string("("))
		bait__gen__c__Gen_call_args(g, node.args)
		bait__gen__c__Gen_write(g, from_js_string(")"))
		return 
	}
	let name = bait__gen__c__c_esc(bait__ast__CallExpr_full_name(node))
	if (node.is_method) {
		const sym = bait__gen__c__Gen_concrete_sym(g, node.left_type)
		const final_sym = bait__ast__Table_get_final_sym(g.table, sym)
		if (eq(final_sym.kind, bait__ast__TypeKind.array)) {
			if (string_eq(name, from_js_string("push"))) {
				bait__gen__c__Gen_gen_array_method(g, name, node, final_sym, true)
				return 
			}
			if (string_eq(name, from_js_string("push_many_with_len"))) {
				bait__gen__c__Gen_gen_array_method(g, name, node, final_sym, false)
				return 
			}
			if (string_eq(name, from_js_string("push_many"))) {
				bait__gen__c__Gen_gen_array_push_many(g, node)
				return 
			}
			if (string_eq(name, from_js_string("insert"))) {
				bait__gen__c__Gen_gen_array_insert(g, node)
				return 
			}
			if (string_eq(name, from_js_string("filter"))) {
				bait__gen__c__Gen_gen_array_filter(g, node)
				return 
			}
			if (string_eq(name, from_js_string("last"))) {
				const elem_type_str = bait__gen__c__Gen_typ(g, node.return_type)
				bait__gen__c__Gen_write(g, from_js_string(`(*(${elem_type_str.str}*)(Array_last(`))
				bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
				bait__gen__c__Gen_write(g, from_js_string(")))"))
				return 
			}
		}
		if (string_eq(name, from_js_string("str")) && bait__ast__Type_get_nr_amp(node.left_type) > 0 && !bait__ast__TypeSymbol_has_method(sym, from_js_string("str"))) {
			bait__gen__c__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, node.left), node.left_type)
			return 
		}
		name = bait__gen__c__c_name(string_add(string_add(sym.mix_name, from_js_string("_")), node.name))
	} else if (!eq(node.lang, bait__ast__Language.bait)) {
		name = string_replace(node.name, from_js_string("C."), from_js_string(""))
	}
	if (node.concrete_types.length > 0) {
		let conc_types = node.concrete_types
		if (g.cur_concrete_types.length > 0) {
			const key = bait__ast__inst_key(Map_values(g.cur_concrete_types))
			if (Map_contains(node.inst_types, key)) {
				conc_types = Map_get_or_init(node.inst_types, key, () => new bait_Array({ data: [], length: 0 }))
			}
		}
		name = bait__gen__c__Gen_get_concrete_name(g, name, conc_types)
	}
	bait__gen__c__Gen_write(g, name)
	if (!node.is_method && Array_contains_string(bait__gen__c__PRINT_FUNS, node.name)) {
		bait__gen__c__Gen_write(g, from_js_string("("))
		bait__gen__c__Gen_expr_to_string(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, 0).expr), Array_get(node.args, 0).typ)
		bait__gen__c__Gen_write(g, from_js_string(")"))
		return 
	}
	bait__gen__c__Gen_write(g, from_js_string("("))
	if (node.is_method) {
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		if (node.args.length > 0) {
			bait__gen__c__Gen_write(g, from_js_string(", "))
		}
	}
	bait__gen__c__Gen_call_args(g, node.args)
	bait__gen__c__Gen_write(g, from_js_string(")"))
}

function bait__gen__c__Gen_call_args(g, args) {
	for (let i = 0; i < args.length; i++) {
		const a = Array_get(args, i)
		if (a.is_ref_param) {
			bait__gen__c__Gen_ref_arg(g, a)
		} else if (eq(a.exp_type, bait__ast__ANY_TYPE)) {
			bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, a.expr), a.typ, a.exp_type)
		} else {
			bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(g.pool, a.expr), a.typ, a.exp_type)
		}
		if (i < i32(args.length - 1)) {
			bait__gen__c__Gen_write(g, from_js_string(", "))
		}
	}
}

function bait__gen__c__Gen_ref_arg(g, a) {
	const a_expr = bait__ast__Pool_expr(g.pool, a.expr)
	if (a_expr instanceof bait__ast__AsCast) {
		const cast = (a_expr).$clone()
		const cast_inner = bait__ast__Pool_expr(g.pool, cast.expr)
		const bait_from = bait__gen__c__Gen_unsmartcast_type(g, cast_inner, cast.expr_type)
		if (eq(bait__gen__c__Gen_concrete_sym(g, bait_from).kind, bait__ast__TypeKind.sum_type) && !eq(bait__gen__c__Gen_concrete_sym(g, cast.target).kind, bait__ast__TypeKind.sum_type) && eq(bait__ast__Type_get_nr_amp(cast.target), 0)) {
			bait__gen__c__Gen_sum_variant_ptr(g, cast_inner, bait_from, cast.target)
			return 
		}
	}
	if (bait__ast__is_lvalue(g.pool, a_expr)) {
		bait__gen__c__Gen_write(g, from_js_string("&"))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, a.expr))
		return 
	}
	bait__gen__c__Gen_write(g, from_js_string(`&(${bait__gen__c__Gen_typ(g, a.exp_type).str}[]){`))
	bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(g.pool, a.expr), a.typ, a.exp_type)
	bait__gen__c__Gen_write(g, from_js_string("}[0]"))
}

function bait__gen__c__Gen_gen_array_method(g, name, node, sym, cast) {
	bait__gen__c__Gen_write(g, from_js_string(`Array_${name.str}(`))
	if (eq(bait__ast__Type_get_nr_amp(node.left_type), 0)) {
		bait__gen__c__Gen_write(g, from_js_string("&"))
	}
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	if (cast) {
		const info = (sym.info).$clone()
		const type_str = bait__gen__c__Gen_typ(g, info.elem_type)
		bait__gen__c__Gen_write(g, from_js_string(`, (${type_str.str}[]){`))
		bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, 0).expr), Array_get(node.args, 0).typ, info.elem_type)
		bait__gen__c__Gen_write(g, from_js_string("}"))
	} else {
		bait__gen__c__Gen_write(g, from_js_string(", "))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, 0).expr))
	}
	for (let i = 1; i < node.args.length; i += 1) {
		bait__gen__c__Gen_write(g, from_js_string(", "))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, i).expr))
	}
	bait__gen__c__Gen_write(g, from_js_string(")"))
}

function bait__gen__c__Gen_gen_array_push_many(g, node) {
	bait__gen__c__Gen_write(g, from_js_string("Array_push_many("))
	if (eq(bait__ast__Type_get_nr_amp(node.left_type), 0)) {
		bait__gen__c__Gen_write(g, from_js_string("&"))
	}
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	if (bait__ast__is_lvalue(g.pool, bait__ast__Pool_expr(g.pool, Array_get(node.args, 0).expr))) {
		bait__gen__c__Gen_write(g, from_js_string(", &"))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, 0).expr))
	} else {
		bait__gen__c__Gen_write(g, from_js_string(", &(Array[]){"))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, 0).expr))
		bait__gen__c__Gen_write(g, from_js_string("}[0]"))
	}
	bait__gen__c__Gen_write(g, from_js_string(")"))
}

function bait__gen__c__Gen_gen_array_insert(g, node) {
	const elem_type = bait__gen__c__Gen_concrete_type(g, node.elem_type)
	bait__gen__c__Gen_write(g, from_js_string("Array_insert("))
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	bait__gen__c__Gen_write(g, from_js_string(", "))
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, 0).expr))
	bait__gen__c__Gen_write(g, from_js_string(`, (${bait__gen__c__Gen_typ(g, elem_type).str}[]){`))
	bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, 1).expr), Array_get(node.args, 1).typ, elem_type)
	bait__gen__c__Gen_write(g, from_js_string("})"))
}

function bait__gen__c__Gen_gen_array_filter(g, node) {
	const elem_type = bait__gen__c__Gen_concrete_type(g, node.elem_type)
	const elem_str = bait__gen__c__Gen_typ(g, elem_type)
	bait__gen__c__Gen_write(g, from_js_string("({ Array _filter_src = "))
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	bait__gen__c__Gen_write(g, from_js_string(`; ${bait__gen__c__Gen_typ(g, Array_get(node.args, 0).typ).str} _filter_cb = `))
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, Array_get(node.args, 0).expr))
	bait__gen__c__Gen_write(g, from_js_string(`; Array _filter_res = new_array(0, 0, sizeof(${elem_str.str})); `))
	bait__gen__c__Gen_write(g, from_js_string("for (i32 _filter_i = 0; _filter_i < _filter_src.length; _filter_i++) { "))
	bait__gen__c__Gen_write(g, from_js_string(`${elem_str.str} _filter_el = *(${elem_str.str}*)Array_get(_filter_src, _filter_i); `))
	bait__gen__c__Gen_write(g, from_js_string("if (_filter_cb(_filter_el)) { Array_push(&_filter_res, &_filter_el); } } "))
	bait__gen__c__Gen_write(g, from_js_string("_filter_res; })"))
}


function bait__gen__c__Gen_concrete_type(g, typ) {
	if (eq(g.cur_concrete_types.length, 0)) {
		return typ
	}
	const sym = bait__ast__Table_get_sym(g.table, typ)
	if (eq(sym.kind, bait__ast__TypeKind.generic)) {
		if (!Map_contains(g.cur_concrete_types, sym.mix_name)) {
			return typ
		}
		const conc = Map_get_or_init(g.cur_concrete_types, sym.mix_name, () => 0)
		return bait__ast__Type_set_nr_amp(conc, i32(bait__ast__Type_get_nr_amp(conc) + bait__ast__Type_get_nr_amp(typ)))
	}
	if (eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		const inst = (sym.info).$clone()
		let conc = new bait_Array({ data: [], length: 0 })
		let changed = false
		for (let _t1029 = 0; _t1029 < inst.concrete_types.length; _t1029++) {
			const t = Array_get(inst.concrete_types, _t1029)
			const ct = bait__gen__c__Gen_concrete_type(g, t)
			changed = changed || !eq(ct, t)
			Array_push(conc, ct)
		}
		if (!changed) {
			return typ
		}
		return bait__ast__Type_set_nr_amp(bait__ast__Table_find_or_register_generic_inst(g.table, sym.parent, conc), bait__ast__Type_get_nr_amp(typ))
	}
	if (eq(sym.kind, bait__ast__TypeKind.fun_)) {
		const info = (sym.info).$clone()
		let params = new bait_Array({ data: [], length: 0 })
		let changed = false
		for (let _t1031 = 0; _t1031 < info.param_types.length; _t1031++) {
			const t = Array_get(info.param_types, _t1031)
			const ct = bait__gen__c__Gen_concrete_type(g, t)
			changed = changed || !eq(ct, t)
			Array_push(params, ct)
		}
		const ret = bait__gen__c__Gen_concrete_type(g, info.return_type)
		changed = changed || !eq(ret, info.return_type)
		if (!changed) {
			return typ
		}
		return bait__ast__Type_set_nr_amp(bait__ast__Table_find_or_register_fun(g.table, params, ret, false), bait__ast__Type_get_nr_amp(typ))
	}
	return typ
}

function bait__gen__c__Gen_has_generic(g, typ) {
	const sym = bait__ast__Table_get_sym(g.table, typ)
	if (eq(sym.kind, bait__ast__TypeKind.generic)) {
		return true
	}
	if (eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		const inst = (sym.info).$clone()
		for (let _t1034 = 0; _t1034 < inst.concrete_types.length; _t1034++) {
			const t = Array_get(inst.concrete_types, _t1034)
			if (bait__gen__c__Gen_has_generic(g, t)) {
				return true
			}
		}
	}
	return false
}

function bait__gen__c__Gen_struct_fields(g, typ) {
	return bait__gen__c__Gen_sym_fields(g, bait__ast__Table_get_final_sym(g.table, bait__ast__Table_get_sym(g.table, bait__gen__c__Gen_concrete_type(g, typ))))
}

function bait__gen__c__Gen_sym_fields(g, sym) {
	if (eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		return bait__ast__Table_generic_inst_fields(g.table, sym)
	}
	const info = (sym.info).$clone()
	return info.fields
}

function bait__gen__c__Gen_is_c_struct(g, sym) {
	if (string_starts_with(sym.mix_name, from_js_string("C."))) {
		return false
	}
	if (eq(sym.kind, bait__ast__TypeKind.generic_inst)) {
		const inst = (sym.info).$clone()
		for (let _t1038 = 0; _t1038 < inst.concrete_types.length; _t1038++) {
			const t = Array_get(inst.concrete_types, _t1038)
			if (bait__gen__c__Gen_has_generic(g, t)) {
				return false
			}
		}
		return true
	}
	if (sym.info instanceof bait__ast__StructInfo) {
		const info = (sym.info).$clone()
		return eq(info.generic_names.length, 0)
	}
	return false
}


function bait__gen__c__Gen_if_match(g, node) {
	if (node.is_comptime) {
		if (node.ct_eval_branch >= 0) {
			bait__gen__c__Gen_stmts(g, Array_get(node.branches, node.ct_eval_branch).stmts)
		}
		return 
	}
	const tmp = bait__gen__c__Gen_new_temp_var(g)
	let cut = from_js_string("")
	if (node.is_expr) {
		cut = string_trim_left(bait__gen__c__Gen_cut_back_to(g, Array_last(g.stmt_offsets)), from_js_string("\t"))
		g.empty_line = true
		const typ = bait__gen__c__Gen_typ(g, node.typ)
		bait__gen__c__Gen_writeln(g, from_js_string(`${typ.str} ${tmp.str};`))
	} else {
		bait__gen__c__Gen_save_stmt_offset(g)
	}
	if (!eq(node.subject, bait__ast__NO_EXPR)) {
		bait__gen__c__Gen_save_stmt_offset(g)
		bait__gen__c__Gen_write(g, from_js_string(`${bait__gen__c__Gen_typ(g, node.subject_type).str} ${node.subject_var.str} = `))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.subject))
		bait__gen__c__Gen_writeln(g, from_js_string(";"))
	}
	for (let i = 0; i < node.branches.length; i++) {
		const b = Array_get(node.branches, i)
		if (i > 0) {
			bait__gen__c__Gen_write(g, from_js_string("} else "))
		}
		if (node.has_else && eq(i, i32(node.branches.length - 1))) {
			bait__gen__c__Gen_writeln(g, from_js_string("{"))
		} else {
			bait__gen__c__Gen_write(g, from_js_string("if ("))
			bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, b.cond))
			bait__gen__c__Gen_writeln(g, from_js_string(") {"))
		}
		const branch_start = g.out.length
		bait__gen__c__Gen_stmts(g, b.stmts)
		if (node.is_expr) {
			if (g.empty_line) {
				_t1049 = bait__gen__c__Gen_cut_before(g, u8("\n"))
			}
			const last_line_cut = string_trim_right(bait__gen__c__Gen_cut_before_any(g, from_js_string("\n\t")), from_js_string(";"))
			const branch_cut = string_trim_right(bait__gen__c__Gen_cut_back_to(g, branch_start), from_js_string("\n\t"))
			if (branch_cut.length > 0) {
				bait__gen__c__Gen_writeln(g, branch_cut)
			}
			if (eq(bait__gen__c__Gen_branch_type(g, b), bait__ast__VOID_TYPE)) {
				bait__gen__c__Gen_writeln(g, from_js_string(`\t${last_line_cut.str};`))
			} else {
				const value = bait__gen__c__Gen_sum_cast_str(g, last_line_cut, bait__gen__c__Gen_branch_type(g, b), node.typ)
				bait__gen__c__Gen_writeln(g, from_js_string(`\t${tmp.str} = ${value.str};`))
			}
		}
	}
	bait__gen__c__Gen_writeln(g, from_js_string("}"))
	bait__gen__c__Gen_save_stmt_offset(g)
	if (node.is_expr) {
		bait__gen__c__Gen_write(g, cut)
		bait__gen__c__Gen_write(g, tmp)
	}
}

function bait__gen__c__Gen_branch_type(g, branch) {
	const last = bait__ast__Pool_stmt(g.pool, Array_last(branch.stmts))
	let _t1053 = undefined
	if (last instanceof bait__ast__ExprStmt) {
		_t1053 = last.typ
	} else if (last instanceof bait__ast__IfMatch) {
		_t1053 = last.typ
	} else {
		_t1053 = bait__ast__VOID_TYPE
	}
	return _t1053
}


const bait__gen__c__RESERVED_LEN_3 = new bait_Array({ data: [from_js_string("int"), from_js_string("DIR")], length: 2 })
const bait__gen__c__RESERVED_LEN_4 = new bait_Array({ data: [from_js_string("goto"), from_js_string("main"), from_js_string("exit"), from_js_string("void"), from_js_string("long"), from_js_string("case"), from_js_string("char"), from_js_string("auto"), from_js_string("unix")], length: 9 })
const bait__gen__c__RESERVED_LEN_5 = new bait_Array({ data: [from_js_string("while"), from_js_string("union"), from_js_string("short"), from_js_string("float")], length: 4 })
const bait__gen__c__RESERVED_LEN_6 = new bait_Array({ data: [from_js_string("switch"), from_js_string("signed"), from_js_string("sizeof"), from_js_string("inline"), from_js_string("extern"), from_js_string("double")], length: 6 })
const bait__gen__c__RESERVED_LEN_7 = new bait_Array({ data: [from_js_string("typedef"), from_js_string("default")], length: 2 })
const bait__gen__c__RESERVED_LEN_8 = new bait_Array({ data: [from_js_string("volatile"), from_js_string("unsigned"), from_js_string("restrict"), from_js_string("register")], length: 4 })
function bait__gen__c__is_reserved(name) {
	let _t1054 = undefined
	if (eq(name.length, 2)) {
		_t1054 = string_eq(name, from_js_string("do"))
	} else if (eq(name.length, 3)) {
		_t1054 = Array_contains_string(bait__gen__c__RESERVED_LEN_3, name)
	} else if (eq(name.length, 4)) {
		_t1054 = Array_contains_string(bait__gen__c__RESERVED_LEN_4, name)
	} else if (eq(name.length, 5)) {
		_t1054 = Array_contains_string(bait__gen__c__RESERVED_LEN_5, name)
	} else if (eq(name.length, 6)) {
		_t1054 = Array_contains_string(bait__gen__c__RESERVED_LEN_6, name)
	} else if (eq(name.length, 7)) {
		_t1054 = Array_contains_string(bait__gen__c__RESERVED_LEN_7, name)
	} else if (eq(name.length, 8)) {
		_t1054 = Array_contains_string(bait__gen__c__RESERVED_LEN_8, name)
	} else {
		_t1054 = false
	}
	return _t1054
}


function bait__gen__c__Gen_result_name(g, value) {
	return bait__gen__c__c_esc(string_add(string_add(from_js_string("Result["), bait__gen__c__Gen_concrete_sym(g, value).mix_name), from_js_string("]")))
}

function bait__gen__c__Gen_result_type(g, value) {
	const name = bait__gen__c__Gen_result_name(g, value)
	if (Array_contains_string(g.generated_results, name)) {
		return name
	}
	Array_push(g.generated_results, name)
	strings__Builder_write(g.result_defs_out, from_js_string(`typedef struct ${name.str} ${name.str};\n`))
	bait__gen__c__Gen_write_value_struct(g, value)
	strings__Builder_write(g.type_impls_out, from_js_string(`struct ${name.str} {\n\tbool is_error;\n\tstring msg;\n`))
	if (!eq(value, bait__ast__VOID_TYPE)) {
		strings__Builder_write(g.type_impls_out, from_js_string(`\t${bait__gen__c__Gen_typ(g, value).str} data;\n`))
	}
	strings__Builder_write(g.type_impls_out, from_js_string("};\n"))
	return name
}

function bait__gen__c__Gen_write_result_types(g) {
	for (let _t1056 = 0; _t1056 < g.table.type_symbols.length; _t1056++) {
		const sym = Array_get(g.table.type_symbols, _t1056)
		if (eq(sym.kind, bait__ast__TypeKind.result) && !eq(bait__ast__Table_get_sym(g.table, sym.parent).kind, bait__ast__TypeKind.generic)) {
			_t1058 = bait__gen__c__Gen_result_type(g, sym.parent)
		}
	}
}

function bait__gen__c__Gen_return_error(g, msg) {
	const value = bait__ast__Table_get_sym(g.table, g.cur_fun.return_type).parent
	bait__gen__c__Gen_writeln(g, from_js_string(`return (${bait__gen__c__Gen_result_type(g, value).str}){ .is_error = true, .msg = ${msg.str} };`))
}

function bait__gen__c__Gen_return_result(g, node) {
	const expr = bait__ast__Pool_expr(g.pool, node.expr)
	if (expr instanceof bait__ast__StructInit) {
		if (eq(expr.typ, 0)) {
			bait__gen__c__Gen_return_value(g, node, expr)
			return 
		}
	}
	bait__gen__c__Gen_return_error(g, from_js_string(`(${bait__gen__c__Gen_expr_string(g, expr).str}).msg`))
}

function bait__gen__c__Gen_return_value(g, node, init) {
	const value = bait__ast__Table_get_sym(g.table, g.cur_fun.return_type).parent
	bait__gen__c__Gen_write(g, from_js_string(`return (${bait__gen__c__Gen_result_type(g, value).str}){ .is_error = false`))
	if (init.fields.length > 0) {
		bait__gen__c__Gen_write(g, from_js_string(", .data = "))
		bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(g.pool, Array_get(init.fields, 0).expr), node.typ, value)
	}
	bait__gen__c__Gen_writeln(g, from_js_string(" };"))
}

function bait__gen__c__Gen_or_block(g, node) {
	const uid = node.or_block.uid
	const cut = string_trim_left(bait__gen__c__Gen_cut_back_to(g, Array_last(g.stmt_offsets)), from_js_string("\t"))
	g.empty_line = true
	bait__gen__c__Gen_write(g, from_js_string(`${bait__gen__c__Gen_result_type(g, node.return_type).str} ${uid.str} = `))
	bait__gen__c__Gen_call_expr_no_or(g, node)
	bait__gen__c__Gen_writeln(g, from_js_string(";"))
	bait__gen__c__Gen_writeln(g, from_js_string(`if (${uid.str}.is_error) {`))
	if (eq(node.or_block.kind, bait__ast__OrKind.block)) {
		bait__gen__c__Gen_stmts(g, node.or_block.stmts)
	} else if (bait__ast__FunDecl_is_main(g.cur_fun)) {
		bait__gen__c__Gen_writeln(g, from_js_string(`\tpanic(${uid.str}.msg);`))
	} else {
		g.indent += 1
		bait__gen__c__Gen_return_error(g, from_js_string(`${uid.str}.msg`))
		g.indent -= 1
	}
	bait__gen__c__Gen_writeln(g, from_js_string("}"))
	bait__gen__c__Gen_save_stmt_offset(g)
	bait__gen__c__Gen_write(g, cut)
	if (!eq(node.return_type, bait__ast__VOID_TYPE)) {
		bait__gen__c__Gen_write(g, from_js_string(`${uid.str}.data`))
	}
}


function bait__gen__c__Gen_stmts(g, stmts) {
	bait__gen__c__Gen_save_stmt_offset(g)
	g.indent += 1
	for (let _t1063 = 0; _t1063 < stmts.length; _t1063++) {
		const id = Array_get(stmts, _t1063)
		bait__gen__c__Gen_stmt(g, bait__ast__Pool_stmt(g.pool, id))
	}
	g.indent -= 1
}

function bait__gen__c__Gen_stmt(g, stmt) {
	if (stmt instanceof bait__ast__AssertStmt) {
		bait__gen__c__Gen_assert_stmt(g, stmt)
	} else if (stmt instanceof bait__ast__AssignStmt) {
		bait__gen__c__Gen_assign_stmt(g, stmt)
	} else if (stmt instanceof bait__ast__Block) {
		bait__gen__c__Gen_block(g, stmt)
	} else if (stmt instanceof bait__ast__ConstDecl) {
		bait__gen__c__Gen_const_decl(g, stmt)
	} else if (stmt instanceof bait__ast__EnumDecl) {
	} else if (stmt instanceof bait__ast__ExprStmt) {
		bait__gen__c__Gen_expr_stmt(g, stmt)
	} else if (stmt instanceof bait__ast__ForLoop) {
		bait__gen__c__Gen_for_loop(g, stmt)
	} else if (stmt instanceof bait__ast__ForClassicLoop) {
		bait__gen__c__Gen_for_classic_loop(g, stmt)
	} else if (stmt instanceof bait__ast__ForInLoop) {
		bait__gen__c__Gen_for_in_loop(g, stmt)
	} else if (stmt instanceof bait__ast__FunDecl) {
		bait__gen__c__Gen_fun_decl(g, stmt)
	} else if (stmt instanceof bait__ast__StaticDecl) {
		bait__gen__c__Gen_static_decl(g, stmt)
	} else if (stmt instanceof bait__ast__IfMatch) {
		bait__gen__c__Gen_if_match(g, stmt)
	} else if (stmt instanceof bait__ast__InterfaceDecl) {
		bait__gen__c__Gen_interface_decl(g, stmt)
	} else if (stmt instanceof bait__ast__LoopControlStmt) {
		bait__gen__c__Gen_loop_control_stmt(g, stmt)
	} else if (stmt instanceof bait__ast__ReturnStmt) {
		bait__gen__c__Gen_return_stmt(g, stmt)
	} else if (stmt instanceof bait__ast__StructDecl) {
	} else if (stmt instanceof bait__ast__TypeDecl) {
	} else if (stmt instanceof bait__ast__Void) {
	} else if (stmt instanceof bait__ast__InvalidStmt) {
		panic(from_js_string("unexpected InvalidStmt"))
	}
}

function bait__gen__c__Gen_assign_stmt(g, node) {
	bait__gen__c__Gen_save_stmt_offset(g)
	const copy = !g.is_for_in_val
	g.is_for_in_val = false
	if (bait__ast__Pool_expr(g.pool, node.left) instanceof bait__ast__BlankIdent) {
		bait__gen__c__Gen_write(g, from_js_string("(void)("))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
		bait__gen__c__Gen_writeln(g, from_js_string(");"))
		return 
	}
	if (g.is_for_in_ref) {
		g.is_for_in_ref = false
		const left = (bait__ast__Pool_expr(g.pool, node.left)).$clone()
		bait__gen__c__Gen_write(g, from_js_string(`${bait__gen__c__Gen_typ(g, node.right_type).str}* ${bait__gen__c__c_esc(left.name).str} = &`))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
		bait__gen__c__Gen_writeln(g, from_js_string(";"))
		Array_push(g.ref_vars, left.name)
		return 
	}
	if (eq(node.op, bait__token__Token.decl_assign)) {
		const type_str = bait__gen__c__Gen_typ(g, node.right_type)
		bait__gen__c__Gen_write(g, from_js_string(`${type_str.str} `))
	} else if (bait__ast__Type_get_nr_amp(node.left_type) > bait__ast__Type_get_nr_amp(node.right_type) && bait__ast__Pool_expr(g.pool, node.left) instanceof bait__ast__Ident) {
		bait__gen__c__Gen_write(g, from_js_string("*"))
	}
	g.is_lhs_assign = true
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
	g.is_lhs_assign = false
	const lsym = bait__ast__Table_get_sym(g.table, node.left_type)
	if (Map_contains(lsym.overloads, bait__token__Token_c_repr(node.op))) {
		bait__gen__c__Gen_write(g, from_js_string(" = "))
		const overload = (Map_get_or_init(lsym.overloads, bait__token__Token_c_repr(node.op), () => new bait__ast__FunDecl({}))).$clone()
		bait__gen__c__Gen_write(g, bait__gen__c__c_esc(string_add(string_add(lsym.mix_name, from_js_string("_")), overload.name)))
		bait__gen__c__Gen_write(g, from_js_string("("))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.left))
		bait__gen__c__Gen_write(g, from_js_string(", "))
		bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.right))
		bait__gen__c__Gen_writeln(g, from_js_string(");"))
		return 
	}
	if (g.is_array_map_set) {
		g.is_array_map_set = false
		bait__gen__c__Gen_write(g, from_js_string("{"))
		bait__gen__c__Gen_assign_right(g, node, copy)
		bait__gen__c__Gen_writeln(g, from_js_string("});"))
		return 
	}
	bait__gen__c__Gen_write(g, from_js_string(" "))
	bait__gen__c__Gen_write(g, bait__token__Token_c_repr(node.op))
	bait__gen__c__Gen_write(g, from_js_string(" "))
	bait__gen__c__Gen_assign_right(g, node, copy)
	if (!g.is_for_loop_head) {
		bait__gen__c__Gen_writeln(g, from_js_string(";"))
	}
}

function bait__gen__c__Gen_assign_right(g, node, copy) {
	if (copy && (eq(node.op, bait__token__Token.assign) || eq(node.op, bait__token__Token.decl_assign))) {
		bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, node.right), node.right_type, node.left_type)
	} else {
		bait__gen__c__Gen_expr_as(g, bait__ast__Pool_expr(g.pool, node.right), node.right_type, node.left_type)
	}
}

function bait__gen__c__Gen_block(g, node) {
	bait__gen__c__Gen_save_stmt_offset(g)
	bait__gen__c__Gen_writeln(g, from_js_string("{"))
	bait__gen__c__Gen_stmts(g, node.stmts)
	bait__gen__c__Gen_writeln(g, from_js_string("}"))
}

function bait__gen__c__Gen_const_decl(g, node) {
	const pkg = bait__gen__c__c_name(g.pkg)
	const name = bait__gen__c__c_name(node.name)
	const full_name = string_add(string_add(pkg, from_js_string("__")), name)
	bait__gen__c__Gen_save_stmt_offset(g)
	const val = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.expr))
	if (string_contains(val, from_js_string("\n")) || bait__ast__Pool_expr(g.pool, node.expr) instanceof bait__ast__ArrayInit || bait__ast__Pool_expr(g.pool, node.expr) instanceof bait__ast__CallExpr || bait__ast__Pool_expr(g.pool, node.expr) instanceof bait__ast__MapInit) {
		const typ = bait__gen__c__Gen_typ(g, node.typ)
		bait__gen__c__Gen_init_global_in_main(g, full_name, typ, val)
	} else if (bait__ast__Type_is_int(node.typ)) {
		const typ = bait__gen__c__Gen_typ(g, node.typ)
		strings__Builder_write(g.type_impls_out, from_js_string(`static const ${typ.str} ${full_name.str} = ${val.str};\n`))
	} else {
		strings__Builder_write(g.type_impls_out, from_js_string(`#define ${full_name.str} ${val.str}\n`))
	}
}

function bait__gen__c__Gen_expr_stmt(g, node) {
	bait__gen__c__Gen_save_stmt_offset(g)
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.expr))
	if (!g.empty_line) {
		bait__gen__c__Gen_writeln(g, from_js_string(";"))
	}
}

function bait__gen__c__Gen_write_label(g, label) {
	if (label.length > 0) {
		bait__gen__c__Gen_writeln(g, from_js_string(`${bait__gen__c__c_esc(label).str}: ;`))
	}
}

function bait__gen__c__Gen_push_loop_continue_label(g, label) {
	const cont_label = bait__gen__c__Gen_new_temp_var(g)
	Array_push(g.loop_label_names, label)
	Array_push(g.loop_continue_targets, cont_label)
	return cont_label
}

function bait__gen__c__Gen_pop_loop_continue_label(g) {
	const last = i32(g.loop_label_names.length - 1)
	Array_delete(g.loop_label_names, last)
	Array_delete(g.loop_continue_targets, last)
}

function bait__gen__c__Gen_get_loop_continue_label(g, label) {
	for (let i = i32(g.loop_label_names.length - 1); i >= 0; i -= 1) {
		if (string_eq(Array_get(g.loop_label_names, i), label)) {
			return Array_get(g.loop_continue_targets, i)
		}
	}
	return bait__gen__c__c_esc(label)
}

function bait__gen__c__Gen_for_loop(g, node) {
	let continue_label = from_js_string("")
	if (node.label.length > 0) {
		continue_label = bait__gen__c__Gen_push_loop_continue_label(g, node.label)
	}
	bait__gen__c__Gen_write(g, from_js_string("while ("))
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.cond))
	bait__gen__c__Gen_writeln(g, from_js_string(") {"))
	bait__gen__c__Gen_stmts(g, node.stmts)
	if (continue_label.length > 0) {
		bait__gen__c__Gen_writeln(g, from_js_string(`${continue_label.str}: ;`))
		bait__gen__c__Gen_pop_loop_continue_label(g)
	}
	bait__gen__c__Gen_writeln(g, from_js_string("}"))
	bait__gen__c__Gen_write_label(g, node.label)
}

function bait__gen__c__Gen_for_classic_loop(g, node) {
	let continue_label = from_js_string("")
	if (node.label.length > 0) {
		continue_label = bait__gen__c__Gen_push_loop_continue_label(g, node.label)
	}
	g.is_for_loop_head = true
	bait__gen__c__Gen_write(g, from_js_string("for ("))
	bait__gen__c__Gen_stmt(g, bait__ast__Pool_stmt(g.pool, node.init))
	bait__gen__c__Gen_write(g, from_js_string("; "))
	bait__gen__c__Gen_expr(g, bait__ast__Pool_expr(g.pool, node.cond))
	bait__gen__c__Gen_write(g, from_js_string("; "))
	bait__gen__c__Gen_stmt(g, bait__ast__Pool_stmt(g.pool, node.inc))
	bait__gen__c__Gen_writeln(g, from_js_string(") {"))
	g.is_for_loop_head = false
	bait__gen__c__Gen_stmts(g, node.stmts)
	if (continue_label.length > 0) {
		bait__gen__c__Gen_writeln(g, from_js_string(`${continue_label.str}: ;`))
		bait__gen__c__Gen_pop_loop_continue_label(g)
	}
	bait__gen__c__Gen_writeln(g, from_js_string("}"))
	bait__gen__c__Gen_write_label(g, node.label)
}

function bait__gen__c__Gen_for_in_loop(g, node) {
	const sym = bait__ast__Table_get_sym(g.table, node.expr_type)
	if (eq(sym.kind, bait__ast__TypeKind.map)) {
		bait__gen__c__Gen_for_in_map(g, node)
		return 
	}
	let continue_label = from_js_string("")
	if (node.label.length > 0) {
		continue_label = bait__gen__c__Gen_push_loop_continue_label(g, node.label)
	}
	const i = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.idxvar))
	const container = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.expr))
	bait__gen__c__Gen_writeln(g, from_js_string(`for (i32 ${i.str} = 0; ${i.str} < ${container.str}.length; ${i.str}++) {`))
	bait__gen__c__Gen_for_in_body(g, node, !eq(sym.kind, bait__ast__TypeKind.string))
	if (continue_label.length > 0) {
		bait__gen__c__Gen_writeln(g, from_js_string(`${continue_label.str}: ;`))
		bait__gen__c__Gen_pop_loop_continue_label(g)
	}
	bait__gen__c__Gen_writeln(g, from_js_string("}"))
	bait__gen__c__Gen_write_label(g, node.label)
}

function bait__gen__c__Gen_for_in_body(g, node, can_ref) {
	const is_ref = node.valvar.is_mut && can_ref
	g.is_for_in_val = true
	g.is_for_in_ref = is_ref
	const old_ref_vars = Array_copy(g.ref_vars)
	bait__gen__c__Gen_stmts(g, node.stmts)
	g.ref_vars = old_ref_vars
}

function bait__gen__c__Gen_for_in_map(g, node) {
	let continue_label = from_js_string("")
	if (node.label.length > 0) {
		continue_label = bait__gen__c__Gen_push_loop_continue_label(g, node.label)
	}
	const container = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.expr))
	const keys_var = bait__gen__c__Gen_new_temp_var(g)
	bait__gen__c__Gen_writeln(g, from_js_string(`Array ${keys_var.str} = Map_keys(${container.str});`))
	const i = bait__gen__c__Gen_new_temp_var(g)
	const idxvar = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.idxvar))
	bait__gen__c__Gen_writeln(g, from_js_string(`for (i32 ${i.str} = 0; ${i.str} < ${keys_var.str}.length; ${i.str}++) {`))
	bait__gen__c__Gen_writeln(g, from_js_string(`\tstring ${idxvar.str} = *(string*)(Array_get(${keys_var.str}, ${i.str}));`))
	bait__gen__c__Gen_for_in_body(g, node, true)
	if (continue_label.length > 0) {
		bait__gen__c__Gen_writeln(g, from_js_string(`${continue_label.str}: ;`))
		bait__gen__c__Gen_pop_loop_continue_label(g)
	}
	bait__gen__c__Gen_writeln(g, from_js_string("}"))
	bait__gen__c__Gen_write_label(g, node.label)
}

function bait__gen__c__Gen_loop_control_stmt(g, node) {
	if (node.label.length > 0) {
		if (eq(node.kind, bait__token__Token.key_break)) {
			bait__gen__c__Gen_writeln(g, from_js_string(`goto ${bait__gen__c__c_esc(node.label).str};`))
		} else {
			bait__gen__c__Gen_writeln(g, from_js_string(`goto ${bait__gen__c__Gen_get_loop_continue_label(g, node.label).str};`))
		}
		return 
	}
	bait__gen__c__Gen_writeln(g, string_add(bait__token__Token_c_repr(node.kind), from_js_string(";")))
}

function bait__gen__c__Gen_static_decl(g, node) {
	const name = bait__gen__c__c_name(node.name)
	const pkg = bait__gen__c__c_name(g.pkg)
	const full_name = string_add(string_add(pkg, from_js_string("__")), name)
	bait__gen__c__Gen_save_stmt_offset(g)
	const expr = bait__gen__c__Gen_expr_string(g, bait__ast__Pool_expr(g.pool, node.expr))
	const typ = bait__gen__c__Gen_typ(g, node.typ)
	if (bait__gen__c__is_c_literal(bait__ast__Pool_expr(g.pool, node.expr))) {
		strings__Builder_write(g.globals_out, from_js_string(`${typ.str} ${full_name.str} = ${expr.str};\n`))
	} else {
		bait__gen__c__Gen_init_global_in_main(g, full_name, typ, expr)
	}
}

function bait__gen__c__is_c_literal(expr) {
	return expr instanceof bait__ast__IntegerLiteral || expr instanceof bait__ast__FloatLiteral || expr instanceof bait__ast__BoolLiteral || expr instanceof bait__ast__CharLiteral
}

function bait__gen__c__Gen_init_global_in_main(g, full_name, typ, val) {
	strings__Builder_write(g.globals_out, from_js_string(`${typ.str} ${full_name.str};\n`))
	const last_line = string_index_last(val, from_js_string("\n"))
	if (last_line < 0) {
		strings__Builder_write(g.main_inits_out, from_js_string(`\t${full_name.str} = ${val.str};\n`))
	} else {
		const stmts = string_substr(val, 0, i32(last_line + 1))
		const value = string_substr(val, i32(last_line + 1), val.length)
		strings__Builder_write(g.main_inits_out, from_js_string(`\t{\n${stmts.str}\t${full_name.str} = ${value.str};\n\t}\n`))
	}
}

function bait__gen__c__Gen_interface_decl(g, node) {
	if (!eq(node.lang, bait__ast__Language.bait)) {
		return 
	}
	bait__errors__err(g.path, node.pos, from_js_string("Bait interfaces are not yet supported"))
	exit(1)
}

function bait__gen__c__Gen_return_stmt(g, node) {
	bait__gen__c__Gen_save_stmt_offset(g)
	if (eq(bait__ast__Table_get_sym(g.table, g.cur_fun.return_type).kind, bait__ast__TypeKind.result)) {
		bait__gen__c__Gen_return_result(g, node)
		return 
	}
	bait__gen__c__Gen_write(g, from_js_string("return"))
	if (!eq(node.expr, bait__ast__NO_EXPR)) {
		bait__gen__c__Gen_write(g, from_js_string(" "))
		bait__gen__c__Gen_expr_value(g, bait__ast__Pool_expr(g.pool, node.expr), node.typ, g.cur_fun.return_type)
	}
	bait__gen__c__Gen_writeln(g, from_js_string(";"))
}


function bait__gen__c__Gen_write_sum_type(g, sym) {
	const cname = bait__gen__c__c_esc(sym.mix_name)
	const info = (sym.info).$clone()
	strings__Builder_write(g.type_defs_out, from_js_string(`typedef struct ${cname.str} ${cname.str};\n`))
	let variants = from_js_string("")
	for (let _t1091 = 0; _t1091 < info.variants.length; _t1091++) {
		const bait_var = Array_get(info.variants, _t1091)
		variants = string_add(variants, from_js_string(`\t\t${bait__gen__c__Gen_typ(g, bait_var).str}* ${bait__gen__c__Gen_variant_name(g, bait_var).str};\n`))
	}
	strings__Builder_write(g.sum_impls_out, from_js_string(`struct ${cname.str} {\n\tunion {\n`))
	strings__Builder_write(g.sum_impls_out, variants)
	strings__Builder_write(g.sum_impls_out, from_js_string("\t};\n\tint typ;\n};\n"))
}

function bait__gen__c__Gen_variant_name(g, variant) {
	return string_add(from_js_string("v_"), bait__gen__c__c_name(bait__ast__Table_get_sym(g.table, variant).mix_name))
}

function bait__gen__c__Gen_sum_field(g, sum, val, variant) {
	let _t1092 = undefined
	if (bait__ast__Type_get_nr_amp(sum) > 0) {
		_t1092 = from_js_string("->")
	} else {
		_t1092 = from_js_string(".")
	}
	const op = _t1092
	return from_js_string(`${val.str}${op.str}${bait__gen__c__Gen_variant_name(g, variant).str}`)
}

function bait__gen__c__Gen_unsmartcast_type(g, expr, typ) {
	if (expr instanceof bait__ast__Ident && !eq(expr.smartcast_from, 0)) {
		return expr.smartcast_from
	}
	return typ
}

function bait__gen__c__Gen_raw_sum_expr(g, expr) {
	if (expr instanceof bait__ast__Ident) {
		bait__gen__c__Gen_write(g, bait__gen__c__Gen_ident_name(g, expr))
		return 
	}
	bait__gen__c__Gen_expr(g, expr)
}

function bait__gen__c__Gen_is_variant_of(g, typ, sum) {
	const sym = bait__gen__c__Gen_concrete_sym(g, sum)
	if (bait__ast__Type_get_nr_amp(sum) > 0 || !eq(sym.kind, bait__ast__TypeKind.sum_type)) {
		return false
	}
	const info = (sym.info).$clone()
	return Array_contains_bait__ast__Type(info.variants, typ)
}

function bait__gen__c__Gen_sum_cast_fun(g, typ, sum) {
	const sum_name = bait__gen__c__c_esc(bait__gen__c__Gen_concrete_sym(g, sum).mix_name)
	const fname = from_js_string(`${bait__gen__c__Gen_variant_name(g, typ).str}_to_${sum_name.str}`)
	if (Array_contains_string(g.generated_sum_casts, fname)) {
		return fname
	}
	Array_push(g.generated_sum_casts, fname)
	const type_str = bait__gen__c__Gen_typ(g, typ)
	const field = bait__gen__c__Gen_variant_name(g, typ)
	strings__Builder_write(g.fun_decls_out, from_js_string(`${sum_name.str} ${fname.str}(${type_str.str} x);\n`))
	strings__Builder_write(g.auto_funs_out, from_js_string(`${sum_name.str} ${fname.str}(${type_str.str} x) {
	${type_str.str}* ptr = malloc(sizeof(${type_str.str}));
	memcpy(ptr, &x, sizeof(${type_str.str}));
	return (${sum_name.str}){ .${field.str} = ptr, .typ = ${i32_str(bait__ast__Type_idx(typ)).str} };
}\n\n`))
	return fname
}

function bait__gen__c__Gen_sum_cast_str(g, val, typ, exp) {
	if (bait__gen__c__Gen_is_variant_of(g, typ, exp)) {
		return from_js_string(`${bait__gen__c__Gen_sum_cast_fun(g, typ, exp).str}(${val.str})`)
	}
	return val
}

function bait__gen__c__Gen_is_ptr_to_value(g, typ, exp) {
	if (!eq(bait__ast__Type_get_nr_amp(typ), i32(bait__ast__Type_get_nr_amp(exp) + 1)) || !eq(bait__ast__Type_idx(typ), bait__ast__Type_idx(exp))) {
		return false
	}
	return eq(bait__gen__c__Gen_concrete_sym(g, exp).kind, bait__ast__TypeKind.struct_)
}

function bait__gen__c__Gen_is_value_to_ptr(g, expr, typ, exp) {
	if (!(expr instanceof bait__ast__StructInit) || !eq(bait__ast__Type_get_nr_amp(exp), i32(bait__ast__Type_get_nr_amp(typ) + 1)) || !eq(bait__ast__Type_idx(typ), bait__ast__Type_idx(exp))) {
		return false
	}
	return eq(bait__gen__c__Gen_concrete_sym(g, typ).kind, bait__ast__TypeKind.struct_)
}

function bait__gen__c__Gen_expr_as(g, expr, typ, exp) {
	if (bait__gen__c__Gen_is_variant_of(g, typ, exp)) {
		bait__gen__c__Gen_write(g, from_js_string(`${bait__gen__c__Gen_sum_cast_fun(g, typ, exp).str}(`))
		bait__gen__c__Gen_expr(g, expr)
		bait__gen__c__Gen_write(g, from_js_string(")"))
		return 
	}
	if (bait__gen__c__Gen_is_ptr_to_value(g, typ, exp)) {
		bait__gen__c__Gen_write(g, from_js_string("(*"))
		bait__gen__c__Gen_expr(g, expr)
		bait__gen__c__Gen_write(g, from_js_string(")"))
		return 
	}
	if (bait__gen__c__Gen_is_value_to_ptr(g, expr, typ, exp)) {
		const type_str = bait__gen__c__Gen_typ(g, typ)
		bait__gen__c__Gen_write(g, from_js_string(`(${type_str.str}*)memcpy(malloc(sizeof(${type_str.str})), &`))
		bait__gen__c__Gen_expr(g, expr)
		bait__gen__c__Gen_write(g, from_js_string(`, sizeof(${type_str.str}))`))
		return 
	}
	bait__gen__c__Gen_expr(g, expr)
}

function bait__gen__c__Gen_sum_variant_ptr(g, expr, sum, bait_target) {
	bait__gen__c__Gen_write(g, from_js_string(`${bait__gen__c__Gen_sum_checked_fun(g, sum, bait__ast__Type_set_nr_amp(bait_target, 0)).str}(`))
	if (bait__ast__Type_get_nr_amp(sum) > 0) {
		bait__gen__c__Gen_write(g, from_js_string("*"))
	}
	bait__gen__c__Gen_raw_sum_expr(g, expr)
	bait__gen__c__Gen_write(g, from_js_string(")"))
}

function bait__gen__c__Gen_sum_checked_fun(g, sum, variant) {
	const sum_sym = bait__gen__c__Gen_concrete_sym(g, sum)
	const sum_name = bait__gen__c__c_esc(sum_sym.mix_name)
	const fname = from_js_string(`${bait__gen__c__Gen_variant_name(g, variant).str}_from_${sum_name.str}`)
	if (Array_contains_string(g.generated_sum_casts, fname)) {
		return fname
	}
	Array_push(g.generated_sum_casts, fname)
	const info = (sum_sym.info).$clone()
	const type_str = bait__gen__c__Gen_typ(g, variant)
	const field = bait__gen__c__Gen_variant_name(g, variant)
	let cases = from_js_string("")
	for (let _t1104 = 0; _t1104 < info.variants.length; _t1104++) {
		const bait_var = Array_get(info.variants, _t1104)
		const name = bait__gen__c__c_string_val(bait__ast__Table_type_name(g.table, bait_var))
		cases = string_add(cases, from_js_string(`\t\tcase ${i32_str(bait__ast__Type_idx(bait_var)).str}: got = "${name.str}"; break;\n`))
	}
	const expected = bait__gen__c__c_string_val(bait__ast__Table_type_name(g.table, variant))
	strings__Builder_write(g.fun_decls_out, from_js_string(`${type_str.str}* ${fname.str}(${sum_name.str} x);\n`))
	strings__Builder_write(g.auto_funs_out, from_js_string(`${type_str.str}* ${fname.str}(${sum_name.str} x) {
	if (__builtin_expect(x.typ != ${i32_str(bait__ast__Type_idx(variant)).str}, 0)) {
		const char* got = "uninitialized";
		switch (x.typ) {
${cases.str}		default: break;
		}
		char buf[512];
		snprintf(buf, sizeof(buf), "invalid sum type cast: expected ${expected.str}, got %s", got);
		panic(from_c_string(buf));
	}
	return x.${field.str};
}\n\n`))
	return fname
}

function bait__gen__c__Gen_sum_unwrap(g, expr, sum, bait_target) {
	const deref = eq(bait__ast__Type_get_nr_amp(bait_target), 0)
	if (deref) {
		bait__gen__c__Gen_write(g, from_js_string("(*"))
	}
	bait__gen__c__Gen_sum_variant_ptr(g, expr, sum, bait_target)
	if (deref) {
		bait__gen__c__Gen_write(g, from_js_string(")"))
	}
}

function bait__gen__c__Gen_sum_is(g, node) {
	const left = bait__ast__Pool_expr(g.pool, node.left)
	const sum = bait__gen__c__Gen_unsmartcast_type(g, left, node.left_type)
	let _t1107 = undefined
	if (bait__ast__Type_get_nr_amp(sum) > 0) {
		_t1107 = from_js_string("->")
	} else {
		_t1107 = from_js_string(".")
	}
	const op = _t1107
	bait__gen__c__Gen_write(g, from_js_string("("))
	bait__gen__c__Gen_raw_sum_expr(g, left)
	bait__gen__c__Gen_write(g, from_js_string(`${op.str}typ == ${i32_str(bait__ast__Type_idx(node.right_type)).str})`))
}


function bait__gen__c__Gen_concrete_sym(g, typ) {
	return bait__ast__Table_get_sym(g.table, bait__gen__c__Gen_concrete_type(g, typ))
}

function bait__gen__c__Gen_typ(g, typ) {
	const conc = bait__gen__c__Gen_concrete_type(g, typ)
	const sym = bait__ast__Table_get_sym(g.table, conc)
	if (eq(sym.kind, bait__ast__TypeKind.result)) {
		return bait__gen__c__Gen_result_name(g, sym.parent)
	}
	bait__gen__c__Gen_type_def(g, sym)
	const ptrs = string_repeat(from_js_string("*"), bait__ast__Type_get_nr_amp(conc))
	if (eq(sym.kind, bait__ast__TypeKind.fun_)) {
		return string_add(bait__gen__c__fun_type_name(sym), ptrs)
	}
	if (string_starts_with(sym.mix_name, from_js_string("C."))) {
		const name = string_substr(sym.mix_name, 2, sym.mix_name.length)
		let _t1111 = undefined
		if (eq(sym.kind, bait__ast__TypeKind.struct_)) {
			_t1111 = from_js_string("struct ")
		} else if (eq(sym.kind, bait__ast__TypeKind.enum_)) {
			_t1111 = from_js_string("enum ")
		} else {
			_t1111 = from_js_string("")
		}
		const prefix = _t1111
		return string_add(string_add(prefix, name), ptrs)
	}
	let _t1112 = undefined
	if (eq(sym.kind, bait__ast__TypeKind.enum_)) {
		_t1112 = from_js_string("enum ")
	} else {
		_t1112 = from_js_string("")
	}
	const prefix = _t1112
	return string_add(string_add(prefix, bait__gen__c__c_name(sym.mix_name)), ptrs)
}

function bait__gen__c__fun_type_name(sym) {
	return bait__gen__c__c_esc(sym.mix_name)
}

function bait__gen__c__enum_val_name(enum_name, val) {
	if (string_starts_with(enum_name, from_js_string("C."))) {
		return bait__gen__c__c_esc(val)
	}
	return string_add(string_add(bait__gen__c__c_name(enum_name), from_js_string("__")), val)
}

function bait__gen__c__Gen_write_types(g) {
	for (let _t1113 = 0; _t1113 < g.table.type_symbols.length; _t1113++) {
		const sym = Array_get(g.table.type_symbols, _t1113)
		if (!eq(sym.kind, bait__ast__TypeKind.fun_)) {
			bait__gen__c__Gen_type_def(g, sym)
		}
	}
	bait__gen__c__Gen_write_struct_bodies(g)
	bait__gen__c__Gen_write_result_types(g)
}

function bait__gen__c__Gen_write_struct_bodies(g) {
	for (let _t1114 = 0; _t1114 < g.table.type_symbols.length; _t1114++) {
		const sym = Array_get(g.table.type_symbols, _t1114)
		bait__gen__c__Gen_write_struct_body(g, sym)
	}
}

function bait__gen__c__Gen_write_struct_body(g, sym) {
	if (!bait__gen__c__Gen_is_c_struct(g, sym) || Array_contains_string(g.generated_struct_bodies, sym.mix_name)) {
		return 
	}
	Array_push(g.generated_struct_bodies, sym.mix_name)
	let fields = from_js_string("")
	{
		const _fi7 = bait__gen__c__Gen_sym_fields(g, sym)
		for (let _t1115 = 0; _t1115 < _fi7.length; _t1115++) {
			const field = Array_get(_fi7, _t1115)
			bait__gen__c__Gen_write_value_struct(g, field.typ)
			fields = string_add(fields, from_js_string(`\t${bait__gen__c__Gen_typ(g, field.typ).str} ${bait__gen__c__c_esc(field.name).str};\n`))
		}
	}
	strings__Builder_write(g.type_impls_out, from_js_string(`struct ${bait__gen__c__c_esc(sym.mix_name).str} {\n`))
	strings__Builder_write(g.type_impls_out, fields)
	strings__Builder_write(g.type_impls_out, from_js_string("};\n"))
}

function bait__gen__c__Gen_write_value_struct(g, typ) {
	if (bait__ast__Type_get_nr_amp(typ) > 0) {
		return 
	}
	const sym = bait__gen__c__Gen_concrete_sym(g, typ)
	if (eq(sym.kind, bait__ast__TypeKind.alias_type)) {
		bait__gen__c__Gen_write_value_struct(g, sym.parent)
	} else {
		bait__gen__c__Gen_write_struct_body(g, sym)
	}
}

function bait__gen__c__Gen_type_def(g, sym) {
	if (eq(sym.kind, bait__ast__TypeKind.generic) || string_starts_with(sym.mix_name, from_js_string("C.")) || Array_contains_string(g.generated_type_defs, sym.mix_name)) {
		return 
	}
	Array_push(g.generated_type_defs, sym.mix_name)
	const cname = bait__gen__c__c_esc(sym.mix_name)
	if (bait__gen__c__Gen_is_c_struct(g, sym)) {
		strings__Builder_write(g.type_defs_out, from_js_string(`typedef struct ${cname.str} ${cname.str};\n`))
	} else if (eq(sym.kind, bait__ast__TypeKind.sum_type)) {
		bait__gen__c__Gen_write_sum_type(g, sym)
	} else if (sym.info instanceof bait__ast__ArrayInfo) {
		strings__Builder_write(g.type_defs_out, from_js_string(`typedef Array ${cname.str};\n`))
	} else if (sym.info instanceof bait__ast__MapInfo) {
		strings__Builder_write(g.type_defs_out, from_js_string(`typedef Map ${cname.str};\n`))
	} else if (eq(sym.kind, bait__ast__TypeKind.fun_)) {
		const info = (sym.info).$clone()
		const ret = bait__gen__c__Gen_typ(g, info.return_type)
		let params = new bait_Array({ data: [], length: 0 })
		for (let _t1119 = 0; _t1119 < info.param_types.length; _t1119++) {
			const param = Array_get(info.param_types, _t1119)
			Array_push(params, bait__gen__c__Gen_typ(g, param))
		}
		let _t1120 = undefined
		if (eq(params.length, 0)) {
			_t1120 = from_js_string("void")
		} else {
			_t1120 = Array_string_join(params, from_js_string(", "))
		}
		const param_str = _t1120
		strings__Builder_write(g.type_defs_out, from_js_string(`typedef ${ret.str} (*${bait__gen__c__fun_type_name(sym).str})(${param_str.str});\n`))
	} else if (eq(sym.kind, bait__ast__TypeKind.alias_type) || eq(sym.kind, bait__ast__TypeKind.number)) {
		const parent = bait__gen__c__Gen_typ(g, sym.parent)
		strings__Builder_write(g.type_defs_out, from_js_string(`typedef ${parent.str} ${cname.str};\n`))
	}
}

function bait__gen__c__Gen_write_enum_types(g, files) {
	for (let _t1120 = 0; _t1120 < files.length; _t1120++) {
		const file = Array_get(files, _t1120)
		for (let _t1120 = 0; _t1120 < file.stmts.length; _t1120++) {
			const id = Array_get(file.stmts, _t1120)
			const stmt = bait__ast__Pool_stmt(g.pool, id)
			if (stmt instanceof bait__ast__EnumDecl) {
				bait__gen__c__Gen_write_enum(g, stmt)
			}
		}
	}
}

function bait__gen__c__Gen_write_enum(g, node) {
	if (!eq(node.lang, bait__ast__Language.bait)) {
		return 
	}
	strings__Builder_write(g.type_defs_out, from_js_string(`enum ${bait__gen__c__c_esc(node.name).str} {\n`))
	for (let _t1122 = 0; _t1122 < node.fields.length; _t1122++) {
		const field = Array_get(node.fields, _t1122)
		const val = (bait__ast__Pool_expr(g.pool, field.expr)).val
		strings__Builder_write(g.type_defs_out, from_js_string(`\t${bait__gen__c__enum_val_name(node.name, field.name).str} = ${val.str},\n`))
	}
	strings__Builder_write(g.type_defs_out, from_js_string("};\n"))
}


function bait__transformer__Transformer_gen_test_main(t) {
	let test_main = new bait__ast__FunDecl({ name: from_js_string("main"), return_type: bait__ast__VOID_TYPE })
	if (t.gen_ctx.has_test_begin) {
		Array_push(test_main.stmts, bait__ast__Pool_add_stmt(t.pool, new bait__ast__ExprStmt({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__CallExpr({ name: from_js_string("testsuite_begin") })) })))
	}
	const esc_path = string_replace(t.path, from_js_string("\\"), from_js_string("\\\\"))
	Array_push(test_main.stmts, bait__ast__Pool_add_stmt(t.pool, new bait__ast__AssignStmt({ op: bait__token__Token.assign, left: bait__ast__Pool_add_expr(t.pool, new bait__ast__SelectorExpr({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: from_js_string("builtin__test_runner") })), field_name: from_js_string("file") })), right: bait__ast__Pool_add_expr(t.pool, new bait__ast__StringLiteral({ val: esc_path })) })))
	for (let _t1123 = 0; _t1123 < t.gen_ctx.test_fun_names.length; _t1123++) {
		const name = Array_get(t.gen_ctx.test_fun_names, _t1123)
		Array_push(test_main.stmts, bait__ast__Pool_add_stmt(t.pool, new bait__ast__AssignStmt({ op: bait__token__Token.assign, left: bait__ast__Pool_add_expr(t.pool, new bait__ast__SelectorExpr({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: from_js_string("builtin__test_runner") })), field_name: from_js_string("fun_name") })), right: bait__ast__Pool_add_expr(t.pool, new bait__ast__StringLiteral({ val: name })) })))
		Array_push(test_main.stmts, bait__ast__Pool_add_stmt(t.pool, new bait__ast__ExprStmt({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__CallExpr({ name: name })) })))
	}
	if (t.gen_ctx.has_test_end) {
		Array_push(test_main.stmts, bait__ast__Pool_add_stmt(t.pool, new bait__ast__ExprStmt({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__CallExpr({ name: from_js_string("testsuite_end") })) })))
	}
	Array_push(test_main.stmts, bait__ast__Pool_add_stmt(t.pool, new bait__ast__ExprStmt({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__CallExpr({ name: from_js_string("exit"), args: new bait_Array({ data: [new bait__ast__CallArg({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__HashExpr({ val: from_js_string("TestRunner_exit_code(builtin__test_runner)") })) })], length: 1 }) })) })))
	return new bait__ast__File({ pkg_name: from_js_string("main"), stmts: new bait_Array({ data: [bait__ast__Pool_add_stmt(t.pool, test_main)], length: 1 }) })
}


function bait__transformer__Transformer({ prefs = new bait__preference__Prefs({}), pool = null, gen_ctx = null, path = from_js_string(""), pkg = from_js_string(""), default_funs = new bait_Array({ data: [], length: 0 }), match_subjects = 0, for_in_containers = 0, for_loop_flags = 0, target_vars = 0 }) {
	this.prefs = prefs
	this.pool = pool
	this.gen_ctx = gen_ctx
	this.path = path
	this.pkg = pkg
	this.default_funs = default_funs
	this.match_subjects = match_subjects
	this.for_in_containers = for_in_containers
	this.for_loop_flags = for_loop_flags
	this.target_vars = target_vars
}
function bait__transformer__Transformer$C(o) {
	this.prefs = o.prefs ? o.prefs.$clone() : o.prefs
	this.pool = o.pool
	this.gen_ctx = o.gen_ctx
	this.path = o.path
	this.pkg = o.pkg
	this.default_funs = o.default_funs ? new bait_Array({ data: [...o.default_funs.data], length: o.default_funs.length }) : o.default_funs
	this.match_subjects = o.match_subjects
	this.for_in_containers = o.for_in_containers
	this.for_loop_flags = o.for_loop_flags
	this.target_vars = o.target_vars
}
bait__transformer__Transformer$C.prototype = bait__transformer__Transformer.prototype
bait__transformer__Transformer.prototype.$clone = function () { return new bait__transformer__Transformer$C(this) }
function bait__transformer__Transformer_transform_files(t, files) {
	for (let _t1124 = 0; _t1124 < files.$v.length; _t1124++) {
		const file = new $IdxRef(files.$v, _t1124)
		t.path = file.$v.path
		t.pkg = file.$v.pkg_name
		bait__transformer__Transformer_stmts(t, file.$v.stmts)
		Array_push_many(file.$v.stmts, t.default_funs)
		t.default_funs = new bait_Array({ data: [], length: 0 })
	}
	if (t.prefs.is_test) {
		Array_push(files.$v, bait__transformer__Transformer_gen_test_main(t))
	}
}

function bait__transformer__Transformer_stmts(t, stmts) {
	for (let _t1125 = 0; _t1125 < stmts.length; _t1125++) {
		const id = Array_get(stmts, _t1125)
		bait__transformer__Transformer_stmt_id(t, id)
	}
}

function bait__transformer__Transformer_stmt_id(t, id) {
	let stmt = bait__ast__Pool_stmt(t.pool, id)
	bait__ast__Pool_set_stmt(t.pool, id, bait__transformer__Transformer_stmt(t, { get $v() { return stmt }, set $v($n) { stmt = $n } }))
}

function bait__transformer__Transformer_stmt(t, stmt) {
	const _t1127 = stmt.$v
	if (_t1127 instanceof bait__ast__AssertStmt) {
		return bait__transformer__Transformer_assert_stmt(t, stmt)
	} else if (_t1127 instanceof bait__ast__AssignStmt) {
		return bait__transformer__Transformer_assign_stmt(t, stmt)
	} else if (_t1127 instanceof bait__ast__Block) {
		bait__transformer__Transformer_stmts(t, stmt.$v.stmts)
	} else if (_t1127 instanceof bait__ast__ConstDecl) {
		return bait__transformer__Transformer_const_decl(t, stmt.$v)
	} else if (_t1127 instanceof bait__ast__ExprStmt) {
		bait__transformer__Transformer_expr_id(t, stmt.$v.expr)
	} else if (_t1127 instanceof bait__ast__EnumDecl) {
		for (let _t1127 = 0; _t1127 < stmt.$v.fields.length; _t1127++) {
			const field = Array_get(stmt.$v.fields, _t1127)
			bait__transformer__Transformer_expr_id(t, field.expr)
		}
	} else if (_t1127 instanceof bait__ast__ForLoop) {
		bait__transformer__Transformer_for_loop(t, stmt)
	} else if (_t1127 instanceof bait__ast__ForClassicLoop) {
		return bait__transformer__Transformer_for_classic_loop(t, stmt)
	} else if (_t1127 instanceof bait__ast__ForInLoop) {
		return bait__transformer__Transformer_for_in_loop(t, stmt)
	} else if (_t1127 instanceof bait__ast__FunDecl) {
		return bait__transformer__Transformer_fun_decl(t, stmt)
	} else if (_t1127 instanceof bait__ast__StaticDecl) {
		bait__transformer__Transformer_expr_id(t, stmt.$v.expr)
	} else if (_t1127 instanceof bait__ast__IfMatch) {
		bait__transformer__Transformer_if_match(t, stmt)
	} else if (_t1127 instanceof bait__ast__InterfaceDecl) {
	} else if (_t1127 instanceof bait__ast__LoopControlStmt) {
	} else if (_t1127 instanceof bait__ast__ReturnStmt) {
		bait__transformer__Transformer_return_stmt(t, stmt)
	} else if (_t1127 instanceof bait__ast__StructDecl) {
		bait__transformer__Transformer_struct_decl(t, stmt)
	} else if (_t1127 instanceof bait__ast__TypeDecl) {
	} else if (_t1127 instanceof bait__ast__Void) {
	} else if (_t1127 instanceof bait__ast__InvalidStmt) {
	}
	return stmt.$v
}

function bait__transformer__Transformer_expr(t, expr) {
	const _t1129 = expr.$v
	if (_t1129 instanceof bait__ast__AnonFun) {
		bait__transformer__Transformer_stmt_id(t, expr.$v.decl)
	} else if (_t1129 instanceof bait__ast__ArrayInit) {
		bait__transformer__Transformer_exprs(t, expr.$v.exprs)
		bait__transformer__Transformer_expr_id(t, expr.$v.length_expr)
		bait__transformer__Transformer_expr_id(t, expr.$v.cap_expr)
	} else if (_t1129 instanceof bait__ast__AsCast) {
		bait__transformer__Transformer_expr_id(t, expr.$v.expr)
	} else if (_t1129 instanceof bait__ast__BlankIdent) {
	} else if (_t1129 instanceof bait__ast__BoolLiteral) {
	} else if (_t1129 instanceof bait__ast__CallExpr) {
		bait__transformer__Transformer_call_expr(t, expr)
	} else if (_t1129 instanceof bait__ast__CharLiteral) {
	} else if (_t1129 instanceof bait__ast__ComptimeVar) {
	} else if (_t1129 instanceof bait__ast__EnumVal) {
	} else if (_t1129 instanceof bait__ast__FloatLiteral) {
	} else if (_t1129 instanceof bait__ast__HashExpr) {
	} else if (_t1129 instanceof bait__ast__Ident) {
	} else if (_t1129 instanceof bait__ast__IfMatch) {
		bait__transformer__Transformer_if_match(t, expr)
	} else if (_t1129 instanceof bait__ast__IndexExpr) {
		return bait__transformer__Transformer_index_expr(t, expr.$v)
	} else if (_t1129 instanceof bait__ast__InfixExpr) {
		bait__transformer__Transformer_infix_expr(t, expr)
	} else if (_t1129 instanceof bait__ast__IntegerLiteral) {
	} else if (_t1129 instanceof bait__ast__MapInit) {
		bait__transformer__Transformer_exprs(t, expr.$v.keys)
		bait__transformer__Transformer_exprs(t, expr.$v.vals)
	} else if (_t1129 instanceof bait__ast__ParExpr) {
		bait__transformer__Transformer_expr_id(t, expr.$v.expr)
	} else if (_t1129 instanceof bait__ast__PrefixExpr) {
		bait__transformer__Transformer_expr_id(t, expr.$v.right)
	} else if (_t1129 instanceof bait__ast__RangeExpr) {
		bait__transformer__Transformer_expr_id(t, expr.$v.low)
		bait__transformer__Transformer_expr_id(t, expr.$v.high)
	} else if (_t1129 instanceof bait__ast__SelectorExpr) {
		bait__transformer__Transformer_expr_id(t, expr.$v.expr)
	} else if (_t1129 instanceof bait__ast__StringLiteral) {
	} else if (_t1129 instanceof bait__ast__StringInterLiteral) {
		bait__transformer__Transformer_exprs(t, expr.$v.exprs)
	} else if (_t1129 instanceof bait__ast__StructInit) {
		bait__transformer__Transformer_struct_init(t, expr)
	} else if (_t1129 instanceof bait__ast__TmpVar) {
	} else if (_t1129 instanceof bait__ast__TypeOf) {
		bait__transformer__Transformer_expr_id(t, expr.$v.expr)
	} else if (_t1129 instanceof bait__ast__Void) {
	} else if (_t1129 instanceof bait__ast__InvalidExpr) {
	}
	return expr.$v
}

function bait__transformer__Transformer_expr_id(t, id) {
	if (eq(id, bait__ast__NO_EXPR)) {
		return 
	}
	let expr = bait__ast__Pool_expr(t.pool, id)
	bait__ast__Pool_set_expr(t.pool, id, bait__transformer__Transformer_expr(t, { get $v() { return expr }, set $v($n) { expr = $n } }))
}

function bait__transformer__Transformer_exprs(t, ids) {
	for (let _t1130 = 0; _t1130 < ids.length; _t1130++) {
		const id = Array_get(ids, _t1130)
		bait__transformer__Transformer_expr_id(t, id)
	}
}

function bait__transformer__Transformer_assert_stmt(t, node) {
	bait__transformer__Transformer_expr_id(t, node.$v.expr)
	if (!t.prefs.is_test) {
		return new bait__ast__IfMatch({ branches: new bait_Array({ data: [new bait__ast__IfBranch({ cond: bait__ast__Pool_add_expr(t.pool, new bait__ast__PrefixExpr({ op: bait__token__Token.key_not, right: bait__ast__Pool_add_expr(t.pool, new bait__ast__ParExpr({ expr: node.$v.expr })) })), stmts: new bait_Array({ data: [bait__ast__Pool_add_stmt(t.pool, new bait__ast__ExprStmt({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__CallExpr({ name: from_js_string("panic"), args: new bait_Array({ data: [new bait__ast__CallArg({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__StringLiteral({ val: from_js_string("assert failed") })) })], length: 1 }) })) }))], length: 1 }) })], length: 1 }) })
	}
	return node.$v.$clone()
}

function bait__transformer__Transformer_assign_stmt(t, node) {
	bait__transformer__Transformer_expr_id(t, node.$v.left)
	bait__transformer__Transformer_expr_id(t, node.$v.right)
	if (bait__token__Token_is_math_assign(node.$v.op) && (bait__ast__Pool_expr(t.pool, node.$v.left) instanceof bait__ast__IndexExpr || (eq(t.prefs.backend, bait__preference__Backend.js) && eq(node.$v.op, bait__token__Token.div_assign)))) {
		return bait__transformer__Transformer_split_math_assign(t, node)
	}
	if (eq(t.prefs.backend, bait__preference__Backend.c) && bait__ast__Pool_expr(t.pool, node.$v.left) instanceof bait__ast__BlankIdent) {
		node.$v.op = bait__token__Token.decl_assign
		return new bait__ast__Block({ stmts: new bait_Array({ data: [bait__ast__Pool_add_stmt(t.pool, node.$v)], length: 1 }) })
	}
	return node.$v.$clone()
}

function bait__transformer__Transformer_split_math_assign(t, node) {
	let decls = new bait_Array({ data: [], length: 0 })
	bait__transformer__Transformer_target_once(t, node.$v.left, { get $v() { return decls }, set $v($n) { decls = $n } })
	let right = node.$v.right
	if (bait__ast__Pool_expr(t.pool, right) instanceof bait__ast__InfixExpr) {
		right = bait__ast__Pool_add_expr(t.pool, new bait__ast__ParExpr({ expr: right }))
	}
	node.$v.right = bait__ast__Pool_add_expr(t.pool, new bait__ast__InfixExpr({ op: bait__token__Token_math_from_assign(node.$v.op), left_type: node.$v.left_type, right_type: node.$v.right_type, left: bait__ast__Pool_add_expr(t.pool, bait__ast__Pool_expr(t.pool, node.$v.left)), right: right }))
	node.$v.op = bait__token__Token.assign
	if (eq(decls.length, 0)) {
		return node.$v.$clone()
	}
	Array_push(decls, bait__ast__Pool_add_stmt(t.pool, node.$v))
	return new bait__ast__Block({ stmts: decls })
}

function bait__transformer__Transformer_target_once(t, id, decls) {
	let expr = bait__ast__Pool_expr(t.pool, id)
	if (expr instanceof bait__ast__IndexExpr) {
		expr.left = bait__transformer__Transformer_container_once(t, expr.left, expr.left_type, decls)
		expr.index = bait__transformer__Transformer_bind_once(t, expr.index, expr.index_type, decls)
	} else if (expr instanceof bait__ast__SelectorExpr) {
		expr.expr = bait__transformer__Transformer_container_once(t, expr.expr, expr.expr_type, decls)
	} else {
	}
}

function bait__transformer__Transformer_container_once(t, id, typ, decls) {
	if (bait__ast__Pool_expr(t.pool, id) instanceof bait__ast__CallExpr) {
		return bait__transformer__Transformer_bind_once(t, id, typ, decls)
	}
	bait__transformer__Transformer_target_once(t, id, decls)
	return id
}

function bait__transformer__Transformer_bind_once(t, id, typ, decls) {
	if (bait__transformer__Transformer_is_pure(t, bait__ast__Pool_expr(t.pool, id))) {
		return id
	}
	t.target_vars += 1
	const name = from_js_string(`_tv${i32_str(t.target_vars).str}`)
	Array_push(decls.$v, bait__ast__Pool_add_stmt(t.pool, new bait__ast__AssignStmt({ op: bait__token__Token.decl_assign, left_type: typ, right_type: typ, left: bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: name })), right: id })))
	return bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: name }))
}

function bait__transformer__Transformer_const_decl(t, node) {
	if (!eq(node.lang, bait__ast__Language.bait)) {
		return new bait__ast__Void({})
	}
	bait__transformer__Transformer_expr_id(t, node.expr)
	return node.$clone()
}

function bait__transformer__Transformer_for_loop(t, node) {
	const needs_stmts = bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.$v.cond))
	bait__transformer__Transformer_expr_id(t, node.$v.cond)
	bait__transformer__Transformer_stmts(t, node.$v.stmts)
	if (needs_stmts) {
		Array_insert(node.$v.stmts, 0, bait__transformer__Transformer_break_unless(t, node.$v.cond))
		node.$v.cond = bait__ast__Pool_add_expr(t.pool, new bait__ast__BoolLiteral({ val: true }))
	}
}

function bait__transformer__Transformer_for_classic_loop(t, node) {
	const init_needs_stmts = bait__transformer__Transformer_stmt_needs_stmts(t, bait__ast__Pool_stmt(t.pool, node.$v.init))
	const cond_needs_stmts = bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.$v.cond))
	const inc_needs_stmts = bait__transformer__Transformer_stmt_needs_stmts(t, bait__ast__Pool_stmt(t.pool, node.$v.inc))
	if (init_needs_stmts) {
		bait__transformer__Transformer_stmt_id(t, node.$v.init)
	} else {
		let init = bait__ast__Pool_stmt(t.pool, node.$v.init)
		_t1142 = bait__transformer__Transformer_stmt(t, { get $v() { return init }, set $v($n) { init = $n } })
	}
	bait__transformer__Transformer_expr_id(t, node.$v.cond)
	if (inc_needs_stmts) {
		bait__transformer__Transformer_stmt_id(t, node.$v.inc)
	} else {
		let inc = bait__ast__Pool_stmt(t.pool, node.$v.inc)
		_t1144 = bait__transformer__Transformer_stmt(t, { get $v() { return inc }, set $v($n) { inc = $n } })
	}
	bait__transformer__Transformer_stmts(t, node.$v.stmts)
	let before = new bait_Array({ data: [], length: 0 })
	if (init_needs_stmts) {
		Array_push(before, node.$v.init)
		node.$v.init = bait__ast__Pool_add_stmt(t.pool, new bait__ast__Void({}))
	}
	if (cond_needs_stmts || inc_needs_stmts) {
		Array_insert(node.$v.stmts, 0, bait__transformer__Transformer_break_unless(t, node.$v.cond))
		node.$v.cond = bait__ast__Pool_add_expr(t.pool, new bait__ast__BoolLiteral({ val: true }))
	}
	if (inc_needs_stmts) {
		t.for_loop_flags += 1
		const name = from_js_string(`_fl${i32_str(t.for_loop_flags).str}`)
		Array_push(before, bait__ast__Pool_add_stmt(t.pool, new bait__ast__AssignStmt({ op: bait__token__Token.decl_assign, left_type: bait__ast__BOOL_TYPE, right_type: bait__ast__BOOL_TYPE, left: bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: name, is_mut: true })), right: bait__ast__Pool_add_expr(t.pool, new bait__ast__BoolLiteral({ val: true })) })))
		const first_check = new bait__ast__IfMatch({ has_else: true, branches: new bait_Array({ data: [new bait__ast__IfBranch({ cond: bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: name })), stmts: new bait_Array({ data: [bait__ast__Pool_add_stmt(t.pool, new bait__ast__AssignStmt({ op: bait__token__Token.assign, left_type: bait__ast__BOOL_TYPE, right_type: bait__ast__BOOL_TYPE, left: bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: name })), right: bait__ast__Pool_add_expr(t.pool, new bait__ast__BoolLiteral({ val: false })) }))], length: 1 }) }), new bait__ast__IfBranch({ stmts: new bait_Array({ data: [node.$v.inc], length: 1 }) })], length: 2 }) })
		Array_insert(node.$v.stmts, 0, bait__ast__Pool_add_stmt(t.pool, first_check))
		node.$v.inc = bait__ast__Pool_add_stmt(t.pool, new bait__ast__Void({}))
	}
	if (eq(before.length, 0)) {
		return node.$v.$clone()
	}
	Array_push(before, bait__ast__Pool_add_stmt(t.pool, node.$v))
	return new bait__ast__Block({ stmts: before })
}

function bait__transformer__Transformer_break_unless(t, cond) {
	return bait__ast__Pool_add_stmt(t.pool, new bait__ast__IfMatch({ branches: new bait_Array({ data: [new bait__ast__IfBranch({ cond: bait__ast__Pool_add_expr(t.pool, new bait__ast__PrefixExpr({ typ: bait__ast__BOOL_TYPE, op: bait__token__Token.key_not, right: bait__ast__Pool_add_expr(t.pool, new bait__ast__ParExpr({ expr: cond })) })), stmts: new bait_Array({ data: [bait__ast__Pool_add_stmt(t.pool, new bait__ast__LoopControlStmt({ kind: bait__token__Token.key_break }))], length: 1 }) })], length: 1 }) }))
}

function bait__transformer__Transformer_for_in_loop(t, node) {
	bait__transformer__Transformer_expr_id(t, node.$v.expr)
	let container_decl = bait__ast__NO_STMT
	if (!bait__transformer__Transformer_is_pure(t, bait__ast__Pool_expr(t.pool, node.$v.expr))) {
		t.for_in_containers += 1
		const name = from_js_string(`_fi${i32_str(t.for_in_containers).str}`)
		container_decl = bait__ast__Pool_add_stmt(t.pool, new bait__ast__AssignStmt({ op: bait__token__Token.decl_assign, left_type: node.$v.expr_type, right_type: node.$v.expr_type, left: bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: name })), right: node.$v.expr }))
		node.$v.expr = bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: name }))
	}
	bait__transformer__Transformer_stmts(t, node.$v.stmts)
	const val_decl = new bait__ast__AssignStmt({ op: bait__token__Token.decl_assign, right_type: node.$v.val_type, left: bait__ast__Pool_add_expr(t.pool, node.$v.valvar), right: bait__ast__Pool_add_expr(t.pool, new bait__ast__IndexExpr({ left_type: node.$v.expr_type, left: node.$v.expr, index: node.$v.idxvar })) })
	Array_insert(node.$v.stmts, 0, bait__ast__Pool_add_stmt(t.pool, val_decl))
	if (!eq(container_decl, bait__ast__NO_STMT)) {
		return new bait__ast__Block({ stmts: new bait_Array({ data: [container_decl, bait__ast__Pool_add_stmt(t.pool, node.$v)], length: 2 }) })
	}
	return node.$v.$clone()
}

function bait__transformer__Transformer_fun_decl(t, node) {
	if (!eq(node.$v.lang, bait__ast__Language.bait)) {
		return new bait__ast__Void({})
	}
	bait__transformer__Transformer_stmts(t, node.$v.stmts)
	return node.$v.$clone()
}

function bait__transformer__Transformer_if_match(t, node) {
	if (node.$v.is_match) {
		bait__transformer__Transformer_match_subject_once(t, node)
	} else if (!node.$v.is_comptime) {
		bait__transformer__Transformer_nest_else_if_with_stmts(t, node)
	}
	for (let _t1152 = 0; _t1152 < node.$v.branches.length; _t1152++) {
		const branch = new $IdxRef(node.$v.branches, _t1152)
		bait__transformer__Transformer_expr_id(t, branch.$v.cond)
		bait__transformer__Transformer_stmts(t, branch.$v.stmts)
	}
}

function bait__transformer__Transformer_nest_else_if_with_stmts(t, node) {
	for (let i = 1; i < node.$v.branches.length; i += 1) {
		const cond = Array_get(node.$v.branches, i).cond
		if (eq(cond, bait__ast__NO_EXPR) || !bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, cond))) {
			continue
		}
		const rest = new bait__ast__IfMatch({ typ: node.$v.typ, is_expr: node.$v.is_expr, has_else: node.$v.has_else, branches: Array_slice(node.$v.branches, i, node.$v.branches.length), pos: (Array_get(node.$v.branches, i).pos).$clone() })
		let rest_stmt = bait__ast__NO_STMT
		if (node.$v.is_expr) {
			rest_stmt = bait__ast__Pool_add_stmt(t.pool, new bait__ast__ExprStmt({ expr: bait__ast__Pool_add_expr(t.pool, rest), typ: node.$v.typ }))
		} else {
			rest_stmt = bait__ast__Pool_add_stmt(t.pool, rest)
		}
		let branches = Array_slice(node.$v.branches, 0, i)
		Array_push(branches, new bait__ast__IfBranch({ stmts: new bait_Array({ data: [rest_stmt], length: 1 }), pos: (rest.pos).$clone() }))
		node.$v.branches = branches
		node.$v.has_else = true
		return 
	}
}

function bait__transformer__Transformer_match_subject_once(t, node) {
	let ids = new bait_Array({ data: [], length: 0 })
	for (let _t1154 = 0; _t1154 < node.$v.branches.length; _t1154++) {
		const branch = Array_get(node.$v.branches, _t1154)
		if (!eq(branch.cond, bait__ast__NO_EXPR)) {
			Array_push_many(ids, bait__transformer__Transformer_match_subject_ids(t, branch.cond))
		}
	}
	if (eq(ids.length, 0) || bait__transformer__Transformer_is_pure(t, bait__ast__Pool_expr(t.pool, Array_get(ids, 0)))) {
		return 
	}
	t.match_subjects += 1
	node.$v.subject_var = from_js_string(`_ms${i32_str(t.match_subjects).str}`)
	node.$v.subject = bait__ast__Pool_add_expr(t.pool, bait__ast__Pool_expr(t.pool, Array_get(ids, 0)))
	bait__transformer__Transformer_expr_id(t, node.$v.subject)
	for (let _t1156 = 0; _t1156 < ids.length; _t1156++) {
		const id = Array_get(ids, _t1156)
		bait__ast__Pool_set_expr(t.pool, id, new bait__ast__Ident({ name: node.$v.subject_var }))
	}
}

function bait__transformer__Transformer_is_pure(t, expr) {
	let _t1157 = undefined
	if (expr instanceof bait__ast__BoolLiteral || expr instanceof bait__ast__CharLiteral || expr instanceof bait__ast__EnumVal || expr instanceof bait__ast__FloatLiteral || expr instanceof bait__ast__Ident || expr instanceof bait__ast__IntegerLiteral || expr instanceof bait__ast__StringLiteral) {
		_t1157 = true
	} else if (expr instanceof bait__ast__SelectorExpr) {
		_t1157 = bait__transformer__Transformer_is_pure(t, bait__ast__Pool_expr(t.pool, expr.expr))
	} else {
		_t1157 = false
	}
	return _t1157
}

function bait__transformer__Transformer_match_subject_ids(t, id) {
	const cond = bait__ast__Pool_expr(t.pool, id)
	if (!(cond instanceof bait__ast__InfixExpr)) {
		return new bait_Array({ data: [], length: 0 })
	}
	const infix = (cond).$clone()
	if (infix.is_match) {
		let left = infix.left
		while (bait__ast__Pool_expr(t.pool, left) instanceof bait__ast__AsCast) {
			left = (bait__ast__Pool_expr(t.pool, left)).expr
		}
		return new bait_Array({ data: [left], length: 1 })
	}
	if (eq(infix.op, bait__token__Token.key_or)) {
		let ids = bait__transformer__Transformer_match_subject_ids(t, infix.left)
		Array_push_many(ids, bait__transformer__Transformer_match_subject_ids(t, infix.right))
		return ids
	}
	return new bait_Array({ data: [], length: 0 })
}

function bait__transformer__Transformer_return_stmt(t, node) {
	bait__transformer__Transformer_expr_id(t, node.$v.expr)
}

function bait__transformer__Transformer_call_expr(t, node) {
	bait__transformer__Transformer_expr_id(t, node.$v.left)
	for (let _t1160 = 0; _t1160 < node.$v.args.length; _t1160++) {
		const arg = Array_get(node.$v.args, _t1160)
		bait__transformer__Transformer_expr_id(t, arg.expr)
	}
	if (eq(node.$v.or_block.kind, bait__ast__OrKind.block)) {
		const err_decl = new bait__ast__AssignStmt({ op: bait__token__Token.decl_assign, left: bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: from_js_string("err") })), left_type: bait__ast__STRING_TYPE, right_type: bait__ast__STRING_TYPE, right: bait__ast__Pool_add_expr(t.pool, new bait__ast__SelectorExpr({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: node.$v.or_block.uid })), field_name: from_js_string("msg") })) })
		Array_insert(node.$v.or_block.stmts, 0, bait__ast__Pool_add_stmt(t.pool, err_decl))
		const last = bait__ast__Pool_stmt(t.pool, Array_last(node.$v.or_block.stmts))
		if (last instanceof bait__ast__ExprStmt && !eq(last.typ, bait__ast__VOID_TYPE)) {
			const idx = i32(node.$v.or_block.stmts.length - 1)
			Array_set(node.$v.or_block.stmts, idx, bait__ast__Pool_add_stmt(t.pool, new bait__ast__AssignStmt({ op: bait__token__Token.assign, left_type: node.$v.return_type, right_type: last.typ, left: bait__ast__Pool_add_expr(t.pool, new bait__ast__SelectorExpr({ expr: bait__ast__Pool_add_expr(t.pool, new bait__ast__Ident({ name: node.$v.or_block.uid })), field_name: from_js_string("data") })), right: last.expr })))
		}
		bait__transformer__Transformer_stmts(t, node.$v.or_block.stmts)
	}
}

function bait__transformer__Transformer_struct_decl(t, node) {
	if (!eq(node.$v.lang, bait__ast__Language.bait)) {
		return 
	}
	for (let _t1163 = 0; _t1163 < node.$v.fields.length; _t1163++) {
		const field = new $IdxRef(node.$v.fields, _t1163)
		if (!bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, field.$v.expr))) {
			bait__transformer__Transformer_expr_id(t, field.$v.expr)
			continue
		}
		const name = from_js_string(`_default_${node.$v.name.str}_${field.$v.name.str}`)
		let decl = new bait__ast__FunDecl({ name: name, return_type: field.$v.expr_type, stmts: new bait_Array({ data: [bait__ast__Pool_add_stmt(t.pool, new bait__ast__ReturnStmt({ expr: field.$v.expr, typ: field.$v.expr_type }))], length: 1 }) })
		bait__transformer__Transformer_stmts(t, decl.stmts)
		Array_push(t.default_funs, bait__ast__Pool_add_stmt(t.pool, decl))
		let _t1165 = undefined
		if (string_eq(t.pkg, from_js_string("main")) || string_eq(t.pkg, from_js_string("builtin"))) {
			_t1165 = from_js_string("")
		} else {
			_t1165 = t.pkg
		}
		field.$v.expr = bait__ast__Pool_add_expr(t.pool, new bait__ast__CallExpr({ pkg: _t1165, name: name, return_type: field.$v.expr_type }))
	}
}

function bait__transformer__Transformer_needs_stmts(t, expr) {
	if (expr instanceof bait__ast__IfMatch) {
		return true
	}
	if (expr instanceof bait__ast__CallExpr) {
		const node = (expr).$clone()
		if (!eq(node.or_block.kind, bait__ast__OrKind.none)) {
			return true
		}
		if (!eq(node.left, bait__ast__NO_EXPR) && bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.left))) {
			return true
		}
		for (let _t1169 = 0; _t1169 < node.args.length; _t1169++) {
			const arg = Array_get(node.args, _t1169)
			if (bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, arg.expr))) {
				return true
			}
		}
		return false
	}
	if (expr instanceof bait__ast__ArrayInit) {
		const node = (expr).$clone()
		return bait__transformer__Transformer_any_needs_stmts(t, node.exprs) || bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.length_expr)) || bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.cap_expr))
	}
	if (expr instanceof bait__ast__AsCast) {
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, (expr).expr))
	}
	if (expr instanceof bait__ast__IndexExpr) {
		const node = (expr).$clone()
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.left)) || bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.index))
	}
	if (expr instanceof bait__ast__InfixExpr) {
		const node = (expr).$clone()
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.left)) || bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.right))
	}
	if (expr instanceof bait__ast__MapInit) {
		const node = (expr).$clone()
		return bait__transformer__Transformer_any_needs_stmts(t, node.keys) || bait__transformer__Transformer_any_needs_stmts(t, node.vals)
	}
	if (expr instanceof bait__ast__ParExpr) {
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, (expr).expr))
	}
	if (expr instanceof bait__ast__PrefixExpr) {
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, (expr).right))
	}
	if (expr instanceof bait__ast__SelectorExpr) {
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, (expr).expr))
	}
	if (expr instanceof bait__ast__StringInterLiteral) {
		return bait__transformer__Transformer_any_needs_stmts(t, (expr).exprs)
	}
	if (expr instanceof bait__ast__StructInit) {
		{
			const _fi8 = (expr).fields
			for (let _t1180 = 0; _t1180 < _fi8.length; _t1180++) {
				const field = Array_get(_fi8, _t1180)
				if (bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, field.expr))) {
					return true
				}
			}
		}
	}
	return false
}

function bait__transformer__Transformer_stmt_needs_stmts(t, stmt) {
	if (stmt instanceof bait__ast__AssignStmt) {
		const node = (stmt).$clone()
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.left)) || bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, node.right))
	}
	if (stmt instanceof bait__ast__ExprStmt) {
		return bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, (stmt).expr))
	}
	return false
}

function bait__transformer__Transformer_any_needs_stmts(t, exprs) {
	for (let _t1183 = 0; _t1183 < exprs.length; _t1183++) {
		const id = Array_get(exprs, _t1183)
		if (bait__transformer__Transformer_needs_stmts(t, bait__ast__Pool_expr(t.pool, id))) {
			return true
		}
	}
	return false
}

function bait__transformer__Transformer_struct_init(t, node) {
	for (let _t1184 = 0; _t1184 < node.$v.fields.length; _t1184++) {
		const field = Array_get(node.$v.fields, _t1184)
		bait__transformer__Transformer_expr_id(t, field.expr)
	}
}

function bait__transformer__Transformer_index_expr(t, node) {
	bait__transformer__Transformer_expr_id(t, node.left)
	bait__transformer__Transformer_expr_id(t, node.index)
	const index = bait__ast__Pool_expr(t.pool, node.index)
	if (index instanceof bait__ast__RangeExpr) {
		const range = (index).$clone()
		if (bait__ast__Pool_expr(t.pool, range.high) instanceof bait__ast__Void && !bait__transformer__Transformer_is_pure(t, bait__ast__Pool_expr(t.pool, node.left))) {
			let low = range.low
			if (bait__ast__Pool_expr(t.pool, low) instanceof bait__ast__Void) {
				low = bait__ast__Pool_add_expr(t.pool, new bait__ast__IntegerLiteral({ val: from_js_string("0") }))
			}
			return new bait__ast__CallExpr({ is_method: true, left: node.left, left_type: bait__ast__ARRAY_TYPE, return_type: bait__ast__ARRAY_TYPE, name: from_js_string("slice_from"), args: new bait_Array({ data: [new bait__ast__CallArg({ expr: low, typ: bait__ast__I32_TYPE })], length: 1 }) })
		}
		const idx = bait__transformer__Transformer_range_expr_on_left(t, range, node.left)
		return new bait__ast__CallExpr({ is_method: true, left: node.left, left_type: bait__ast__ARRAY_TYPE, return_type: bait__ast__ARRAY_TYPE, name: from_js_string("slice"), args: new bait_Array({ data: [new bait__ast__CallArg({ expr: idx.low, typ: bait__ast__I32_TYPE }), new bait__ast__CallArg({ expr: idx.high, typ: bait__ast__I32_TYPE })], length: 2 }) })
	}
	return node.$clone()
}

function bait__transformer__Transformer_infix_expr(t, node) {
	bait__transformer__Transformer_expr_id(t, node.$v.left)
	bait__transformer__Transformer_expr_id(t, node.$v.right)
}

function bait__transformer__Transformer_range_expr_on_left(t, node, left) {
	let low = node.low
	if (bait__ast__Pool_expr(t.pool, low) instanceof bait__ast__Void) {
		low = bait__ast__Pool_add_expr(t.pool, new bait__ast__IntegerLiteral({ val: from_js_string("0") }))
	}
	let high = node.high
	if (bait__ast__Pool_expr(t.pool, high) instanceof bait__ast__Void) {
		high = bait__ast__Pool_add_expr(t.pool, new bait__ast__SelectorExpr({ expr: left, field_name: from_js_string("length") }))
	}
	return new bait__ast__RangeExpr({ low: low, high: high, pos: (node.pos).$clone() })
}


function time__Stopwatch({ start = 0n, end = 0n, elapsed = 0n }) {
	this.start = start
	this.end = end
	this.elapsed = elapsed
}
function time__Stopwatch$C(o) {
	this.start = o.start
	this.end = o.end
	this.elapsed = o.elapsed
}
time__Stopwatch$C.prototype = time__Stopwatch.prototype
time__Stopwatch.prototype.$clone = function () { return new time__Stopwatch$C(this) }
function time__perf_now() {
	return BigInt(Math.floor(performance.now()))
}

function time__Stopwatch_start(w) {
	w.start = time__perf_now()
	w.end = BigInt(0n)
}

function time__Stopwatch_stop(w) {
	w.end = time__perf_now()
	w.elapsed += u64(w.end - BigInt(w.start))
}

function time__Stopwatch_restart(w) {
	w.start = time__perf_now()
	w.end = BigInt(0n)
	w.elapsed = BigInt(0n)
}

function time__Stopwatch_elapsed(w) {
	if (w.start > BigInt(BigInt(0n)) && eq(w.end, BigInt(BigInt(0n)))) {
		return u64(w.elapsed + BigInt((u64(time__perf_now() - BigInt(w.start)))))
	}
	return w.elapsed
}


function time__Time({ year = 0, month = 0, day = 0, hour = 0, minute = 0, second = 0, millisecond = 0, unix = 0n }) {
	this.year = year
	this.month = month
	this.day = day
	this.hour = hour
	this.minute = minute
	this.second = second
	this.millisecond = millisecond
	this.unix = unix
}
function time__Time$C(o) {
	this.year = o.year
	this.month = o.month
	this.day = o.day
	this.hour = o.hour
	this.minute = o.minute
	this.second = o.second
	this.millisecond = o.millisecond
	this.unix = o.unix
}
time__Time$C.prototype = time__Time.prototype
time__Time.prototype.$clone = function () { return new time__Time$C(this) }
function time__now() {
	let res = new time__Time({})
	
	const date = new Date()
	res.year = date.getFullYear()
	res.month = date.getMonth() + 1
	res.day = date.getDate()
	res.hour = date.getHours()
	res.minute = date.getMinutes()
	res.second = date.getSeconds()
	res.millisecond = date.getMilliseconds()
	res.unix = date.getTime()
	return res.$clone()
}

function time__Time_minus(a, b) {
	return i64(a.unix - BigInt(b.unix))
}


function bait__util__timers__Timers({ watches = new bait_Map({ data: new Map([]), length: 0 }), show = true }) {
	this.watches = watches
	this.show = show
}
function bait__util__timers__Timers$C(o) {
	this.watches = o.watches ? new bait_Map({ data: new Map(Array.from(o.watches.data, ([k, $e0]) => [k, $e0.$clone()])), length: o.watches.length }) : o.watches
	this.show = o.show
}
bait__util__timers__Timers$C.prototype = bait__util__timers__Timers.prototype
bait__util__timers__Timers.prototype.$clone = function () { return new bait__util__timers__Timers$C(this) }
function bait__util__timers__Timers_start(t, name) {
	time__Stopwatch_start(Map_get_or_init(t.watches, name, () => new time__Stopwatch({})))
}

function bait__util__timers__Timers_show(t, name) {
	if (!t.show) {
		return 
	}
	println(from_js_string(`${name.str}: ${u64_str(time__Stopwatch_elapsed(Map_get_or_init(t.watches, name, () => new time__Stopwatch({})))).str}ms`))
}

function bait__util__timers__Timers_set_show(t, state) {
	t.show = state
}

function bait__util__timers__start(name) {
	bait__util__timers__Timers_start(bait__util__timers__g_timers, name)
}

function bait__util__timers__show(name) {
	bait__util__timers__Timers_show(bait__util__timers__g_timers, name)
}

function bait__util__timers__set_show(state) {
	bait__util__timers__Timers_set_show(bait__util__timers__g_timers, state)
}


function bait__builder__Builder({ prefs = new bait__preference__Prefs({}), parsed_files = new bait_Array({ data: [], length: 0 }), parsed_pkgs = new bait_Array({ data: [], length: 0 }), checker = new bait__checker__Checker({}), parser = new bait__parser__Parser({}) }) {
	this.prefs = prefs
	this.parsed_files = parsed_files
	this.parsed_pkgs = parsed_pkgs
	this.checker = checker
	this.parser = parser
}
function bait__builder__Builder$C(o) {
	this.prefs = o.prefs ? o.prefs.$clone() : o.prefs
	this.parsed_files = o.parsed_files ? new bait_Array({ data: o.parsed_files.data.map(($e0) => $e0.$clone()), length: o.parsed_files.length }) : o.parsed_files
	this.parsed_pkgs = o.parsed_pkgs ? new bait_Array({ data: [...o.parsed_pkgs.data], length: o.parsed_pkgs.length }) : o.parsed_pkgs
	this.checker = o.checker ? o.checker.$clone() : o.checker
	this.parser = o.parser ? o.parser.$clone() : o.parser
}
bait__builder__Builder$C.prototype = bait__builder__Builder.prototype
bait__builder__Builder.prototype.$clone = function () { return new bait__builder__Builder$C(this) }
function bait__builder__Builder_bait_files_in_dir(b, dir) {
	const all_files = os__ls(dir)
	let files = new bait_Array({ data: [], length: 0 })
	for (let _t1191 = 0; _t1191 < all_files.length; _t1191++) {
		const f = Array_get(all_files, _t1191)
		if (bait__preference__Prefs_should_compile_file(b.prefs, f)) {
			Array_push(files, os__join_path(dir, new bait_Array({ data: [f], length: 1 })))
		}
	}
	if (eq(files.length, 0)) {
		return error(from_js_string(`\`${dir.str}\` contains no .bt files`))
	}
	return new Result({ data: files })
}

function bait__builder__Builder_get_builtin_files(b) {
	const builtin_path = bait__builder__Builder_resolve_import(b, from_js_string(""), from_js_string("builtin"))
	let _r18_1058 = bait__builder__Builder_bait_files_in_dir(b, builtin_path)
	if (_r18_1058.is_error) {
		const err = _r18_1058.msg
		panic(err)
	}
	return _r18_1058.data
}

function bait__builder__Builder_collect_user_files(b, path) {
	if (string_ends_with(path, from_js_string(".bt"))) {
		return new Result({ data: new bait_Array({ data: [path], length: 1 }) })
	}
	let _r18_1256 = bait__builder__Builder_bait_files_in_dir(b, path)
	if (_r18_1256.is_error) {
		return _r18_1256
	}
	return new Result({ data: _r18_1256.data })
}

function bait__builder__Builder_parse_file(b, path, pkg) {
	const text = os__read_file(path)
	bait__parser__Parser_init(b.parser, text, path, pkg)
	return bait__parser__Parser_parse(b.parser)
}

function bait__builder__compile(prefs) {
	let sema_ctx = new bait__context__SemanticContext({})
	let b = new bait__builder__Builder({ prefs: prefs.$clone(), parser: bait__parser__new(bait__ast__new_table(), bait__ast__new_pool(), sema_ctx, prefs) })
	let paths = bait__builder__Builder_get_builtin_files(b)
	let _r18_1785 = bait__builder__Builder_collect_user_files(b, prefs.command)
	if (_r18_1785.is_error) {
		const err = _r18_1785.msg
		bait__errors__generic_error(err)
		return 1
	}
	Array_push_many(paths, _r18_1785.data)
	bait__util__timers__start(from_js_string("PARSE"))
	let ast_files = new bait_Array({ data: [], length: 0 })
	for (let _t1194 = 0; _t1194 < paths.length; _t1194++) {
		const p = Array_get(paths, _t1194)
		Array_push(ast_files, bait__builder__Builder_parse_file(b, p, from_js_string("")))
	}
	Array_push(b.parsed_pkgs, from_js_string("builtin"))
	const root_pkg = Array_last(ast_files).pkg_name
	for (let i = 0; i < ast_files.length; i += 1) {
		const file = (Array_get(ast_files, i)).$clone()
		for (let _t1194 = 0; _t1194 < file.imports.length; _t1194++) {
			const imp = Array_get(file.imports, _t1194)
			if (!eq(imp.lang, bait__ast__Language.bait)) {
				continue
			}
			if (Array_contains_string(b.parsed_pkgs, imp.name)) {
				continue
			}
			const import_dir = bait__builder__Builder_resolve_import(b, os__dir(file.path), imp.name)
			if (!os__exists(import_dir)) {
				bait__errors__generic_error(from_js_string(`package ${imp.name.str} not found`))
				continue
			}
			let _r18_2805 = bait__builder__Builder_bait_files_in_dir(b, import_dir)
			if (_r18_2805.is_error) {
				const err = _r18_2805.msg
				bait__errors__generic_error(from_js_string(`package \`${imp.name.str}\` contains no .bt files`))
				continue
			}
			const imp_paths = _r18_2805.data
			let nr_newly_parsed = 0
			for (let _t1197 = 0; _t1197 < imp_paths.length; _t1197++) {
				const p = Array_get(imp_paths, _t1197)
				const parsed_file = bait__builder__Builder_parse_file(b, p, imp.name)
				if (eq(parsed_file.path.length, 0)) {
					bait__builder__Builder_print_infos(b, parsed_file.infos)
					continue
				}
				nr_newly_parsed += 1
				Array_push(paths, p)
				Array_push(ast_files, parsed_file.$clone())
			}
			if (eq(nr_newly_parsed, 0) && imp_paths.length > 0) {
				bait__errors__generic_error(from_js_string(`no files belong to package ${imp.name.str}`))
			}
			Array_push(b.parsed_pkgs, imp.name)
		}
	}
	bait__util__timers__show(from_js_string("PARSE"))
	b.parsed_files = ast_files
	if (bait__builder__Builder_print_errors_and_warnings(b, true)) {
		return 1
	}
	b.checker = new bait__checker__Checker({ prefs: (b.prefs).$clone(), table: b.parser.table, pool: b.parser.pool, sema_ctx: sema_ctx, gen_ctx: new bait__context__GenContext({}), files: b.parsed_files })
	bait__checker__Checker_toplevel_redefinitions(b.checker)
	if (b.checker.errors.length > 0) {
		for (let _t1201 = 0; _t1201 < b.checker.errors.length; _t1201++) {
			const err = Array_get(b.checker.errors, _t1201)
			bait__errors__Message_print(err)
		}
		return 1
	}
	let deps = new bait_Map({ data: new Map([]), length: 0 })
	for (let _t1201 = 0; _t1201 < ast_files.length; _t1201++) {
		const f = Array_get(ast_files, _t1201)
		for (let _t1201 = 0; _t1201 < f.imports.length; _t1201++) {
			const imp = Array_get(f.imports, _t1201)
			if (!eq(imp.lang, bait__ast__Language.bait)) {
				continue
			}
			Array_push(Map_get_or_init(deps, f.pkg_name, () => new bait_Array({ data: [], length: 0 })), imp.name)
		}
	}
	let looked = new bait_Array({ data: [], length: 0 })
	let pkg_order = new bait_Array({ data: [], length: 0 })
	bait__builder__order_pkgs({ get $v() { return pkg_order }, set $v($n) { pkg_order = $n } }, root_pkg, deps, { get $v() { return looked }, set $v($n) { looked = $n } })
	let sorted_files = new bait_Array({ data: [], length: 0 })
	for (let _t1202 = 0; _t1202 < pkg_order.length; _t1202++) {
		const pkg = Array_get(pkg_order, _t1202)
		for (let _t1202 = 0; _t1202 < ast_files.length; _t1202++) {
			const f = Array_get(ast_files, _t1202)
			if (string_eq(f.pkg_name, pkg)) {
				Array_push(sorted_files, f.$clone())
			}
		}
	}
	bait__util__timers__start(from_js_string("CHECK"))
	b.parsed_files = sorted_files
	bait__checker__Checker_check_files(b.checker, new $FieldRef(b, "parsed_files"))
	bait__util__timers__show(from_js_string("CHECK"))
	if (bait__builder__Builder_print_errors_and_warnings(b, false)) {
		return 1
	}
	bait__util__timers__start(from_js_string("TRANSFORM"))
	let trans = new bait__transformer__Transformer({ prefs: (b.prefs).$clone(), pool: b.parser.pool, gen_ctx: b.checker.gen_ctx })
	bait__transformer__Transformer_transform_files(trans, new $FieldRef(b, "parsed_files"))
	bait__util__timers__show(from_js_string("TRANSFORM"))
	if (eq(b.prefs.backend, bait__preference__Backend.c)) {
		return bait__builder__Builder_code_gen_c(b)
	}
	return bait__builder__Builder_code_gen_js(b)
}

function bait__builder__Builder_code_gen_js(b) {
	bait__util__timers__start(from_js_string("GEN"))
	const res = string_add(bait__gen__js__gen(b.parsed_files, b.parser.table, b.parser.pool, b.prefs), from_js_string("\n"))
	bait__util__timers__show(from_js_string("GEN"))
	bait__builder__ensure_dir_exists(os__dir(b.prefs.out_name))
	os__write_file(b.prefs.out_name, res)
	if (b.prefs.should_run) {
		const argstr = Array_string_join(b.prefs.user_args, from_js_string(" "))
		const run_res = os__system(from_js_string(`bun ${b.prefs.out_name.str} ${argstr.str}`))
		if (!b.prefs.keep_exe) {
			os__rm(b.prefs.out_name)
		}
		return run_res
	}
	return 0
}

function bait__builder__Builder_code_gen_c(b) {
	bait__util__timers__start(from_js_string("GEN"))
	const res = string_add(bait__gen__c__gen(b.parsed_files, b.parser.table, b.parser.pool, b.prefs), from_js_string("\n"))
	bait__util__timers__show(from_js_string("GEN"))
	if (eq(b.prefs.os, bait__preference__OperatingSystem.windows)) {
		b.prefs.out_name = string_add(b.prefs.out_name, from_js_string(".exe"))
	} else if (os__exists_dir(b.prefs.out_name)) {
		b.prefs.out_name = string_add(b.prefs.out_name, from_js_string(".bin"))
	}
	bait__builder__ensure_dir_exists(os__dir(b.prefs.out_name))
	if (string_ends_with(b.prefs.out_name, from_js_string(".c"))) {
		os__write_file(b.prefs.out_name, res)
		return 0
	}
	const tmp_c_path = os__join_path(os__tmp_dir(), new bait_Array({ data: [string_add(os__file_name(b.prefs.out_name), from_js_string(".c"))], length: 1 }))
	os__write_file(tmp_c_path, res)
	let cflags = from_js_string("")
	if (b.prefs.is_library) {
		cflags = string_add(cflags, from_js_string("-shared -fPIC "))
	}
	let lflags = from_js_string("")
	if (!eq(b.prefs.os, bait__preference__OperatingSystem.windows)) {
		lflags = string_add(lflags, from_js_string("-lm "))
	}
	const comp_res = os__system(from_js_string(`${b.prefs.cc.str} ${tmp_c_path.str} ${cflags.str} -o ${b.prefs.out_name.str} ${lflags.str}`))
	if (!eq(comp_res, 0)) {
		return comp_res
	}
	if (b.prefs.should_run) {
		const argstr = Array_string_join(b.prefs.user_args, from_js_string(" "))
		let run_cmd = string_replace(from_js_string(`${b.prefs.out_name.str} ${argstr.str}`), from_js_string("/"), os__PATH_SEP)
		if (!string_starts_with(run_cmd, from_js_string("/"))) {
			run_cmd = string_add(string_add(from_js_string("."), os__PATH_SEP), run_cmd)
		}
		const run_res = os__system(run_cmd)
		if (!b.prefs.keep_exe) {
			os__rm(b.prefs.out_name)
		}
		return run_res
	}
	return 0
}

function bait__builder__Builder_print_infos(b, infos) {
	if (b.prefs.hide_warnings) {
		return 
	}
	for (let _t1216 = 0; _t1216 < infos.length; _t1216++) {
		const info = Array_get(infos, _t1216)
		bait__errors__Message_print(info)
	}
}

function bait__builder__Builder_print_errors_and_warnings(b, parser_errs) {
	let nr_warns = 0
	let nr_errors = 0
	for (let _t1216 = 0; _t1216 < b.parsed_files.length; _t1216++) {
		const f = Array_get(b.parsed_files, _t1216)
		nr_warns += f.warnings.length
		nr_errors += f.errors.length
		bait__builder__Builder_print_infos(b, f.infos)
		if (b.prefs.warn_is_error) {
			for (let _t1217 = 0; _t1217 < f.warnings.length; _t1217++) {
				const warn = Array_get(f.warnings, _t1217)
				bait__errors__err(warn.path, warn.pos, warn.msg)
			}
		} else if (!b.prefs.hide_warnings) {
			for (let _t1217 = 0; _t1217 < f.warnings.length; _t1217++) {
				const warn = Array_get(f.warnings, _t1217)
				bait__errors__Message_print(warn)
			}
		}
		for (let _t1217 = 0; _t1217 < f.errors.length; _t1217++) {
			const err = Array_get(f.errors, _t1217)
			bait__errors__Message_print(err)
			if (parser_errs) {
				return true
			}
		}
	}
	nr_errors += b.checker.errors.length
	for (let _t1218 = 0; _t1218 < b.checker.errors.length; _t1218++) {
		const err = Array_get(b.checker.errors, _t1218)
		bait__errors__Message_print(err)
	}
	return nr_errors > 0 || (b.prefs.warn_is_error && nr_warns > 0)
}

function bait__builder__Builder_resolve_import(b, base_dir, name) {
	const name_as_path = string_replace(name, from_js_string("."), os__PATH_SEP)
	let dir = os__resource_abs_path(os__join_path(from_js_string("lib"), new bait_Array({ data: [name_as_path], length: 1 })))
	if (os__exists(dir)) {
		return dir
	}
	if (b.prefs.is_test) {
		const project_root = bait__builder__get_project_root(os__abs_path(base_dir))
		dir = os__join_path(project_root, new bait_Array({ data: [from_js_string("src")], length: 1 }))
		if (os__exists(dir)) {
			return dir
		}
		return base_dir
	}
	return os__join_path(os__getwd(), new bait_Array({ data: [from_js_string("lib"), name_as_path], length: 2 }))
}

function bait__builder__get_project_root(abs_dir) {
	if (os__is_root(abs_dir)) {
		return from_js_string("")
	}
	const files = os__ls(abs_dir)
	if (Array_contains_string(files, from_js_string("bait.toml"))) {
		return abs_dir
	}
	return bait__builder__get_project_root(os__dir(abs_dir))
}

function bait__builder__order_pkgs(ordered, pkg, deps, looked) {
	Array_push(looked.$v, pkg)
	{
		const _fi9 = Map_get_or_init(deps, pkg, () => new bait_Array({ data: [], length: 0 }))
		for (let _t1223 = 0; _t1223 < _fi9.length; _t1223++) {
			const d = Array_get(_fi9, _t1223)
			if (Array_contains_string(looked.$v, d)) {
				continue
			}
			bait__builder__order_pkgs(ordered, d, deps, looked)
		}
	}
	if (!Array_contains_string(ordered.$v, pkg)) {
		Array_push(ordered.$v, pkg)
	}
}

function bait__builder__ensure_dir_exists(dir) {
	if (!os__exists(dir)) {
		os__mkdir(dir)
	}
}


function bait__builder__run_tests(prefs) {
	let files_to_test = new bait_Array({ data: [], length: 0 })
	for (let _t1226 = 0; _t1226 < prefs.args.length; _t1226++) {
		const a = Array_get(prefs.args, _t1226)
		if (os__exists(a) && string_ends_with(a, from_js_string(".bt")) && string_contains(a, from_js_string("_test.")) && bait__preference__Prefs_matches_backend(prefs, a)) {
			Array_push(files_to_test, a)
		} else if (os__exists_dir(a)) {
			{
				const _fi10 = os__walk_ext(a, from_js_string(".bt"))
				for (let _t1227 = 0; _t1227 < _fi10.length; _t1227++) {
					const f = Array_get(_fi10, _t1227)
					if (string_contains(f, from_js_string("_test.")) && !string_contains(f, from_js_string(".in.")) && bait__preference__Prefs_matches_backend(prefs, f)) {
						Array_push(files_to_test, f)
					}
				}
			}
		} else {
			eprintln(from_js_string(`Unrecognized test file or directory: "${a.str}"`))
			exit(1)
		}
	}
	let test_prefs = prefs.$clone()
	let has_fails = false
	for (let i = 0; i < files_to_test.length; i++) {
		const file = Array_get(files_to_test, i)
		test_prefs.command = file
		if (eq(prefs.backend, bait__preference__Backend.js)) {
			test_prefs.out_name = os__join_path(os__tmp_dir(), new bait_Array({ data: [from_js_string(`test_${i32_str(i).str}.js`)], length: 1 }))
		} else {
			test_prefs.out_name = os__join_path(os__tmp_dir(), new bait_Array({ data: [from_js_string(`test_${i32_str(i).str}`)], length: 1 }))
		}
		const res = bait__builder__compile(test_prefs)
		if (eq(res, 0)) {
			println(from_js_string(`OK ${file.str}`))
		} else {
			has_fails = true
			println(from_js_string(`FAIL ${file.str}`))
		}
	}
	if (has_fails) {
		return 1
	}
	return 0
}


const bait__util__VERSION = from_js_string("0.0.10")
const bait__util__FULL_VERSION = from_js_string(`${bait__util__VERSION.str} ${from_js_string("6b9fa90").str}`)

function bait__util__exe__bait_cmd() {
	return bait__util__exe__cmd_for_exe(from_js_string("/home/runner/work/bait/bait/bait.js"))
}

function bait__util__exe__cmd_for_exe(path) {
	if (string_ends_with(path, from_js_string(".js"))) {
		return from_js_string(`bun ${path.str}`)
	}
	return path
}


const bait__util__tools__TOOLS = new bait_Array({ data: [from_js_string("ast"), from_js_string("init"), from_js_string("self"), from_js_string("up"), from_js_string("symlink"), from_js_string("doctor"), from_js_string("help"), from_js_string("test-all"), from_js_string("build-examples"), from_js_string("build-tools"), from_js_string("check-md"), from_js_string("fast")], length: 12 })
function bait__util__tools__is_tool(name) {
	return Array_contains_string(bait__util__tools__TOOLS, name)
}

const bait__util__tools__VERBOSE = Array_contains_string(os__ARGS, from_js_string("--verbose")) || Array_contains_string(os__ARGS, from_js_string("-v"))
function bait__util__tools__launch_tool(name, args) {
	const base_path = os__join_path(from_js_string("/home/runner/work/bait/bait"), new bait_Array({ data: [from_js_string("cli"), from_js_string("tools"), name], length: 3 }))
	const tool_source = bait__util__tools__find_tool_source(base_path)
	const tool_exe = string_add(base_path, from_js_string(".js"))
	const baitexe = os__executable()
	const comp_res = os__exec(from_js_string(`${bait__util__exe__cmd_for_exe(baitexe).str} ${tool_source.str} -o ${tool_exe.str}`))
	if (!eq(comp_res.code, 0)) {
		eprintln(from_js_string(`Failed to compile tool "${name.str}" with error: ${comp_res.stderr.str}`))
		return 1
	}
	const args_string = Array_string_join(args, from_js_string(" "))
	if (bait__util__tools__VERBOSE) {
		println(from_js_string("launching tool"))
		println(from_js_string(`  source: ${tool_source.str}`))
		println(from_js_string(`  exe:    ${tool_exe.str}`))
		println(from_js_string(`  args:   ${args_string.str}`))
	}
	return os__system(from_js_string(`${bait__util__exe__cmd_for_exe(tool_exe).str} ${args_string.str}`))
}

function bait__util__tools__find_tool_source(base) {
	if (os__exists_dir(base)) {
		return base
	}
	return string_add(base, from_js_string(".bt"))
}


function main() {
	const args = os__user_args()
	bait__util__timers__start(from_js_string("PREFS"))
	let prefs = bait__preference__parse_args(args)
	bait__util__timers__set_show(prefs.show_timings)
	bait__util__timers__show(from_js_string("PREFS"))
	if (bait__util__tools__is_tool(prefs.command)) {
		exit(bait__util__tools__launch_tool(prefs.command, prefs.build_options))
	}
	if (string_eq(prefs.command, from_js_string("test"))) {
		exit(bait__builder__run_tests(prefs))
	}
	if (string_eq(prefs.command, from_js_string("version"))) {
		println(from_js_string(`Bait ${bait__util__FULL_VERSION.str}`))
		return 
	}
	if (os__exists(prefs.command)) {
		exit(bait__builder__compile(prefs))
	}
	eprintln(from_js_string(`error: unknown file or command: "${prefs.command.str}"`))
	exit(1)
}


main()
