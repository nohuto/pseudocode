/*
 * XREFs of sub_180352690 @ 0x180352690
 * Callers:
 *     sub_180350808 @ 0x180350808 (sub_180350808.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180352690(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &stru_1805F9290, riid, ppv);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&riid->Data1 - 3LL;
    if ( *(_QWORD *)&riid->Data1 == 3LL )
      v7 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v7 )
    {
      if ( punkOuter[4].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[4].lpVtbl->QueryInterface)(
                 punkOuter[4].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[4]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[4].lpVtbl->QueryInterface)(
                 punkOuter[4].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
