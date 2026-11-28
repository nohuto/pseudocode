/*
 * XREFs of ?_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z @ 0x69C524D8
 * Callers:
 *     ?_InitNetDrivesHelper@CMountPoint@@CGJK@Z @ 0x6995DF31 (-_InitNetDrivesHelper@CMountPoint@@CGJK@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SGXPBG@Z @ 0x69C21E2F (-OnNetShareArrival@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     ?SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z @ 0x698F8E9B (-SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CMtPtRemote@@QAE@XZ @ 0x69C51D88 (--0CMtPtRemote@@QAE@XZ.c)
 *     ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7 (-_Init@CMtPtRemote@@AAEJPBG0H@Z.c)
 */

int __userpurge CMtPtRemote::_CreateMtPtRemote@<eax>(
        const unsigned __int16 *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  int v6; // ebx
  CMtPtRemote *v7; // eax
  CMtPtRemote *v8; // edi
  _RTL_CRITICAL_SECTION *v9; // eax
  int v10; // esi
  unsigned int DriveNumberW; // eax
  _RTL_CRITICAL_SECTION *v12; // eax

  v6 = -2147024882;
  v7 = (CMtPtRemote *)operator new(0x248u);
  if ( v7 )
    v8 = CMtPtRemote::CMtPtRemote(v7);
  else
    v8 = 0;
  if ( v8 )
  {
    v6 = CMtPtRemote::_Init(v8, a2, a1, (int)a3);
    if ( v6 >= 0 )
    {
      v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
      CCritSecDelayInitBase::Enter(v9 + 1);
      v10 = Global_WindowsStorage_Untyped_MountPoint();
      DriveNumberW = PathGetDriveNumberW(a2);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v10 + 148), DriveNumberW, v8);
      v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection(v12 + 1);
    }
    CMountPoint::Release(v8);
  }
  return v6;
}
