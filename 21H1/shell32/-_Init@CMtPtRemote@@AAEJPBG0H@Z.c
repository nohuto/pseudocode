/*
 * XREFs of ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z @ 0x69C524D8 (-_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z.c)
 *     ?_InitWithoutShareName@CMtPtRemote@@AAEJPBG@Z @ 0x69C529D2 (-_InitWithoutShareName@CMtPtRemote@@AAEJPBG@Z.c)
 * Callees:
 *     ?RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z @ 0x698FBC4A (-RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z.c)
 *     ?IsLowMICProcess@@YGHXZ @ 0x698FBCA8 (-IsLowMICProcess@@YGHXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ @ 0x69C109E0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ.c)
 *     ?RSSubKeyExist@CRegSupport@@UAEHPBG@Z @ 0x69C11610 (-RSSubKeyExist@CRegSupport@@UAEHPBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UAEHPBG0@Z @ 0x69C11650 (-RSValueExist@CRegSupport@@UAEHPBG0@Z.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CGPAVCShare@@PBG@Z @ 0x69C5277B (-_GetOrCreateShareFromID@CMtPtRemote@@CGPAVCShare@@PBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AAEXXZ @ 0x69C52AC4 (-_ReadDesktopIni@CMtPtRemote@@AAEXXZ.c)
 */

int __userpurge CMtPtRemote::_Init@<eax>(
        CMtPtRemote *this@<ecx>,
        unsigned int a2@<edi>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  int v6; // ebx
  struct CShare *ShareFromID; // eax
  unsigned int v8; // edi
  unsigned int v9; // ecx
  BOOL v10; // edi
  size_t v12; // [esp-8h] [ebp-10h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-8h]

  v6 = -2147024882;
  ShareFromID = CMtPtRemote::_GetOrCreateShareFromID(a4);
  *((_DWORD *)this + 139) = ShareFromID;
  if ( ShareFromID )
  {
    if ( a5 )
      *((_DWORD *)this + 140) = 1201;
    v6 = StringCchCopyW(260, (char *)this + 32, a3, a2, v13);
    if ( v6 >= 0 )
    {
      LODWORD(v12) = 260;
      PathCchAddBackslash((PWSTR)this + 16, v12);
      v8 = 131097;
      if ( !IsLowMICProcess() )
        v8 = 131103;
      CRegSupport::RSInitRoot(
        this,
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        *(unsigned __int16 **)(*((_DWORD *)this + 139) + 160),
        v8,
        v9,
        v9);
      v10 = 0;
      if ( CRegSupport::RSValueExist(this, 0, L"_CommentFromDesktopINI") )
      {
        if ( CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this) )
          v10 = CRegSupport::RSSubKeyExist(this, L"Shell") != 0;
        *(_DWORD *)(*((_DWORD *)this + 139) + 164) = v10;
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 7);
        if ( !SHCreateThread(CMtPtRemote::_ReadDesktopIniThreadProc, this, 8u, 0) )
        {
          CMountPoint::Release(this);
          CMtPtRemote::_ReadDesktopIni(this);
        }
      }
    }
  }
  return v6;
}
