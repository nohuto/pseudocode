/*
 * XREFs of ?SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z @ 0x698F8E9B
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z @ 0x6995DE58 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5 (-OnNetShareRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z @ 0x69C524D8 (-_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z @ 0x69C52579 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z.c)
 * Callees:
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z @ 0x698FBE03 (-RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 */

void __thiscall CDriveLetterCache::SetRemote(CDriveLetterCache *this, unsigned int a2, struct CMtPtRemote *a3)
{
  struct CMountPoint **v3; // esi
  CMountPoint *v4; // ecx

  if ( a2 <= 0x19 )
  {
    v3 = (struct CMountPoint **)((char *)this + 20 * a2);
    if ( v3 )
    {
      CDriveLetterCache::RemovePathLookupEntry(this, v3[1]);
      v4 = v3[1];
      v3[1] = 0;
      if ( v4 )
        CMountPoint::Release(v4);
      if ( a3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)a3 + 7);
        v3[1] = a3;
      }
    }
  }
}
