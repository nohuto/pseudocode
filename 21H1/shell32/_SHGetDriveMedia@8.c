/*
 * XREFs of _SHGetDriveMedia@8 @ 0x69ADD3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z @ 0x69936624 (-GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 */

HRESULT __stdcall SHGetDriveMedia(PCWSTR pszDrive, DWORD *pdwMediaContent)
{
  HRESULT v2; // edi
  CMountPoint *v3; // esi
  CMountPoint *v4; // edx
  DWORD v5; // eax
  CMountPoint *v7; // [esp+4h] [ebp-Ch]
  CMtPtLocal *v8; // [esp+8h] [ebp-8h] BYREF
  CMountPoint *v9; // [esp+Ch] [ebp-4h] BYREF

  v2 = -2147024809;
  if ( pszDrive )
  {
    if ( pdwMediaContent )
    {
      *pdwMediaContent = 0;
      if ( CMountPoint::GetMountPoint((int)pszDrive, (CVolume *)1, &v9) >= 0 )
      {
        v3 = v9;
        v7 = v9;
        if ( CMountPoint::GetLocalMountPoint(v9, &v8) >= 0 )
        {
          v2 = 0;
          v9 = v8;
          if ( CMtPtLocal::CanUseVolume(v8) )
          {
            v5 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v4 + 124))(v9);
            v4 = v9;
            v3 = v7;
          }
          else
          {
            v5 = 0;
          }
          *pdwMediaContent = v5;
          CMountPoint::Release(v4);
        }
        CMountPoint::Release(v3);
        if ( v2 >= 0 )
          return 0;
      }
    }
  }
  return v2;
}
