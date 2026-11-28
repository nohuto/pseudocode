/*
 * XREFs of SHGetItemFromObject @ 0x1800D8A50
 * Callers:
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 *     sub_180026898 @ 0x180026898 (sub_180026898.c)
 *     sub_1800D83D0 @ 0x1800D83D0 (sub_1800D83D0.c)
 *     sub_1802852FC @ 0x1802852FC (sub_1802852FC.c)
 *     sub_1802A9AB0 @ 0x1802A9AB0 (sub_1802A9AB0.c)
 *     sub_1802AA858 @ 0x1802AA858 (sub_1802AA858.c)
 *     sub_1802DCF18 @ 0x1802DCF18 (sub_1802DCF18.c)
 *     sub_1802DDB14 @ 0x1802DDB14 (sub_1802DDB14.c)
 *     sub_1802DEC6C @ 0x1802DEC6C (sub_1802DEC6C.c)
 *     sub_1802DF66C @ 0x1802DF66C (sub_1802DF66C.c)
 *     sub_1802DF844 @ 0x1802DF844 (sub_1802DF844.c)
 *     sub_1802DF9E0 @ 0x1802DF9E0 (sub_1802DF9E0.c)
 *     sub_180319458 @ 0x180319458 (sub_180319458.c)
 *     sub_180346DD0 @ 0x180346DD0 (sub_180346DD0.c)
 *     sub_18036608C @ 0x18036608C (sub_18036608C.c)
 *     sub_1803E3504 @ 0x1803E3504 (sub_1803E3504.c)
 *     sub_180430074 @ 0x180430074 (sub_180430074.c)
 *     sub_1804571FC @ 0x1804571FC (sub_1804571FC.c)
 *     sub_18045C538 @ 0x18045C538 (sub_18045C538.c)
 *     sub_18051A1A0 @ 0x18051A1A0 (sub_18051A1A0.c)
 *     sub_18051EBD0 @ 0x18051EBD0 (sub_18051EBD0.c)
 *     sub_1805392F4 @ 0x1805392F4 (sub_1805392F4.c)
 *     sub_180561660 @ 0x180561660 (sub_180561660.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_18008EA54 @ 0x18008EA54 (sub_18008EA54.c)
 *     sub_1800D8AE8 @ 0x1800D8AE8 (sub_1800D8AE8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetItemFromObject(IUnknown *punk, const IID *const riid, void **ppv)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v6 = -2147467262;
  if ( punk )
  {
    v6 = sub_1800D8AE8(punk, riid, ppv);
    if ( v6 < 0 )
    {
      v6 = sub_18008EA54(punk, (LPITEMIDLIST *)&pidl);
      if ( v6 >= 0 )
      {
        v6 = SHCreateItemFromIDList(pidl, riid, ppv);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return v6;
}
