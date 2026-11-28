/*
 * XREFs of ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IAEXXZ @ 0x69AAD306 (-_UpdateCommentFromDesktopINI@CMountPoint@@IAEXXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B9319F (-_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IAEJXZ @ 0x69C1088C (-_AddAutoplayVerb@CMountPoint@@IAEJXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QAEHXZ @ 0x69C10AD6 (-_ProcessAutoRunFile@CMountPoint@@QAEHXZ.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?SetLabel@CMtPtRemote@@UAEJPAUHWND__@@PBG@Z @ 0x69C52430 (-SetLabel@CMtPtRemote@@UAEJPAUHWND__@@PBG@Z.c)
 *     ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AAEXXZ @ 0x69C52D83 (-_UpdateLabelFromDesktopINI@CMtPtRemote@@AAEXXZ.c)
 *     ?SetBOOL@CFTAssocInfo@@UAGJKH@Z @ 0x69C5F330 (-SetBOOL@CFTAssocInfo@@UAGJKH@Z.c)
 *     ?SetString@CFTAssocInfo@@UAGJKPBG@Z @ 0x69C5F760 (-SetString@CFTAssocInfo@@UAGJKPBG@Z.c)
 *     ?_SetProgIDDefaultAction@CFTAssocInfo@@IAEJPBG@Z @ 0x69C6055A (-_SetProgIDDefaultAction@CFTAssocInfo@@IAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CRegSupport::RSSetTextValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        LPCWSTR lpString,
        unsigned int a5)
{
  int (__thiscall *v6)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, LPCWSTR, int, int, unsigned int); // esi
  int v7; // eax

  v6 = *(int (__thiscall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, LPCWSTR, int, int, unsigned int))(*(_DWORD *)this + 40);
  v7 = lstrlenW(lpString);
  return v6(this, a2, a3, lpString, 2 * v7 + 2, 1, a5);
}
