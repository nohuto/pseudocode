/*
 * XREFs of ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x180460928
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F84B0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x180297FD0 (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BD964 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x18045F7BC (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18045FA6C (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180475E58 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1804B8960 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1804B92A4 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x1804C82B0 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 *     ?SetString@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1804C8930 (-SetString@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegSupport::RSSetTextValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  __int64 (__fastcall *v9)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, int, int, unsigned int); // rbx
  int v10; // eax

  v9 = *(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, int, int, unsigned int))(*(_QWORD *)this + 80LL);
  v10 = lstrlenW(a4);
  return v9(this, a2, a3, a4, 2 * v10 + 2, 1, a5);
}
