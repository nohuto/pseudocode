/*
 * XREFs of ?GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z @ 0x69CB4747
 * Callers:
 *     ?OnInvoke@CTryHarderItemComputer@@UAGJPAUIUnknown@@@Z @ 0x69A8B430 (-OnInvoke@CTryHarderItemComputer@@UAGJPAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UAGJPAUIUnknown@@@Z @ 0x69A8B4D0 (-OnInvoke@CTryHarderItemCustom@@UAGJPAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UAGJPAUIUnknown@@@Z @ 0x69A8B660 (-OnInvoke@CTryHarderItemFolderID@@UAGJPAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z @ 0x69A8BA10 (-OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItem@@UAGJPAUIUnknown@@@Z @ 0x69CB47D0 (-OnInvoke@CTryHarderItem@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z @ 0x69CB4004 (-IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z.c)
 */

int __thiscall CTryHarderItem::GetBrowserFlags(CTryHarderItem *this, struct IUnknown *a2)
{
  int result; // eax

  result = 1;
  if ( a2 )
    return IsCurrentTravelEntryAutoNavigated(a2, 0) ? 1048577 : 257;
  return result;
}
