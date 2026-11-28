/*
 * XREFs of ?CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z @ 0x69B84F93
 * Callers:
 *     ?_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z @ 0x69903A40 (-_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z.c)
 *     ?CountEntries@CTravelLog@@UAGKPAUIUnknown@@@Z @ 0x69B85340 (-CountEntries@CTravelLog@@UAGKPAUIUnknown@@@Z.c)
 *     ?CountEntryNodes@CTravelLog@@UAGJPAUIUnknown@@KPAK@Z @ 0x69B85390 (-CountEntryNodes@CTravelLog@@UAGJPAUIUnknown@@KPAK@Z.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B867CE (-_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z @ 0x69B86889 (-_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z.c)
 *     ?_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z @ 0x69B868E9 (-_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetIndexBrowser@CTravelEntry@@QBEJPAUIUnknown@@PAPAU2@@Z @ 0x69B8592A (-GetIndexBrowser@CTravelEntry@@QBEJPAUIUnknown@@PAPAU2@@Z.c)
 */

int __thiscall CTravelEntry::CanInvoke(struct IUnknown *this, struct IUnknown *a2, int a3)
{
  int v4; // esi
  struct IUnknown *v6; // [esp+4h] [ebp-8h] BYREF

  v6 = 0;
  v4 = 1;
  if ( this[5].__vftable != (IUnknown_vtbl *)2 )
    a3 = 1;
  if ( !a3 || CTravelEntry::GetIndexBrowser((CTravelEntry *)this, a2, &v6) < 0 )
    v4 = 0;
  SafeRelease<IUnknown>((ElementWrapper **)&v6);
  return v4;
}
