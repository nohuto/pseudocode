/*
 * XREFs of sub_180012C00 @ 0x180012C00
 * Callers:
 *     sub_180012A00 @ 0x180012A00 (sub_180012A00.c)
 *     sub_18015F870 @ 0x18015F870 (sub_18015F870.c)
 *     sub_18015F880 @ 0x18015F880 (sub_18015F880.c)
 *     sub_18015F890 @ 0x18015F890 (sub_18015F890.c)
 *     sub_18015F8A0 @ 0x18015F8A0 (sub_18015F8A0.c)
 *     sub_18015F8B0 @ 0x18015F8B0 (sub_18015F8B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180012C00(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r9

  result = QISearch(punkOuter, &stru_1805AFF30, riid, ppv);
  if ( result == -2147467262 )
  {
    v7 = *(_QWORD *)&riid->Data1 - 3LL;
    if ( *(_QWORD *)&riid->Data1 == 3LL )
      v7 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v7 )
    {
      if ( punkOuter[139].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[139].lpVtbl->QueryInterface)(
                 punkOuter[139].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[139]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[139].lpVtbl->QueryInterface)(
                 punkOuter[139].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
