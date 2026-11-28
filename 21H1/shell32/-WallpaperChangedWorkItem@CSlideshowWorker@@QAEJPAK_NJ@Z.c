/*
 * XREFs of ?WallpaperChangedWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8440
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z @ 0x69CF903A (-s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z.c)
 *     _McTemplateU0zqqq_EtwEventWriteTransfer@24 @ 0x69CF9312 (_McTemplateU0zqqq_EtwEventWriteTransfer@24.c)
 *     ?Apply@CSlideshowSettings@@QAEJ_N@Z @ 0x69CFACB8 (-Apply@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z @ 0x69CFAED1 (-SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z.c)
 */

int __thiscall CSlideshowWorker::WallpaperChangedWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3, int a4)
{
  const WCHAR *v5; // eax
  unsigned __int16 *v7; // [esp+0h] [ebp-214h]
  unsigned int v8; // [esp+4h] [ebp-210h]
  WCHAR String1[260]; // [esp+8h] [ebp-20Ch] BYREF

  *a2 = 0;
  if ( CSlideshow::s_GetCurrentWallpaper(v7, v8) >= 0 )
  {
    v5 = (const WCHAR *)*((_DWORD *)this + 145);
    if ( (v5 || String1[0]) && CompareStringOrdinal(String1, -1, v5, -1, 1) != 2 )
    {
      CSlideshowSettings::SetFileSource((CSlideshowWorker *)((char *)this + 12), 0);
      CSlideshowSettings::Apply((CSlideshowWorker *)((char *)this + 12), 1);
    }
  }
  CoTaskMemFree(*((LPVOID *)this + 145));
  *((_DWORD *)this + 145) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(L"CSlideshowWorker::WallpaperChangedWorkItem", 0, *a2, a3);
  return 0;
}
