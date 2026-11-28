/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z @ 0x69975324 (-_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z @ 0x69C216A0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     _SHTestTokenMembership@8 @ 0x69968FA0 (_SHTestTokenMembership@8.c)
 *     ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6 (-CDBurn_OnMediaChange@@YGJHPBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z @ 0x699759B8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SGXPBGK@Z @ 0x69C1079D (-DoAutorun@CMountPoint@@SGXPBGK@Z.c)
 *     _IsUserAProtectedAdmin@0 @ 0x69C229FA (_IsUserAProtectedAdmin@0.c)
 */

void __thiscall CMountPoint::OnMediaArrival(WCHAR *this)
{
  int v2; // esi
  struct IUnknown *v3; // edi
  unsigned int v4; // [esp+0h] [ebp-220h]
  char v5; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v6; // [esp+4h] [ebp-21Ch]
  struct CMountPoint *v7; // [esp+4h] [ebp-21Ch]
  struct IUnknown *v8; // [esp+Ch] [ebp-214h] BYREF
  WCHAR RootPathName[262]; // [esp+10h] [ebp-210h] BYREF

  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive((int)this, (CVolume *)1) )
  {
    if ( CMountPoint::_ExtractDriveLetter(this) )
    {
      v2 = 1;
      CDBurn_OnMediaChange(1, this);
    }
    else
    {
      v2 = 0;
    }
    SHChangeNotify(32, 5u, this, 0);
    if ( v2 )
      CMountPoint::DoAutorun(this, (char *)1);
    SHChangeNotify(0, 0x3000u, 0, 0);
    if ( (IsUserAProtectedAdmin() || SHTestTokenMembership(0, 0x220u))
      && CMountPoint::GetMountPoint((int)this, (CVolume *)1, (CMtPtLocal **)&v8) >= 0 )
    {
      v3 = v8;
      if ( !((int (__thiscall *)(struct IUnknown *))v8->__vftable[16].AddRef)(v8)
        && !((int (__thiscall *)(struct IUnknown *))v3->__vftable[22].QueryInterface)(v3)
        && StringCchCopyW(260, (char *)RootPathName, (unsigned __int16 *)&v3[8], v4, v6) >= 0
        && !GetVolumeInformationW(RootPathName, 0, 0, 0, 0, 0, 0, 0)
        && GetLastError() == 1005 )
      {
        if ( ((int (__thiscall *)(struct IUnknown *))v3->__vftable[19].AddRef)(v3) )
          HandleUnrecognizedFileSystem(0, 0, (HWND)*(unsigned __int8 *)this, v3, v5, v7);
      }
      CMountPoint::Release((CMountPoint *)v3);
    }
  }
}
