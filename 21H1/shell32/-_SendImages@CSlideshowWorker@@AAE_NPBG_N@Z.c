/*
 * XREFs of ?_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z @ 0x69CF8D3F
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280 (-TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1EnableExplicitPlaceholderHydrationMode@@QAE@XZ @ 0x69C63EBC (--1EnableExplicitPlaceholderHydrationMode@@QAE@XZ.c)
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 *     ?_AddImageEntry@CSlideshowWorker@@AAE_NPBGPAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x69CF84F1 (-_AddImageEntry@CSlideshowWorker@@AAE_NPBGPAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z @ 0x69CF87E7 (-_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x69CF98CE (-PushUnusedImage@CWallpaperCollection@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     _CfSetThreadExplicitHydrationMode@4 @ 0x69D0FAAA (_CfSetThreadExplicitHydrationMode@4.c)
 */

char __thiscall CSlideshowWorker::_SendImages(CSlideshowWorker *this, unsigned __int16 *a2, bool a3)
{
  CSlideshowWorker *v3; // ebx
  int v4; // esi
  int v5; // edx
  CWallpaperCollection **v6; // ecx
  unsigned __int16 *v7; // ebx
  unsigned int i; // ecx
  int NextWallpaper; // edi
  unsigned __int8 v10; // al
  int v11; // esi
  int v12; // edi
  HANDLE ProcessHeap; // eax
  HWND WindowW; // eax
  void *v16; // [esp-4h] [ebp-44Ch]
  unsigned int v17; // [esp+0h] [ebp-448h]
  LPARAM v18; // [esp+0h] [ebp-448h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-444h]
  int v20; // [esp+10h] [ebp-438h] BYREF
  CSlideshowWorker *v21; // [esp+14h] [ebp-434h]
  int v22; // [esp+18h] [ebp-430h]
  int v23; // [esp+1Ch] [ebp-42Ch] BYREF
  int v24; // [esp+20h] [ebp-428h]
  int v25; // [esp+24h] [ebp-424h]
  LPVOID lpMem; // [esp+28h] [ebp-420h]
  unsigned int v27; // [esp+2Ch] [ebp-41Ch]
  unsigned __int16 v28[260]; // [esp+30h] [ebp-418h] BYREF
  unsigned __int16 v29[262]; // [esp+238h] [ebp-210h] BYREF

  v3 = this;
  LOBYTE(this) = 1;
  v21 = v3;
  CfSetThreadExplicitHydrationMode(this);
  StringCchCopyW(260, (char *)v28, a2, v17, v19);
  v4 = 0;
  if ( UpdateWallpaperTransition(8, &v20) >= 0 )
  {
    v5 = v20;
  }
  else
  {
    v5 = 1;
    v20 = 1;
  }
  v23 = v5;
  v24 = 0;
  v25 = 0;
  lpMem = 0;
  lpMem = operator new[](532 * v5);
  v6 = (CWallpaperCollection **)std::nothrow;
  if ( lpMem )
  {
    v7 = (unsigned __int16 *)((char *)v3 + 48);
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper(
                      (CWallpaperCollection **)v21,
                      v28,
                      v7,
                      (unsigned int)std::nothrow);
    v22 = 1;
    while ( NextWallpaper >= 0 && v4 < v20 )
    {
      v10 = CSlideshowWorker::_AddImageEntry(
              (CSlideshowWorker *)i,
              v7,
              (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem + 532 * v4));
      i = v10;
      if ( v10 )
        ++v4;
      if ( v4 < v20 )
      {
        if ( v22 == v20 + 10 )
        {
          NextWallpaper = StringCchCopyW(260, (char *)v7, v28, v18, (const unsigned __int16 *)HIDWORD(v18));
          if ( NextWallpaper >= 0 )
          {
            for ( i = 532 * v4; ; i = v27 + 532 )
            {
              v27 = i;
              if ( v4 >= v20 )
                break;
              CSlideshowWorker::_AddImageEntry(
                (CSlideshowWorker *)i,
                v28,
                (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem + i));
              ++v4;
            }
          }
        }
        else
        {
          if ( v10 )
            StringCchCopyW(260, (char *)v28, v7, v18, (const unsigned __int16 *)HIDWORD(v18));
          NextWallpaper = StringCchCopyW(260, (char *)v29, v7, v18, (const unsigned __int16 *)HIDWORD(v18));
          if ( NextWallpaper >= 0 )
            NextWallpaper = CSlideshowWorker::_GetNextWallpaper((CWallpaperCollection **)v21, v29, v7, i);
        }
      }
      ++v22;
    }
    UpdateWallpaperTransition(6, &v23);
    v6 = (CWallpaperCollection **)v21;
    if ( *((_DWORD *)v21 + 143) )
    {
      v11 = v23 - 1;
      if ( v23 - 1 >= v24 )
      {
        v12 = 532 * v11;
        do
        {
          CWallpaperCollection::PushUnusedImage(
            v6[143],
            (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem + v12));
          v6 = (CWallpaperCollection **)v21;
          --v11;
          v12 -= 532;
        }
        while ( v11 >= v24 );
      }
    }
    if ( lpMem )
    {
      v16 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v16);
    }
    if ( BYTE1(v25) )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
        SendMessageW(WindowW, 0x1Au, 0x14uLL, v18);
    }
  }
  EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode((EnableExplicitPlaceholderHydrationMode *)v6);
  return 1;
}
