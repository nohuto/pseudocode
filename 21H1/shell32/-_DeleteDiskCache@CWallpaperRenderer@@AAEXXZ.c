/*
 * XREFs of ?_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ @ 0x69C8E4C1
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AAEJXZ @ 0x6991843C (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AAEJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDeleteDiskCacheTask@@QAE@PAVCDeleteDiskCacheData@@@Z @ 0x69C8AF21 (--0CDeleteDiskCacheTask@@QAE@PAVCDeleteDiskCacheData@@@Z.c)
 *     ??_GCDeleteDiskCacheData@@QAEPAXI@Z @ 0x69C8B0B8 (--_GCDeleteDiskCacheData@@QAEPAXI@Z.c)
 */

void __usercall CWallpaperRenderer::_DeleteDiskCache(CWallpaperRenderer *this@<ecx>, unsigned __int16 *a2@<edi>)
{
  char **v3; // eax
  char **v4; // edi
  char *v5; // ecx
  __int16 v6; // ax
  unsigned int v7; // ecx
  CDeleteDiskCacheTask *v8; // eax
  CDeleteDiskCacheTask *v9; // edx
  CDeleteDiskCacheTask *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF

  ++*((_DWORD *)this + 4);
  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this, a2) >= 0 )
  {
    v3 = (char **)operator new(8u);
    v4 = v3;
    if ( v3 )
    {
      *v3 = 0;
      v3[1] = 0;
    }
    else
    {
      v4 = 0;
    }
    if ( v4 )
    {
      v5 = (char *)this + 244;
      do
      {
        v6 = *(_WORD *)v5;
        v5 += 2;
      }
      while ( v6 );
      if ( _AllocStringWorker<CTCoAllocPolicy>(
             (const WCHAR *)this + 122,
             (v5 - ((char *)this + 246)) >> 1,
             (v5 - ((char *)this + 246)) >> 1,
             v4) < 0 )
        goto LABEL_18;
      v4[1] = (char *)*((_DWORD *)this + 5);
      if ( CoCreateInstance(
             &_GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0,
             3u,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) < 0 )
        goto LABEL_18;
      v8 = (CDeleteDiskCacheTask *)operator new(0x2Cu);
      if ( v8 )
      {
        v9 = CDeleteDiskCacheTask::CDeleteDiskCacheTask(v8, (struct CDeleteDiskCacheData *)v4);
        v10 = v9;
      }
      else
      {
        v9 = 0;
        v10 = 0;
      }
      if ( v9 )
      {
        v11 = (*(int (__thiscall **)(_DWORD, LPVOID, CDeleteDiskCacheTask *, int *, int, _DWORD))(*(_DWORD *)ppv + 12))(
                *(_DWORD *)(*(_DWORD *)ppv + 12),
                ppv,
                v9,
                dword_69855C70,
                -1,
                0);
        (*(void (__thiscall **)(_DWORD, CDeleteDiskCacheTask *))(*(_DWORD *)v10 + 8))(
          *(_DWORD *)(*(_DWORD *)v10 + 8),
          v10);
      }
      else
      {
        v11 = -2147024882;
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      if ( v11 < 0 && !v10 )
LABEL_18:
        CDeleteDiskCacheData::`scalar deleting destructor'((LPVOID *)v4, v7);
    }
  }
}
