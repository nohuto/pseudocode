/*
 * XREFs of ?Release@CThumbnail@@UAGKXZ @ 0x69B0B6F0
 * Callers:
 *     ?Release@CThumbnail@@W7AGKXZ @ 0x699AC980 (-Release@CThumbnail@@W7AGKXZ.c)
 *     _CThumbnail_CreateInstance@12 @ 0x69B0C670 (_CThumbnail_CreateInstance@12.c)
 * Callees:
 *     ??_ECThumbnail@@EAEPAXI@Z @ 0x69B0A5E0 (--_ECThumbnail@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CThumbnail::Release(CThumbnail *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CThumbnail::`vector deleting destructor'(this, 1);
  return v1;
}
