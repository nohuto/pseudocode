/*
 * XREFs of sub_18044DAA8 @ 0x18044DAA8
 * Callers:
 *     sub_180134838 @ 0x180134838 (sub_180134838.c)
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 * Callees:
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044DAA8(__int64 a1)
{
  __int64 v2; // rcx
  int v4; // eax
  unsigned int v5; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( sub_1800BF9EC(a1) )
  {
    *(_BYTE *)(v2 + 1060) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 1048) + 88LL))(*(_QWORD *)(v2 + 1048), 0LL);
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    else
      sub_1800D1940((int)retaddr, 869, (int)"shell\\shell32\\listviewhost.cpp", v4);
    *(_BYTE *)(a1 + 1060) = 0;
    return v5;
  }
  else
  {
    sub_1800D1940((int)retaddr, 859, (int)"shell\\shell32\\listviewhost.cpp", -2147418113);
    return 2147549183LL;
  }
}
