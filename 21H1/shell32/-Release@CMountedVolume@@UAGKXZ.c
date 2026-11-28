/*
 * XREFs of ?Release@CMountedVolume@@UAGKXZ @ 0x69B34DE0
 * Callers:
 *     ?Release@CMountedVolume@@W3AGKXZ @ 0x699AD960 (-Release@CMountedVolume@@W3AGKXZ.c)
 *     _CMountedVolume_CreateInstance@12 @ 0x69B34E10 (_CMountedVolume_CreateInstance@12.c)
 * Callees:
 *     ??_GCMountedVolume@@AAEPAXI@Z @ 0x69B34C97 (--_GCMountedVolume@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CMountedVolume::Release(CMountedVolume *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CMountedVolume::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
