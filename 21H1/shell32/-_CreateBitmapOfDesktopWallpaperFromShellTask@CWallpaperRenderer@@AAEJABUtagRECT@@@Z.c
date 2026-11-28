/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AAEJABUtagRECT@@@Z @ 0x69C8E3E3
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z @ 0x69932A19 (-PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CPaintWallpaperBitmapTask@@QAE@XZ @ 0x69C8AF5B (--0CPaintWallpaperBitmapTask@@QAE@XZ.c)
 *     ?AddNewShellTaskRequest@CSharedWallpaperData@@QAEXABUtagRECT@@PA_N@Z @ 0x69C8B167 (-AddNewShellTaskRequest@CSharedWallpaperData@@QAEXABUtagRECT@@PA_N@Z.c)
 */

HRESULT __thiscall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(
        CWallpaperRenderer *this,
        const struct tagRECT *a2)
{
  _RTL_CRITICAL_SECTION *v2; // ecx
  HRESULT v3; // edi
  CPaintWallpaperBitmapTask *v4; // eax
  CPaintWallpaperBitmapTask *v5; // ebx
  bool v7; // [esp+Bh] [ebp-9h] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)*((_DWORD *)this + 12);
  if ( !v2 )
    return -2147467259;
  v3 = 0;
  CSharedWallpaperData::AddNewShellTaskRequest(v2, a2, &v7);
  if ( v7 )
  {
    v3 = CoCreateInstance(
           &_GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
           0,
           3u,
           &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
           &ppv);
    if ( v3 >= 0 )
    {
      v4 = (CPaintWallpaperBitmapTask *)operator new(0x28u);
      if ( v4 )
        v5 = CPaintWallpaperBitmapTask::CPaintWallpaperBitmapTask(v4);
      else
        v5 = 0;
      if ( v5 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, LPVOID, CPaintWallpaperBitmapTask *, int *, int, _DWORD))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               v5,
               dword_69855C60,
               -1,
               0);
        (*(void (__thiscall **)(_DWORD, CPaintWallpaperBitmapTask *))(*(_DWORD *)v5 + 8))(
          *(_DWORD *)(*(_DWORD *)v5 + 8),
          v5);
      }
      else
      {
        v3 = -2147024882;
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v3;
}
