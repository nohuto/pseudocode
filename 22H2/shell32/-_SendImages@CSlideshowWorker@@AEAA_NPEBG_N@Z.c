/*
 * XREFs of ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180589D1C
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588EE0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180114AA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x1804CDE04 (--1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1804D0100 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x1805891E0 (-_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180589570 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x18058AB64 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     CfSetThreadExplicitHydrationMode @ 0x1805A9C1C (CfSetThreadExplicitHydrationMode.c)
 */

char __fastcall CSlideshowWorker::_SendImages(CSlideshowWorker *this, char *a2)
{
  CSlideshowWorker *v2; // r15
  int v4; // ebx
  signed int updated; // eax
  int v6; // ecx
  SIZE_T v7; // rax
  EnableExplicitPlaceholderHydrationMode *v8; // rcx
  int v9; // r9d
  int NextWallpaper; // edi
  int i; // r12d
  int v12; // ecx
  int v13; // eax
  CSlideshowWorker *v14; // rcx
  int v15; // r9d
  int j; // ebx
  HWND WindowW; // rax
  int v19; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v20[6]; // [rsp+28h] [rbp-D8h] BYREF
  char v21[528]; // [rsp+40h] [rbp-C0h] BYREF
  char v22[528]; // [rsp+250h] [rbp+150h] BYREF

  v2 = this;
  LOBYTE(this) = 1;
  CfSetThreadExplicitHydrationMode(this);
  StringCchCopyW(v21, 260LL, a2);
  v4 = 0;
  updated = UpdateWallpaperTransition(8, (LPARAM)&v19);
  v6 = v19;
  if ( updated < 0 )
    v6 = 1;
  v19 = v6;
  v20[0] = v6;
  v7 = 532LL * v6;
  memset(&v20[1], 0, 20);
  if ( !is_mul_ok(v6, 0x214uLL) )
    v7 = -1LL;
  *(_QWORD *)&v20[4] = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  if ( *(_QWORD *)&v20[4] )
  {
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper(v2, (unsigned __int64)v21, (char *)v2 + 72, v9);
    for ( i = 1; NextWallpaper >= 0; ++i )
    {
      if ( v4 >= v19 )
        break;
      v12 = (unsigned __int8)CSlideshowWorker::_AddImageEntry(
                               (CSlideshowWorker *)v4,
                               (char *)v2 + 72,
                               (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&v20[4] + 532LL * v4));
      v13 = v4 + 1;
      if ( !v12 )
        v13 = v4;
      v4 = v13;
      if ( v13 < v19 )
      {
        if ( i == v19 + 10 )
        {
          NextWallpaper = StringCchCopyW((char *)v2 + 72, 260LL, v21);
          if ( NextWallpaper >= 0 )
          {
            while ( v4 < v19 )
              CSlideshowWorker::_AddImageEntry(
                v14,
                v21,
                (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&v20[4] + 532LL * v4++));
          }
        }
        else
        {
          if ( v12 )
            StringCchCopyW(v21, 260LL, (char *)v2 + 72);
          NextWallpaper = StringCchCopyW(v22, 260LL, (char *)v2 + 72);
          if ( NextWallpaper >= 0 )
            NextWallpaper = CSlideshowWorker::_GetNextWallpaper(v2, (unsigned __int64)v22, (char *)v2 + 72, v15);
        }
      }
    }
    UpdateWallpaperTransition(6, (LPARAM)v20);
    if ( *((_QWORD *)v2 + 75) )
    {
      for ( j = v20[0] - 1; j >= v20[1]; --j )
        CWallpaperCollection::PushUnusedImage(
          *((CWallpaperCollection **)v2 + 75),
          (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&v20[4] + 532LL * j));
    }
    CZeroInitNew::operator delete(*(void **)&v20[4]);
    if ( BYTE1(v20[2]) )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
        SendMessageW(WindowW, 0x1Au, 0x14uLL, 0LL);
    }
  }
  EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode(v8);
  return 1;
}
