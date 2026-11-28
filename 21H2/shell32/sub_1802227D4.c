/*
 * XREFs of sub_1802227D4 @ 0x1802227D4
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180214D60 @ 0x180214D60 (sub_180214D60.c)
 */

__int64 __fastcall sub_1802227D4(IUnknown *punkSite)
{
  sub_180214D60((__int64)&punkSite[29], (__int64)L"Explorer", 0LL);
  (*((void (__fastcall **)(struct IUnknownVtbl *, const WCHAR *))punkSite[163].lpVtbl->QueryInterface + 29))(
    punkSite[163].lpVtbl,
    L"Explorer");
  return sub_18005FB44(punkSite, 6);
}
