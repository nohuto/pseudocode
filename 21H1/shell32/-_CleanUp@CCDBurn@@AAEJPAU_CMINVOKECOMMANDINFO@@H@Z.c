/*
 * XREFs of ?_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z @ 0x69A2CEAD
 * Callers:
 *     ?InvokeCommand@CCDBurn@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A2A2E0 (-InvokeCommand@CCDBurn@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DoneDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A2DE2D (-_DoneDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CGJPBG@Z @ 0x69A2D846 (-_CreateLocalizationDesktopIni@CCDBurn@@CGJPBG@Z.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z @ 0x69A2F3DF (-_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __userpurge CCDBurn::_CleanUp@<eax>(
        CCDBurn *this@<ecx>,
        const WCHAR *a2@<ebx>,
        struct _CMINVOKECOMMANDINFO *a3,
        int a4)
{
  int BurnStagingPath; // esi
  unsigned int v5; // ecx
  bool v6; // zf
  __int16 v7; // ax
  int v8; // eax
  size_t v10; // [esp-Ch] [ebp-244h]
  const unsigned __int16 *v11; // [esp-4h] [ebp-23Ch]
  unsigned __int16 *v12; // [esp+0h] [ebp-238h]
  unsigned int v13; // [esp+4h] [ebp-234h]
  struct _SHFILEOPSTRUCTW v14; // [esp+8h] [ebp-230h] BYREF
  WCHAR pszPath[262]; // [esp+28h] [ebp-210h] BYREF

  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this, v12, v13);
  if ( BurnStagingPath >= 0
    && PathFileExistsW(pszPath)
    && ((a3->fMask & 0x400) != 0 || SHFusionDialogBoxParam(g_hinst, 1029, a3->hwnd, CCDBurn::s_ConfirmDialogProc, 0) == 6) )
  {
    HIDWORD(v10) = L"*.*";
    LODWORD(v10) = 260;
    BurnStagingPath = PathCchAppend(pszPath, v10, a2);
    if ( BurnStagingPath >= 0 )
    {
      v5 = 2 * wcslen(pszPath) + 2;
      if ( v5 >= 0x20A )
        __report_rangecheckfailure();
      *(_DWORD *)&v14.fFlags = 0;
      v6 = (a3->fMask & 0x400) == 0;
      *(WCHAR *)((char *)pszPath + v5) = 0;
      v14.pFrom = pszPath;
      v7 = 16;
      v14.pTo = 0;
      memset((char *)&v14.fAnyOperationsAborted + 2, 0, 10);
      v14.wFunc = 3;
      v14.fFlags = 16;
      if ( !v6 )
      {
        v7 = 20;
        v14.fFlags = 20;
      }
      if ( a4 )
        v14.fFlags = v7 | 0x40;
      v14.hwnd = a3->hwnd;
      v8 = STORAGE_SHFileOperation(&v14);
      BurnStagingPath = v8;
      if ( v8 > 0 )
        BurnStagingPath = (unsigned __int16)v8 | 0x80070000;
      if ( PathRemoveFileSpecW(pszPath) )
        CCDBurn::_CreateLocalizationDesktopIni(v11);
    }
  }
  return BurnStagingPath;
}
