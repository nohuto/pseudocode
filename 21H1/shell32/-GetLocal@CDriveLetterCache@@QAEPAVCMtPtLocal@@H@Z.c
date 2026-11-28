/*
 * XREFs of ?GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z @ 0x6995DEE7
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CGJH@Z @ 0x69B93944 (-_InitLocalDrive@CMountPoint@@CGJH@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z @ 0x69C21538 (-HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z @ 0x69C216A0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CGJPBG@Z @ 0x69C22512 (-_MountPointRemoved@CMountPoint@@CGJPBG@Z.c)
 * Callees:
 *     <none>
 */

struct CMtPtLocal *__thiscall CDriveLetterCache::GetLocal(CDriveLetterCache *this, unsigned int a2)
{
  int v2; // edx
  char *v3; // eax

  v2 = 0;
  if ( a2 <= 0x19 )
  {
    v3 = (char *)this + 20 * a2;
    if ( v3 )
    {
      if ( *(_DWORD *)v3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_DWORD *)v3 + 28));
        return *(struct CMtPtLocal **)v3;
      }
    }
  }
  return (struct CMtPtLocal *)v2;
}
