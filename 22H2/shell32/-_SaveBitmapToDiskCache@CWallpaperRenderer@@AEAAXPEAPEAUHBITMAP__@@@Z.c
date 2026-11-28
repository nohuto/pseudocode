/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006C7E0
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC44 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18006AFE0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18006CB9C (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x1804FF64C (--_GCSaveDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(CWallpaperRenderer *this, HBITMAP *a2)
{
  unsigned __int128 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  char *v8; // r14
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  int v11; // ebp
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  int v14; // esi
  LPVOID ppv; // [rsp+48h] [rbp-40h] BYREF

  if ( (int)CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this) >= 0 )
  {
    *(_QWORD *)&v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppv = (LPVOID)v4;
    v5 = v4;
    if ( (_QWORD)v4 )
    {
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_DWORD *)(v4 + 24) = 4;
      *(_BYTE *)(v4 + 40) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      *(_QWORD *)(v5 + 8) = *a2;
      v6 = *((_QWORD *)this + 1);
      if ( v6 && *(_BYTE *)(v6 + 620) )
        *(_BYTE *)(v5 + 40) = 1;
      *a2 = 0LL;
      v7 = *((_QWORD *)this + 10);
      if ( !v7 )
        goto LABEL_28;
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
      *(_DWORD *)(v5 + 16) = *(_DWORD *)(v7 + 60);
      *(_DWORD *)(v5 + 20) = *(_DWORD *)(v7 + 64);
      *(_DWORD *)(v5 + 24) = *(_DWORD *)(v7 + 68);
      LeaveCriticalSection((LPCRITICAL_SECTION)v7);
      v8 = (char *)this + 472;
      *(_QWORD *)(v5 + 32) = *((_QWORD *)this + 4);
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)&v8[2 * v9] );
      v10 = v9 + 1;
      *(_QWORD *)v5 = 0LL;
      if ( v9 + 1 < v9 )
        goto LABEL_28;
      v4 = v10 * (unsigned __int128)2uLL;
      if ( is_mul_ok(v10, 2uLL) )
      {
        *(_QWORD *)&v4 = CoTaskMemAlloc(2 * v10);
        *(_QWORD *)v5 = v4;
        if ( !(_QWORD)v4 )
        {
LABEL_28:
          CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v5, DWORD2(v4));
          return;
        }
        v11 = 0;
        StringCchCopyNExW((STRSAFE_LPWSTR)v4, v9 + 1, v8, v9, 0LL, 0LL, 0x300u);
      }
      else
      {
        v11 = -2147024362;
      }
      if ( v11 < 0
        || CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) < 0 )
      {
        goto LABEL_28;
      }
      v12 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      if ( v12 )
      {
        v12[5] = 1LL;
        *((_DWORD *)v12 + 12) = 0;
        v12[7] = 0LL;
        *((_DWORD *)v12 + 16) = 0;
        *v12 = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
        v12[1] = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
        v12[2] = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
        v12[3] = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
        v12[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
        v12[9] = v5;
      }
      else
      {
        v13 = 0LL;
      }
      if ( v13 )
      {
        v14 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                v13,
                &unk_1806182A8,
                -1LL,
                0);
        (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
      }
      else
      {
        v14 = -2147024882;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v14 < 0 && !v13 )
        goto LABEL_28;
    }
  }
}
