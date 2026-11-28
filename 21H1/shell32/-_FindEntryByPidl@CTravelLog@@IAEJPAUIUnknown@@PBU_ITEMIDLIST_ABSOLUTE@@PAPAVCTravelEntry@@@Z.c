/*
 * XREFs of ?_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z @ 0x69B86889
 * Callers:
 *     ?DeleteUrlEntry@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z @ 0x69B85610 (-DeleteUrlEntry@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z.c)
 *     ?FindTravelEntry@CTravelLog@@UAGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUITravelEntry@@@Z @ 0x69B85780 (-FindTravelEntry@CTravelLog@@UAGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUITravelEntry@@@Z.c)
 *     ?TravelToUrl@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z @ 0x69B86590 (-TravelToUrl@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z @ 0x69B84F93 (-CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z.c)
 */

int __thiscall CTravelLog::_FindEntryByPidl(
        CTravelLog *this,
        struct IUnknown *a2,
        const ITEMIDLIST *a3,
        struct CTravelEntry **a4)
{
  int v4; // esi
  BOOL v5; // edi

  v4 = *((_DWORD *)this + 8);
  v5 = 1;
  while ( 1 )
  {
    if ( !v4 )
    {
      *a4 = 0;
      return -2147467259;
    }
    if ( CTravelEntry::CanInvoke((struct IUnknown *)v4, a2, v5)
      && ILIsEqualIncludingHiddenEx(a3, *(const ITEMIDLIST **)(v4 + 32), -1) )
    {
      break;
    }
    v5 = v5 && *(_DWORD *)(v4 + 20) == 2;
    v4 = *(_DWORD *)(v4 + 72);
  }
  *a4 = (struct CTravelEntry *)v4;
  return 0;
}
