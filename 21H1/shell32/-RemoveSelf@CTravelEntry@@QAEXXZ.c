/*
 * XREFs of ?RemoveSelf@CTravelEntry@@QAEXXZ @ 0x69B86255
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@HH@Z @ 0x699006F0 (-UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@HH@Z.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B867CE (-_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 * Callees:
 *     ?Release@CTravelEntry@@UAGKXZ @ 0x698FEA10 (-Release@CTravelEntry@@UAGKXZ.c)
 */

void __thiscall CTravelEntry::RemoveSelf(CTravelEntry *this)
{
  int v1; // edx
  int v2; // edx

  v1 = *((_DWORD *)this + 18);
  if ( v1 )
    *(_DWORD *)(v1 + 68) = *((_DWORD *)this + 17);
  v2 = *((_DWORD *)this + 17);
  if ( v2 )
    *(_DWORD *)(v2 + 72) = *((_DWORD *)this + 18);
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  CTravelEntry::Release(this);
}
