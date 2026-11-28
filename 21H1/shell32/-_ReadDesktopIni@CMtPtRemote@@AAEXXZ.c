/*
 * XREFs of ?_ReadDesktopIni@CMtPtRemote@@AAEXXZ @ 0x69C52AC4
 * Callers:
 *     ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7 (-_Init@CMtPtRemote@@AAEJPBG0H@Z.c)
 *     ?_ReadDesktopIniThreadProc@CMtPtRemote@@CGKPAX@Z @ 0x69C52B20 (-_ReadDesktopIniThreadProc@CMtPtRemote@@CGKPAX@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IAEXXZ @ 0x69AAD306 (-_UpdateCommentFromDesktopINI@CMountPoint@@IAEXXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ @ 0x69C109E0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QAEHXZ @ 0x69C10AD6 (-_ProcessAutoRunFile@CMountPoint@@QAEHXZ.c)
 *     ?RSSubKeyExist@CRegSupport@@UAEHPBG@Z @ 0x69C11610 (-RSSubKeyExist@CRegSupport@@UAEHPBG@Z.c)
 *     ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AAEXXZ @ 0x69C52D83 (-_UpdateLabelFromDesktopINI@CMtPtRemote@@AAEXXZ.c)
 */

void __thiscall CMtPtRemote::_ReadDesktopIni(CMtPtRemote *this)
{
  BOOL v2; // ecx

  CMountPoint::_UpdateCommentFromDesktopINI(this);
  CMtPtRemote::_UpdateLabelFromDesktopINI(this);
  CMountPoint::_ProcessAutoRunFile(this);
  v2 = CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this) && CRegSupport::RSSubKeyExist(this, L"Shell");
  *(_DWORD *)(*((_DWORD *)this + 139) + 164) = v2;
  SHChangeNotify(0x20000, 5u, (char *)this + 32, (char *)this + 32);
}
