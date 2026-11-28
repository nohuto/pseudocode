/*
 * XREFs of sub_1802C9D8C @ 0x1802C9D8C
 * Callers:
 *     sub_1802CA440 @ 0x1802CA440 (sub_1802CA440.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CA038 @ 0x1802CA038 (sub_1802CA038.c)
 *     sub_1802CB334 @ 0x1802CB334 (sub_1802CB334.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C9D8C(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  LPVOID v8; // rax
  int v9; // edi
  __int64 v10; // rbx

  *a1 = 0LL;
  v8 = sub_180114470(0x50uLL);
  if ( v8 )
  {
    v10 = sub_1802CA038(v8);
    v9 = sub_1802CB334(v10, *a2, *a3, *a4, 0LL);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_180629AD0, a1);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
