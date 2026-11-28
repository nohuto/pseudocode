/*
 * XREFs of ?Release@CAutoPlaySite@@UAGKXZ @ 0x69B50900
 * Callers:
 *     ?Release@CAutoPlaySite@@W3AGKXZ @ 0x699ADD50 (-Release@CAutoPlaySite@@W3AGKXZ.c)
 *     _CAutoPlaySite_CreateInstance@12 @ 0x69B53930 (_CAutoPlaySite_CreateInstance@12.c)
 * Callees:
 *     ??_GCAutoPlaySite@@MAEPAXI@Z @ 0x69B4D5B0 (--_GCAutoPlaySite@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CAutoPlaySite::Release(CAutoPlaySite *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CAutoPlaySite::`scalar deleting destructor'(this, 1);
  return v1;
}
