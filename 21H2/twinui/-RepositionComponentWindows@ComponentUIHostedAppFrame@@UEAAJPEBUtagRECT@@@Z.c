/*
 * XREFs of ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x18031BF40
 * Callers:
 *     ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z @ 0x18031C1A0 (-SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C2028 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x18031B730 (-IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18031B7D0 (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180414924 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 *     ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z @ 0x180417EB8 (-RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::RepositionComponentWindows(
        ComponentUIHostedAppFrame *this,
        struct tagRECT *a2)
{
  struct DirectUI::Element *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  const struct tagRECT *v8; // r8
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13[2]; // [rsp+40h] [rbp-40h] BYREF
  float v14[4]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h]
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v15 = -2LL;
  *(struct tagRECT *)((char *)this + 132) = *a2;
  SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, a2->right - a2->left, a2->bottom - a2->top, 0x254u);
  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v5 = DUI_SetSize(v4, a2->right - a2->left, a2->bottom - a2->top);
    if ( v5 < 0 )
    {
      v6 = 499LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    return 0LL;
  }
  if ( !ComponentUIHostedAppFrame::IsApplicationTerminated((HANDLE *)this - 8) )
  {
    if ( !*((_QWORD *)this + 15) )
    {
      v5 = -2147418113;
      v6 = 505LL;
      goto LABEL_4;
    }
    if ( !*((_QWORD *)this + 13) )
    {
      v5 = -2147418113;
      v6 = 508LL;
      goto LABEL_4;
    }
    if ( GetWindowRect(*((HWND *)this + 6), &Rect) )
    {
      v14[0] = (float)(a2->left - Rect.left);
      v14[1] = (float)(a2->top - Rect.top);
      v14[3] = (float)(a2->bottom - a2->top);
      v14[2] = (float)(a2->right - a2->left);
      v13[0] = 0LL;
      v9 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
             *((_QWORD *)this + 13),
             &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
             v13);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 519LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          (const char *)(unsigned int)v9);
        wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(v13);
        return v10;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v13[0] + 72LL))(v13[0], v14);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 520LL;
        goto LABEL_15;
      }
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(v13);
    }
    v12 = ImmersiveOwnedWindowHelper::RepositionOwnedWindows(*((ImmersiveOwnedWindowHelper **)this + 15), (HWND)a2, v8);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20A,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v12);
      return v10;
    }
    v5 = ComponentUIHostedAppFrame::MaybeShowApp((HWND *)this - 9);
    if ( v5 < 0 )
    {
      v6 = 523LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
