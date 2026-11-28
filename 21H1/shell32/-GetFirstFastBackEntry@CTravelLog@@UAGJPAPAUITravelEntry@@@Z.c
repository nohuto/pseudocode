/*
 * XREFs of ?GetFirstFastBackEntry@CTravelLog@@UAGJPAPAUITravelEntry@@@Z @ 0x69B85900
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFirstFastBackEntry@CTravelLog@@IAEJPAPAVCTravelEntry@@@Z @ 0x69B86961 (-_GetFirstFastBackEntry@CTravelLog@@IAEJPAPAVCTravelEntry@@@Z.c)
 */

int __stdcall CTravelLog::GetFirstFastBackEntry(CTravelLog *this, struct ITravelEntry **a2)
{
  int result; // eax
  struct CTravelEntry *v3; // [esp+4h] [ebp-4h] BYREF

  *a2 = 0;
  result = CTravelLog::_GetFirstFastBackEntry((CTravelLog *)((char *)this - 8), &v3);
  if ( result >= 0 )
    *a2 = (struct ITravelEntry *)v3;
  return result;
}
