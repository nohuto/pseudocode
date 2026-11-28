/*
 * XREFs of ?_HandleSubstDrives@CMountPoint@@CGXPAVCCritSecDelayInitBase@@@Z @ 0x69B9389C
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B9319F (-_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CGKPAX@Z @ 0x69B93B10 (-_InitLocalDriveHelperAsync@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z @ 0x69B5813E (-_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z.c)
 */

void __thiscall CMountPoint::_HandleSubstDrives(_RTL_CRITICAL_SECTION *this)
{
  unsigned int v2; // esi
  unsigned int i; // ebx
  int v4; // eax
  _DWORD *v5; // eax
  const WCHAR *v6; // eax
  DWORD LogicalDrives; // [esp+Ch] [ebp-10h]
  WCHAR pszRoot[4]; // [esp+10h] [ebp-Ch] BYREF

  v2 = 0;
  LogicalDrives = GetLogicalDrives();
  for ( i = 0; i < 0x208; i += 20 )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 692) )
      break;
    if ( ((1 << v2) & LogicalDrives) != 0 )
    {
      if ( this )
        CCritSecDelayInitBase::Enter(this);
      v4 = Global_WindowsStorage_Untyped_MountPoint() + 148;
      if ( v2 > 0x19 || (v5 = (_DWORD *)(i + v4)) == 0 || !*v5 )
      {
        v6 = PathBuildRootW(pszRoot, v2);
        if ( GetDriveTypeW(v6) != 4 )
          CMtPtLocal::_CreateMtPtLocal(pszRoot);
      }
      if ( this )
        LeaveCriticalSection(this);
    }
    ++v2;
  }
}
