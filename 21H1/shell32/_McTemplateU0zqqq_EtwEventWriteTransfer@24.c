/*
 * XREFs of _McTemplateU0zqqq_EtwEventWriteTransfer@24 @ 0x69CF9312
 * Callers:
 *     ?BeginWallpaperChangeWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF77D0 (-BeginWallpaperChangeWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7AD0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7DD0 (-RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7F50 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF80B0 (-StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?StopWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF81C0 (-StopWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280 (-TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8440 (-WallpaperChangedWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0zqqq_EtwEventWriteTransfer(const unsigned __int16 *a1, char a2, char a3, char a4)
{
  const wchar_t *v4; // edx
  unsigned int v5; // ecx
  _BYTE v7[16]; // [esp+4h] [ebp-54h] BYREF
  const wchar_t *v8; // [esp+14h] [ebp-44h]
  int v9; // [esp+18h] [ebp-40h]
  unsigned int v10; // [esp+1Ch] [ebp-3Ch]
  int v11; // [esp+20h] [ebp-38h]
  char *v12; // [esp+24h] [ebp-34h]
  int v13; // [esp+28h] [ebp-30h]
  int v14; // [esp+2Ch] [ebp-2Ch]
  int v15; // [esp+30h] [ebp-28h]
  char *v16; // [esp+34h] [ebp-24h]
  int v17; // [esp+38h] [ebp-20h]
  int v18; // [esp+3Ch] [ebp-1Ch]
  int v19; // [esp+40h] [ebp-18h]
  char *v20; // [esp+44h] [ebp-14h]
  int v21; // [esp+48h] [ebp-10h]
  int v22; // [esp+4Ch] [ebp-Ch]
  int v23; // [esp+50h] [ebp-8h]

  v4 = a1;
  if ( a1 )
    v5 = 2 * wcslen(a1) + 2;
  else
    v5 = 10;
  if ( !a1 )
    v4 = L"NULL";
  v10 = v5;
  v12 = &a2;
  v16 = &a3;
  v20 = &a4;
  v8 = v4;
  v9 = 0;
  v11 = 0;
  v13 = 0;
  v14 = 4;
  v15 = 0;
  v17 = 0;
  v18 = 4;
  v19 = 0;
  v21 = 0;
  v22 = 4;
  v23 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           4,
           (const EVENT_DESCRIPTOR *)Shell_DesktopBackgroundSlideshow_Workitem_Info,
           4,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
