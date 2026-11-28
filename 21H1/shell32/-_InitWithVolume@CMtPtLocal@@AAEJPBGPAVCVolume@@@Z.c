/*
 * XREFs of ?_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z @ 0x698FB9C8
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     ?RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z @ 0x698FBC4A (-RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z.c)
 *     ?IsLowMICProcess@@YGHXZ @ 0x698FBCA8 (-IsLowMICProcess@@YGHXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IAEXXZ @ 0x69AAD306 (-_UpdateCommentFromDesktopINI@CMountPoint@@IAEXXZ.c)
 */

int __thiscall CMtPtLocal::_InitWithVolume(CMtPtLocal *this, unsigned __int16 *a2, struct CVolume *a3)
{
  WCHAR *v4; // ebx
  int v5; // edi
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  size_t v9; // [esp-4h] [ebp-10h]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-8h]

  v4 = (WCHAR *)((char *)this + 32);
  v5 = StringCchCopyW(a2, v10, v12);
  if ( v5 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a3 + 33);
    LODWORD(v9) = 260;
    *((_DWORD *)this + 139) = a3;
    PathCchAddBackslash(v4, v9);
    v6 = 131097;
    *((_DWORD *)this + 140) = CMountPoint::_ExtractDriveLetter(v11) != 0;
    if ( !IsLowMICProcess() )
      v6 = 131103;
    CRegSupport::RSInitRoot(
      this,
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
      *(const unsigned __int16 **)(*((_DWORD *)this + 139) + 8),
      v6,
      v7,
      v7);
    if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*((_DWORD *)this + 139) + 44) & 4) != 0 )
      CMountPoint::_UpdateCommentFromDesktopINI(this);
  }
  return v5;
}
