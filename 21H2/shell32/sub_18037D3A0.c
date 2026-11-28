/*
 * XREFs of sub_18037D3A0 @ 0x18037D3A0
 * Callers:
 *     sub_18037D4C0 @ 0x18037D4C0 (sub_18037D4C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18037E49C @ 0x18037E49C (sub_18037E49C.c)
 */

__int64 __fastcall sub_18037D3A0(__int64 a1, unsigned int a2, __int64 a3, const IID *a4, void **ppv)
{
  char v5; // r14
  HRESULT v8; // ebx
  IUnknown *v10; // [rsp+30h] [rbp-58h] BYREF
  IUnknown *v11; // [rsp+38h] [rbp-50h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+40h] [rbp-48h] BYREF

  v5 = a2;
  *ppv = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const IID *, IUnknown **))(**(_QWORD **)(a1 + 32) + 24LL))(
         *(_QWORD *)(a1 + 32),
         a2,
         a3,
         &stru_18061F1D8,
         &v10);
  if ( v8 >= 0 )
  {
    if ( (v5 & 2) != 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))v10->lpVtbl->QueryInterface)(v10, a4, ppv);
    }
    else
    {
      v8 = sub_18037E49C(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), &stru_18061F1D8, &v11);
      if ( v8 >= 0 )
      {
        prgpunkStores[0] = v11;
        prgpunkStores[1] = v10;
        v8 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, ppv);
        ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
      }
    }
    ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)v8;
}
