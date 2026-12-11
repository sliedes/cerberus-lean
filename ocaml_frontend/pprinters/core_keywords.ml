(* The keywords of the Core lexer (the domain of [keywords] in
   parsers/core/core_lexer.mll, which checks that the two lists agree).
   Pp_core uses them to print names that would not lex back. *)
let keywords = [
    "const"; "restrict"; "volatile"; "register"; "_Atomic"; "_Bool"; "char";
    "double"; "float"; "int"; "long"; "__int128"; "short"; "signed"; "struct";
    "union"; "unsigned"; "void"; "integer"; "floating"; "pointer"; "array";
    "cfunction"; "unit"; "boolean"; "ctype"; "loaded"; "storable"; "eff";
    "NULL"; "Unit"; "True"; "False"; "Ivmax"; "Ivmin"; "Ivsizeof";
    "Ivalignof"; "Ivoffsetof"; "IvCOMPL"; "IvAND"; "IvOR"; "IvXOR";
    "Specified"; "Unspecified"; "Cfunction"; "Array"; "Fvfromint";
    "Ivfromfloat"; "IvMaxAlignment"; "not"; "undef"; "error"; "let"; "in";
    "if"; "then"; "else"; "pure"; "unseq"; "weak"; "strong"; "save"; "run";
    "bound"; "nd"; "par"; "array_shift"; "member_shift"; "case"; "of"; "end";
    "pcall"; "ccall"; "memop"; "__conv_int__"; "wrapI_add"; "wrapI_sub";
    "wrapI_mul"; "wrapI_shl"; "wrapI_shr"; "catch_exceptional_condition_add";
    "catch_exceptional_condition_sub"; "catch_exceptional_condition_mul";
    "catch_exceptional_condition_shl"; "catch_exceptional_condition_shr";
    "create"; "create_readonly"; "alloc"; "free"; "kill"; "store";
    "store_lock"; "load"; "seq_rmw"; "seq_rmw_with_forward"; "rmw"; "fence";
    "def"; "glob"; "fun"; "proc"; "seq_cst"; "relaxed"; "release"; "acquire";
    "consume"; "acq_rel"; "is_scalar"; "is_integer"; "is_signed";
    "is_unsigned"; "are_compatible"; "PtrEq"; "PtrNe"; "PtrLt"; "PtrGt";
    "PtrLe"; "PtrGe"; "Ptrdiff"; "IntFromPtr"; "PtrFromInt";
    "PtrValidForDeref"; "PtrWellAligned"; "PtrArrayShift"; "PtrMemberShift";
    "Memcpy"; "Memcmp"; "Realloc"; "Va_start"; "Va_copy"; "Va_arg"; "Va_end";
    "Copy_alloc_id"; "ailname"; "ail_ctype"; "builtin";
  ]

(* A name that is a Core keyword (a C identifier such as [in], [load] or [end])
   would not lex back as an identifier, so it is printed with a prefix that is
   reserved in C (§7.1.3#1). *)
let core_name str =
  if List.mem str keywords then "__cerbkw_" ^ str else str
