/*
 * XREFs of ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ @ 0x69CF89AA
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7DD0 (-RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF80B0 (-StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AAEJPBGPAK@Z @ 0x69CF9F18 (-_GetCandidateFilePosition@CFileSource@@AAEJPBGPAK@Z.c)
 */

char __usercall CSlideshowWorker::_IsCurrentWallpaperInFileSource@<al>(CSlideshowWorker *this@<ecx>, int a2@<edi>)
{
  volatile signed __int32 *v2; // esi
  char v3; // bl
  CFileSource *v4; // esi
  int v5; // edx
  void *v6; // eax
  void *v7; // edi
  char v8; // al
  int v9; // ebx
  int v10; // edi
  char v11; // cl
  HANDLE ProcessHeap; // eax
  size_t v14; // [esp-8h] [ebp-2Ch]
  void *v15; // [esp-8h] [ebp-2Ch]
  int v16; // [esp+8h] [ebp-1Ch] BYREF
  int v17; // [esp+Ch] [ebp-18h]
  int v18; // [esp+10h] [ebp-14h]
  LPVOID lpMem; // [esp+14h] [ebp-10h]
  int Size; // [esp+18h] [ebp-Ch]
  int Size_4; // [esp+1Ch] [ebp-8h] BYREF
  char v22; // [esp+22h] [ebp-2h]
  char v23; // [esp+23h] [ebp-1h]

  v2 = (volatile signed __int32 *)*((_DWORD *)this + 6);
  v3 = 0;
  if ( v2 )
  {
    _InterlockedIncrement(v2);
    v4 = (CFileSource *)*((_DWORD *)this + 6);
    if ( v4 )
    {
      if ( UpdateWallpaperTransition(8, &Size_4) >= 0 )
        v5 = Size_4;
      else
        v5 = 0;
      HIDWORD(v14) = a2;
      v16 = v5 + 1;
      v17 = 0;
      Size_4 = v5 + 1;
      v18 = 0;
      lpMem = 0;
      Size = (532 * (unsigned __int64)(unsigned int)(v5 + 1)) >> 32 != 0 ? -1 : 532 * (v5 + 1);
      v6 = operator new[](532 * (v5 + 1));
      v7 = v6;
      if ( v6 )
      {
        LODWORD(v14) = Size;
        memset(v6, 0, v14);
      }
      else
      {
        v7 = 0;
      }
      lpMem = v7;
      if ( v7 )
      {
        UpdateWallpaperTransition(9, &v16);
        v22 = 0;
        v8 = 1;
        v9 = 0;
        v23 = 1;
        if ( v17 > 0 )
        {
          v10 = 0;
          do
          {
            if ( CFileSource::_GetCandidateFilePosition(v4, (const unsigned __int16 *)((char *)lpMem + v10 + 10), 0) )
            {
              v11 = 1;
              v22 = 1;
              *((_BYTE *)lpMem + v10 + 8) = 1;
              v8 = *((_BYTE *)lpMem + v10 + 9) != 0 ? 0 : v23;
              v23 = v8;
            }
            else
            {
              v8 = v23;
              v11 = v22;
            }
            ++v9;
            v10 += 532;
          }
          while ( v9 < v17 );
          if ( v11 )
          {
            UpdateWallpaperTransition(10, &v16);
            v8 = v23;
          }
        }
        v3 = (_BYTE)v18 != 0 ? 0 : v8;
        if ( lpMem )
        {
          v15 = lpMem;
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v15);
        }
      }
      CFileSource::Release(v4);
    }
  }
  return v3;
}
