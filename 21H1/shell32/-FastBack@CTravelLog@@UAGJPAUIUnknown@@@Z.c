/*
 * XREFs of ?FastBack@CTravelLog@@UAGJPAUIUnknown@@@Z @ 0x69B85700
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTravelEntry@@UAGKXZ @ 0x698FEA10 (-Release@CTravelEntry@@UAGKXZ.c)
 *     ?_GetFirstFastBackEntry@CTravelLog@@IAEJPAPAVCTravelEntry@@@Z @ 0x69B86961 (-_GetFirstFastBackEntry@CTravelLog@@IAEJPAPAVCTravelEntry@@@Z.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B86EBD (-_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 */

int __stdcall CTravelLog::FastBack(CTravelLog *this, struct IUnknown *a2)
{
  int FirstFastBackEntry; // esi
  struct CTravelEntry *v4; // [esp+8h] [ebp-4h] BYREF

  FirstFastBackEntry = CTravelLog::_GetFirstFastBackEntry((CTravelLog *)((char *)this - 8), &v4);
  if ( FirstFastBackEntry >= 0 )
  {
    FirstFastBackEntry = CTravelLog::_TravelToEntryInternal((CTravelLog *)((char *)this - 8), a2, v4);
    CTravelEntry::Release(v4);
  }
  return FirstFastBackEntry;
}
