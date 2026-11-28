/*
 * XREFs of ?TravelToUrl@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z @ 0x69B86590
 * Callers:
 *     <none>
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z @ 0x69B86889 (-_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B86EBD (-_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 */

HRESULT __stdcall CTravelLog::TravelToUrl(CTravelLog *this, struct IUnknown *a2, unsigned int a3, PCWSTR pszUrl)
{
  HRESULT EntryByPidl; // esi
  struct CTravelEntry *v6; // [esp+Ch] [ebp-1058h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-1054h] BYREF
  DWORD pcchCanonicalized; // [esp+14h] [ebp-1050h] BYREF
  WCHAR pszCanonicalized[2084]; // [esp+18h] [ebp-104Ch] BYREF

  pcchCanonicalized = 2084;
  EntryByPidl = UrlCanonicalizeW(pszUrl, pszCanonicalized, &pcchCanonicalized, 0x4000000u);
  if ( EntryByPidl >= 0 )
  {
    EntryByPidl = SHParseDisplayName(pszCanonicalized, 0, &ppidl, 0, 0);
    if ( EntryByPidl >= 0 )
    {
      v6 = 0;
      EntryByPidl = CTravelLog::_FindEntryByPidl(
                      (CTravelLog *)((char *)this - 4),
                      a2,
                      (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                      &v6);
      if ( EntryByPidl >= 0 )
        EntryByPidl = CTravelLog::_TravelToEntryInternal((CTravelLog *)((char *)this - 4), a2, v6);
      CoTaskMemFree(ppidl);
    }
  }
  return EntryByPidl;
}
