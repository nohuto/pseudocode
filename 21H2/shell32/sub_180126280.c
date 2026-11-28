/*
 * XREFs of sub_180126280 @ 0x180126280
 * Callers:
 *     sub_1801267DC @ 0x1801267DC (sub_1801267DC.c)
 *     sub_180126B78 @ 0x180126B78 (sub_180126B78.c)
 *     sub_180128DBC @ 0x180128DBC (sub_180128DBC.c)
 *     sub_1801292CC @ 0x1801292CC (sub_1801292CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180127018 @ 0x180127018 (sub_180127018.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 *     sub_180127920 @ 0x180127920 (sub_180127920.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180128CE8 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180126280()
{
  __int64 v0; // r8
  _QWORD *v1; // r9
  _QWORD *v2; // rax
  int v3; // r9d
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  _BYTE v8[8]; // [rsp+30h] [rbp-48h] BYREF
  char v9; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp-20h]

  sub_180127148(v10);
  v1 = v10;
  if ( v11 >= 8 )
    v1 = (_QWORD *)v10[0];
  v2 = (_QWORD *)std::wstring::end(v10, v8, v0, v1);
  v4 = v10;
  if ( v11 >= 8 )
    LODWORD(v4) = v10[0];
  sub_180127018((unsigned int)&v9, (_DWORD)v4, *v2, v3, o_towlower);
  v6 = sub_180127920(v5, v10);
  unknown_libname_758(v10);
  return v6;
}
