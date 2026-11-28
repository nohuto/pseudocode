/*
 * XREFs of sub_18052008C @ 0x18052008C
 * Callers:
 *     sub_18051FE90 @ 0x18051FE90 (sub_18051FE90.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHChangeNotifySuspendResume @ 0x1802A3BB0 (SHChangeNotifySuspendResume.c)
 */

void __fastcall sub_18052008C(__int64 a1, int a2)
{
  LPITEMIDLIST v4; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( SHGetIDListFromObject(*(IUnknown **)(a1 + 40), &ppidl) >= 0 )
  {
    SHChangeNotifySuspendResume(a2, ppidl, 0);
    if ( SHGetIDListFromObject(*(IUnknown **)(a1 + 32), &v4) >= 0 )
    {
      SHChangeNotifySuspendResume(a2, v4, 1);
      CoTaskMemFree(v4);
    }
    CoTaskMemFree(ppidl);
  }
}
