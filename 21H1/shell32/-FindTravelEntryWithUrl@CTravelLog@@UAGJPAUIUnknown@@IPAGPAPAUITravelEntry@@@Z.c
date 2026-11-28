/*
 * XREFs of ?FindTravelEntryWithUrl@CTravelLog@@UAGJPAUIUnknown@@IPAGPAPAUITravelEntry@@@Z @ 0x69B857D0
 * Callers:
 *     <none>
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindTravelEntry@CTravelLog@@UAGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUITravelEntry@@@Z @ 0x69B85780 (-FindTravelEntry@CTravelLog@@UAGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUITravelEntry@@@Z.c)
 */

HRESULT __stdcall CTravelLog::FindTravelEntryWithUrl(
        CTravelLog *this,
        struct IUnknown *a2,
        unsigned int a3,
        PCWSTR pszName,
        struct ITravelEntry **ppv)
{
  HRESULT TravelEntry; // esi
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-8h] BYREF

  TravelEntry = -2147467259;
  *ppv = 0;
  if ( SHParseDisplayName(pszName, 0, &ppidl, 0, 0) >= 0 )
  {
    TravelEntry = CTravelLog::FindTravelEntry(
                    (CTravelLog *)((char *)this - 4),
                    a2,
                    (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                    ppv);
    CoTaskMemFree(ppidl);
  }
  return TravelEntry;
}
