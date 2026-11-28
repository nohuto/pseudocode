/*
 * XREFs of ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x14009E980
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     <none>
 */

void __fastcall SetupCreateSplashScreen(HDESK a1)
{
  HMODULE Library; // rax

  Library = LoadLibraryExW(L"oobe\\WinLGDep.dll", 0LL, 0);
  hLibModule = Library;
  if ( Library )
  {
    qword_1400D2B18 = (__int64)GetProcAddress(Library, "CreateSplashWindows");
    if ( qword_1400D2B18 && (qword_1400D2B08 = GetProcAddress(hLibModule, "DestroySplashWindows")) != 0LL )
    {
      ((void (__fastcall *)(HDESK))qword_1400D2B18)(a1);
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
}
