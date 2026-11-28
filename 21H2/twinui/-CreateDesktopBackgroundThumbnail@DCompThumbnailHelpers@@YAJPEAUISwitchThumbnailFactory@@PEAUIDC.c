/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803E19F8
 * Callers:
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803E2214 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180021A80 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EmptyStageBackgroundImage@@@details@wil@@QEAA_NXZ @ 0x1800D3AE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_EmptyStageBackgroundImage@@@detai.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
        DCompThumbnailHelpers *this,
        struct ISwitchThumbnailFactory *a2,
        struct IDCompThumbnail *a3,
        const struct tagRECT *a4,
        const struct tagSIZE *a5)
{
  HWND Window; // rbx
  bool v8; // di
  __int64 v9; // rbx
  DWORD SysColor; // eax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(DCompThumbnailHelpers *, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, const struct tagSIZE *); // rax
  __int64 v16; // [rsp+50h] [rbp-B0h]
  _DWORD v17[4]; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  wchar_t pvParam[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a5 = 0LL;
  memset_0(pvParam, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  if ( IsPPIEdition()
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_EmptyStageBackgroundImage>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_EmptyStageBackgroundImage>::GetImpl'::`2'::impl) )
  {
    Window = FindWindowExW(0LL, 0LL, (LPCWSTR)L"Windows.UI.Core.CoreWindow", L"PPIEmptyStage");
    v8 = Window != 0LL;
  }
  else
  {
    v8 = 0;
    Window = 0LL;
  }
  if ( pvParam[0] && _wcsicmp(pvParam, L"(None)") && !IsPPIEdition() || v8 )
  {
    if ( !Window )
    {
      Window = GetShellWindow();
      if ( !Window )
      {
        v11 = -2147019873;
        v12 = 268LL;
        goto LABEL_16;
      }
    }
    Rect = 0LL;
    GetWindowRect(Window, &Rect);
    v13 = *(_QWORD *)this;
    v17[0] = *(_DWORD *)a3 - Rect.left;
    v14 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, const struct tagSIZE *))(v13 + 64);
    v17[2] = *((_DWORD *)a3 + 2) - Rect.left;
    v17[3] = *((_DWORD *)a3 + 3) - Rect.top;
    v17[1] = *((_DWORD *)a3 + 1) - Rect.top;
    v11 = v14(this, 0LL, Window, 0LL, 0LL, v17, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a5);
    if ( v11 < 0 )
    {
      v12 = 283LL;
      goto LABEL_16;
    }
  }
  else
  {
    v9 = *(_QWORD *)this;
    LODWORD(v16) = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
    HIDWORD(v16) = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
    SysColor = GetSysColor(1);
    v11 = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, const struct tagSIZE *))(v9 + 104))(
            this,
            0LL,
            SysColor,
            v16,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            a5);
    if ( v11 < 0 )
    {
      v12 = 264LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"Shell\\twinui\\DCompThumbnailFactory\\inc\\DCompThumbnailHelpers.h",
        (const char *)(unsigned int)v11);
    }
  }
  return (unsigned int)v11;
}
