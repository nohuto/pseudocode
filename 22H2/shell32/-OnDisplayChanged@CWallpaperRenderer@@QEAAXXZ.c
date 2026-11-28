/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180099658
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800881C0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18006043C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC44 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x180098354 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180099404 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180099760 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180099794 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18009B5E0 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     DPA_EnumCallback @ 0x1800C9C40 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x180500B44 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180500DC0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::OnDisplayChanged(CWallpaperRenderer *this)
{
  bool HaveAnImage; // si
  int v3; // r15d
  CMultimonWallpaperState *v4; // rcx
  int v5; // ebp
  HDPA *v6; // rdi
  CMultimonWallpaperState *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rax
  CMultimonWallpaperState *v10; // rdi
  unsigned int v11; // edx
  CMultimonWallpaperState *v12; // rcx
  CTranscodedImage *LastUpdatedImage; // rax
  __int64 v14; // r8
  unsigned __int16 v15[264]; // [rsp+40h] [rbp-238h] BYREF

  HaveAnImage = 0;
  v3 = 1;
  v4 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    HaveAnImage = CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v4);
    v3 = *(_DWORD *)(*((_QWORD *)this + 2) + 320LL);
  }
  else
  {
    v9 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = (CMultimonWallpaperState *)v9;
    if ( v9 )
    {
      *v9 = 0LL;
      v9[4] = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v9 + 1));
    }
    else
    {
      v10 = 0LL;
    }
    *((_QWORD *)this + 2) = v10;
    if ( v10 && (int)CMultimonWallpaperState::Init(v10, 0LL) < 0 )
    {
      v12 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      if ( v12 )
        CMultimonWallpaperState::`scalar deleting destructor'(v12, v11);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
  v5 = 1;
  v6 = (HDPA *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    DPA_EnumCallback(*v6, CMultimonWallpaperState::s_ResetLiveDataCB, 0LL);
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v6 + 1));
    CMultimonWallpaperState::RefreshDisplayConfig((int **)v6, (bool *)this + 59);
    v7 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
    v5 = *((_DWORD *)v7 + 80);
    v8 = *((_QWORD *)this + 1);
    if ( v8 && *(_BYTE *)(v8 + 1477) )
      *((_BYTE *)this + 59) = 1;
    if ( HaveAnImage && !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v7) )
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(*((CMultimonWallpaperState **)this + 2), 1);
      if ( LastUpdatedImage && (int)CTranscodedImage::GetPath(LastUpdatedImage, v15, 0x104u) >= 0 )
      {
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD, char))(**((_QWORD **)this + 1) + 8LL))(
          *((_QWORD *)this + 1),
          v15,
          v14,
          0LL,
          1);
      }
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
    }
  }
  CWallpaperRenderer::Invalidate(this, v3 != v5, 0);
}
