/*
 * XREFs of ?Revert@CTravelLog@@UAGJXZ @ 0x69B862A0
 * Callers:
 *     ?_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B86EBD (-_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CTravelLog::Revert(CTravelLog *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 7);
  if ( !v1 )
    return -2147467259;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 6) = v1;
  return 0;
}
