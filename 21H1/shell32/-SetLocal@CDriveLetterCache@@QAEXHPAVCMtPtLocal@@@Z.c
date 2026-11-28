/*
 * XREFs of ?SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z @ 0x698FBDC5
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z @ 0x69B5813E (-_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z @ 0x69B93D9C (-_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z @ 0x69C21538 (-HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z.c)
 * Callees:
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z @ 0x698FBE03 (-RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 */

void __thiscall CDriveLetterCache::SetLocal(CDriveLetterCache *this, unsigned int a2, struct CMtPtLocal *a3)
{
  struct CMountPoint **v3; // esi
  CMountPoint *v4; // ecx

  if ( a2 <= 0x19 )
  {
    v3 = (struct CMountPoint **)((char *)this + 20 * a2);
    if ( v3 )
    {
      CDriveLetterCache::RemovePathLookupEntry(this, *v3);
      v4 = *v3;
      *v3 = 0;
      if ( v4 )
        CMountPoint::Release(v4);
      if ( a3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)a3 + 7);
        *v3 = a3;
      }
    }
  }
}
