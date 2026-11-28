/*
 * XREFs of sub_18032A5B0 @ 0x18032A5B0
 * Callers:
 *     sub_1801588C0 @ 0x1801588C0 (sub_1801588C0.c)
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x1802CBFB0 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18032A5B0(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &stru_1805F9090, riid, ppv);
  if ( result < 0 )
  {
    v7 = 3LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 3LL )
      v7 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
    if ( !v7 )
    {
      if ( punkOuter[8].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[8].lpVtbl->QueryInterface)(
                 punkOuter[8].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[8]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[8].lpVtbl->QueryInterface)(
                 punkOuter[8].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
