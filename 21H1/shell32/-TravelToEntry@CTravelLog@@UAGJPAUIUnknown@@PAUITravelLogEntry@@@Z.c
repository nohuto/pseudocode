/*
 * XREFs of ?TravelToEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@@Z @ 0x69B86540
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z @ 0x69B868E9 (-_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B86EBD (-_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 */

int __stdcall CTravelLog::TravelToEntry(CTravelLog *this, struct IUnknown *a2, struct ITravelLogEntry *a3)
{
  int v3; // esi
  struct CTravelEntry *v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  v3 = -2147467259;
  CTravelLog::_FindEntryByPunk((CTravelLog *)((char *)this - 4), a2, a3, &v5);
  if ( v5 )
    return CTravelLog::_TravelToEntryInternal((CTravelLog *)((char *)this - 4), a2, v5);
  return v3;
}
