/*
 * XREFs of ?GetRemote@CDriveLetterCache@@QAEPAVCMtPtRemote@@H@Z @ 0x69B93034
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SGXPBG@Z @ 0x69C21E2F (-OnNetShareArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5 (-OnNetShareRemoval@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     <none>
 */

struct CMtPtRemote *__thiscall CDriveLetterCache::GetRemote(CDriveLetterCache *this, unsigned int a2)
{
  int v2; // edx
  char *v3; // eax
  int v4; // ecx

  v2 = 0;
  if ( a2 <= 0x19 )
  {
    v3 = (char *)this + 20 * a2;
    if ( v3 )
    {
      v4 = *((_DWORD *)v3 + 1);
      if ( v4 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 28));
        return (struct CMtPtRemote *)*((_DWORD *)v3 + 1);
      }
    }
  }
  return (struct CMtPtRemote *)v2;
}
