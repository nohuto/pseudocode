/*
 * XREFs of ?_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z @ 0x69B5813E
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CGXPAVCCritSecDelayInitBase@@@Z @ 0x69B9389C (-_HandleSubstDrives@CMountPoint@@CGXPAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CGJXZ @ 0x69B93BF5 (-_InitLocalDrives@CMountPoint@@CGJXZ.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z @ 0x69C216A0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z.c)
 * Callees:
 *     ?SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z @ 0x698FBDC5 (-SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z.c)
 *     ??0CMtPtLocal@@QAE@XZ @ 0x698FBE63 (--0CMtPtLocal@@QAE@XZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_Init@CMtPtLocal@@AAEJPBG@Z @ 0x69B58E3A (-_Init@CMtPtLocal@@AAEJPBG@Z.c)
 */

int __thiscall CMtPtLocal::_CreateMtPtLocal(const WCHAR *this)
{
  int v2; // esi
  CMtPtLocal *v3; // eax
  CMtPtLocal *v4; // edi
  int v5; // esi
  unsigned int DriveNumberW; // eax

  v2 = -2147024882;
  v3 = (CMtPtLocal *)operator new(0x240u);
  if ( v3 )
    v4 = CMtPtLocal::CMtPtLocal(v3);
  else
    v4 = 0;
  if ( v4 )
  {
    v2 = CMtPtLocal::_Init(v4, this);
    if ( v2 >= 0 )
    {
      v5 = Global_WindowsStorage_Untyped_MountPoint();
      DriveNumberW = PathGetDriveNumberW(this);
      CDriveLetterCache::SetLocal((CDriveLetterCache *)(v5 + 148), DriveNumberW, v4);
      v2 = 0;
    }
    CMountPoint::Release(v4);
  }
  return v2;
}
