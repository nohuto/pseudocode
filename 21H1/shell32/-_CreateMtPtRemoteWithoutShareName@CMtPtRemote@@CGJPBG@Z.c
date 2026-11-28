/*
 * XREFs of ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z @ 0x69C52579
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CGJXZ @ 0x6995DB22 (-_InitNetDrives@CMountPoint@@CGJXZ.c)
 *     ?OnNetShareArrival@CMountPoint@@SGXPBG@Z @ 0x69C21E2F (-OnNetShareArrival@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     ?SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z @ 0x698F8E9B (-SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CMtPtRemote@@QAE@XZ @ 0x69C51D88 (--0CMtPtRemote@@QAE@XZ.c)
 *     ?_InitWithoutShareName@CMtPtRemote@@AAEJPBG@Z @ 0x69C529D2 (-_InitWithoutShareName@CMtPtRemote@@AAEJPBG@Z.c)
 */

int __thiscall CMtPtRemote::_CreateMtPtRemoteWithoutShareName(const unsigned __int16 *this)
{
  int v2; // ebx
  CMtPtRemote *v3; // eax
  CMtPtRemote *v4; // edi
  _RTL_CRITICAL_SECTION *v5; // eax
  int v6; // esi
  unsigned int DriveNumberW; // eax
  _RTL_CRITICAL_SECTION *v8; // eax

  v2 = -2147024882;
  v3 = (CMtPtRemote *)operator new(0x248u);
  if ( v3 )
    v4 = CMtPtRemote::CMtPtRemote(v3);
  else
    v4 = 0;
  if ( v4 )
  {
    v2 = CMtPtRemote::_InitWithoutShareName(v4, this);
    if ( v2 >= 0 )
    {
      v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
      CCritSecDelayInitBase::Enter(v5 + 1);
      v6 = Global_WindowsStorage_Untyped_MountPoint();
      DriveNumberW = PathGetDriveNumberW(this);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v6 + 148), DriveNumberW, v4);
      v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection(v8 + 1);
    }
    CMountPoint::Release(v4);
  }
  return v2;
}
