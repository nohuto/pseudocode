/*
 * XREFs of sub_18022BA18 @ 0x18022BA18
 * Callers:
 *     sub_1802284E0 @ 0x1802284E0 (sub_1802284E0.c)
 *     sub_18022C94C @ 0x18022C94C (sub_18022C94C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022AA40 @ 0x18022AA40 (sub_18022AA40.c)
 *     sub_18022AE60 @ 0x18022AE60 (sub_18022AE60.c)
 *     sub_18022BB88 @ 0x18022BB88 (sub_18022BB88.c)
 */

__int64 __fastcall sub_18022BA18(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // ecx
  LPVOID pv[2]; // [rsp+30h] [rbp-29h] BYREF
  PROPVARIANT v13; // [rsp+40h] [rbp-19h] BYREF
  IUnknown *v14; // [rsp+60h] [rbp+7h] BYREF
  __int64 v15; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 56) + 136LL))(
         *(_QWORD *)(a1 + 56),
         &stru_18061CBB8,
         &v15);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)a4 + 120LL))(a4, &riid, &v14);
    if ( v8 >= 0 )
    {
      v8 = sub_18022AE60(v9, (__int64)v14, a3, (__int64)&pvar);
      if ( v8 >= 0 )
      {
        v8 = sub_18022AA40(a1, v15, v14, (__int64 *)pv);
        if ( v8 >= 0 )
        {
          v13 = pvar;
          v8 = sub_18022BB88(v10, a2, v15, pv[0], (__int64)&v13);
          if ( v8 >= 0 )
            v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 120LL))(
                   *(_QWORD *)(a1 + 64),
                   a3,
                   4LL);
          CoTaskMemFree(pv[0]);
        }
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v8;
}
