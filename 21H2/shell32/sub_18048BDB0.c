/*
 * XREFs of sub_18048BDB0 @ 0x18048BDB0
 * Callers:
 *     sub_18015DE20 @ 0x18015DE20 (sub_18015DE20.c)
 *     sub_18048A6BC @ 0x18048A6BC (sub_18048A6BC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18048BDB0(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &stru_1805FCF40, riid, ppv);
  if ( result < 0 )
  {
    v7 = 3LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 3LL )
      v7 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
    if ( !v7 )
    {
      if ( punkOuter[3].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[3].lpVtbl->QueryInterface)(
                 punkOuter[3].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[3]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[3].lpVtbl->QueryInterface)(
                 punkOuter[3].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
