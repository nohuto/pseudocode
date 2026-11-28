/*
 * XREFs of sub_18035AFE0 @ 0x18035AFE0
 * Callers:
 *     sub_18035A798 @ 0x18035A798 (sub_18035A798.c)
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035AFE0(__int64 a1, __int64 a2, __int64 a3, IUnknown **a4, _QWORD *a5)
{
  int v8; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp-20h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 24LL))(a3, v12);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, IID *, IUnknown **))(*(_QWORD *)a2 + 64LL))(
           a2,
           v12,
           &stru_18061D2D0,
           &punk);
    if ( v8 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v8 = sub_180026198(punk, (__int64)&pvar);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, _QWORD *))(*(_QWORD *)a3 + 176LL))(
               a3,
               &pvar,
               0LL,
               a5);
        if ( v8 >= 0 )
          IUnknown_Set(a4, punk);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v8;
}
