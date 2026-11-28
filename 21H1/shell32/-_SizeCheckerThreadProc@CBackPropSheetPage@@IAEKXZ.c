/*
 * XREFs of ?_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ @ 0x69C94ECA
 * Callers:
 *     ?SizeCheckerThreadProc@CBackPropSheetPage@@KGKPAX@Z @ 0x69C93650 (-SizeCheckerThreadProc@CBackPropSheetPage@@KGKPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetWallpaperDirName@@YGHPAGH@Z @ 0x69C929BC (-GetWallpaperDirName@@YGHPAGH@Z.c)
 *     ?Release@CBackPropSheetPage@@UAGKXZ @ 0x69C93600 (-Release@CBackPropSheetPage@@UAGKXZ.c)
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z @ 0x69C93C7B (-_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z.c)
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IAEJPAGI@Z @ 0x69C93E29 (-_GetHardDirThemesDir@CBackPropSheetPage@@IAEJPAGI@Z.c)
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IAEJPAGI@Z @ 0x69C93F47 (-_GetKidsThemesDir@CBackPropSheetPage@@IAEJPAGI@Z.c)
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IAEJPAGI@Z @ 0x69C9402A (-_GetPlus95ThemesDir@CBackPropSheetPage@@IAEJPAGI@Z.c)
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IAEJPAGI@Z @ 0x69C940AD (-_GetPlus98ThemesDir@CBackPropSheetPage@@IAEJPAGI@Z.c)
 */

unsigned int __thiscall CBackPropSheetPage::_SizeCheckerThreadProc(CBackPropSheetPage *this)
{
  HANDLE CurrentThread; // eax
  CBackPropSheetPage *v3; // ecx
  CBackPropSheetPage *v4; // ecx
  CBackPropSheetPage *v5; // ecx
  CBackPropSheetPage *v6; // ecx
  int v7; // ecx
  unsigned __int16 *v9; // [esp+0h] [ebp-230h]
  unsigned int v10; // [esp+4h] [ebp-22Ch]
  int StackCookie; // [esp+Ch] [ebp-224h] BYREF
  _BYTE StackCookie_4[16]; // [esp+10h] [ebp-220h] BYREF
  WCHAR Buffer[262]; // [esp+20h] [ebp-210h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_BackPropSheet_SizeCheckerThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)StackCookie_4);
  StackCookie = 0;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, -1);
  if ( SHRegGetStringEx(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Setup",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_698993CC,
         2u,
         Buffer,
         0x104u,
         v9,
         v10) < 0
    && !GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    Buffer[0] = 0;
  }
  CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, (WCHAR *)&StackCookie, 0);
  Buffer[0] = 0;
  GetWallpaperDirName(Buffer, 0x104u);
  if ( Buffer[0] )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, (WCHAR *)&StackCookie, 1);
  if ( !SHGetFolderPathEx(&FOLDERID_Pictures, 0, 0, Buffer, 260) )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, (WCHAR *)&StackCookie, 1);
  if ( !SHGetFolderPathEx(&FOLDERID_PublicPictures, 0, 0, Buffer, 260) )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, (WCHAR *)&StackCookie, 1);
  if ( CBackPropSheetPage::_GetPlus98ThemesDir(v3, Buffer, (unsigned int)v3) >= 0
    || CBackPropSheetPage::_GetPlus95ThemesDir(v4, Buffer, (unsigned int)v4) >= 0
    || CBackPropSheetPage::_GetKidsThemesDir(v5, Buffer, (unsigned int)v5) >= 0
    || CBackPropSheetPage::_GetHardDirThemesDir(v6, Buffer, (unsigned int)v6) >= 0 )
  {
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, (WCHAR *)&StackCookie, 1);
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 1373);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 1374);
  *((_DWORD *)this + 1370) = 1;
  CBackPropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)ShellTask_BackPropSheet_SizeCheckerThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)StackCookie_4);
  return 0;
}
