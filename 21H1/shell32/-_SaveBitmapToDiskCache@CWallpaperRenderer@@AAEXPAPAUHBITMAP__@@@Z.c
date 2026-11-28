/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AAEXPAPAUHBITMAP__@@@Z @ 0x69919779
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AAEJXZ @ 0x6991843C (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AAEJXZ.c)
 *     ??0CSaveDiskCacheTask@@QAE@PAVCSaveDiskCacheData@@@Z @ 0x699184B5 (--0CSaveDiskCacheTask@@QAE@PAVCSaveDiskCacheData@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??_GCSaveDiskCacheData@@QAEPAXI@Z @ 0x69973C2A (--_GCSaveDiskCacheData@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

void __userpurge CWallpaperRenderer::_SaveBitmapToDiskCache(
        CWallpaperRenderer *this@<ecx>,
        unsigned __int16 *a2@<edi>,
        HBITMAP *a3)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  HBITMAP *v6; // ecx
  int v7; // eax
  _RTL_CRITICAL_SECTION *v8; // eax
  int v9; // eax
  const unsigned __int16 *v10; // esi
  unsigned int v11; // kr00_4
  CSaveDiskCacheTask *v12; // eax
  CSaveDiskCacheTask *v13; // edx
  CSaveDiskCacheTask *v14; // [esp+4h] [ebp-10h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-Ch]
  int lpCriticalSectiona; // [esp+8h] [ebp-Ch]
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF

  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this, a2) >= 0 )
  {
    v4 = operator new(0x1Cu, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    ppv = v4;
    if ( v4 )
    {
      *v4 = 0;
      v4[1] = 0;
      v4[2] = 0;
      v4[3] = 0;
      v4[4] = 4;
      *((_BYTE *)v4 + 24) = 0;
    }
    else
    {
      v5 = 0;
    }
    if ( v5 )
    {
      v6 = a3;
      v5[1] = *a3;
      v7 = *((_DWORD *)this + 1);
      if ( v7 && *(_BYTE *)(v7 + 580) )
        *((_BYTE *)v5 + 24) = 1;
      *a3 = 0;
      v8 = (_RTL_CRITICAL_SECTION *)*((_DWORD *)this + 12);
      lpCriticalSection = v8;
      if ( !v8 )
        goto LABEL_20;
      EnterCriticalSection(v8);
      v5[2] = lpCriticalSection[1].OwningThread;
      v5[3] = lpCriticalSection[1].LockSemaphore;
      v5[4] = *((_DWORD *)&lpCriticalSection[1].LockSemaphore + 1);
      LeaveCriticalSection(lpCriticalSection);
      v9 = *((_DWORD *)this + 5);
      v10 = (const unsigned __int16 *)((char *)this + 244);
      v5[5] = v9;
      v11 = wcslen(v10);
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v10, v11, v11, v5) < 0
        || CoCreateInstance(
             &_GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0,
             3u,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) < 0 )
      {
        goto LABEL_20;
      }
      v12 = (CSaveDiskCacheTask *)operator new(0x2Cu, (const struct std::nothrow_t *)&std::nothrow);
      if ( v12 )
      {
        v13 = CSaveDiskCacheTask::CSaveDiskCacheTask(v12, (struct CSaveDiskCacheData *)v5);
        v14 = v13;
      }
      else
      {
        v13 = 0;
        v14 = 0;
      }
      if ( v13 )
      {
        lpCriticalSectiona = (*(int (__thiscall **)(_DWORD, LPVOID, CSaveDiskCacheTask *, int *, int, _DWORD))(*(_DWORD *)ppv + 12))(
                               *(_DWORD *)(*(_DWORD *)ppv + 12),
                               ppv,
                               v13,
                               dword_69855C50,
                               -1,
                               0);
        (*(void (__thiscall **)(_DWORD, CSaveDiskCacheTask *))(*(_DWORD *)v14 + 8))(
          *(_DWORD *)(*(_DWORD *)v14 + 8),
          v14);
      }
      else
      {
        lpCriticalSectiona = -2147024882;
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      if ( lpCriticalSectiona < 0 && !v14 )
LABEL_20:
        CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v5, (unsigned int)v6);
    }
  }
}
