/*
 * XREFs of ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UAGJPBUtagRECT@@@Z @ 0x10321400
 * Callers:
 *     ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UAGJPAUICoreWindowSite@Core@UI@Windows@@@Z @ 0x10321600 (-SetComponentWindowSite@ComponentUIHostedAppFrame@@UAGJPAUICoreWindowSite@Core@UI@Windows@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UAGHXZ @ 0x10320F20 (-IsApplicationTerminated@ComponentUIHostedAppFrame@@UAGHXZ.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ @ 0x10320FBB (-MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ.c)
 *     ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YGJPAUHWND__@@QBUtagRECT@@@Z @ 0x103E518E (-RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YGJPAUHWND__@@QBUtagRECT@@@Z.c)
 */

int __stdcall ComponentUIHostedAppFrame::RepositionComponentWindows(
        ComponentUIHostedAppFrame *this,
        const struct tagRECT *a2)
{
  ComponentUIHostedAppFrame *v2; // ebx
  DirectUI::Element *v3; // ecx
  int v4; // edi
  int v5; // esi
  int v6; // edx
  int v8; // edx
  ImmersiveOwnedWindowHelper *v9; // [esp+0h] [ebp-50h]
  char *v10; // [esp+4h] [ebp-4Ch]
  const struct tagRECT *v11; // [esp+8h] [ebp-48h]
  float v12; // [esp+10h] [ebp-40h]
  float v13; // [esp+14h] [ebp-3Ch]
  float v14; // [esp+18h] [ebp-38h]
  float v15; // [esp+1Ch] [ebp-34h]
  DirectUI::Element *v16; // [esp+2Ch] [ebp-24h] BYREF
  tagRECT Rect; // [esp+30h] [ebp-20h] BYREF
  int v18; // [esp+4Ch] [ebp-4h]
  int retaddr; // [esp+54h] [ebp+4h]

  v2 = this;
  *(struct tagRECT *)((char *)this + 72) = *a2;
  SetWindowPos(*((HWND *)this + 6), 0, 0, 0, a2->right - a2->left, a2->bottom - a2->top, 0x254u);
  v3 = (DirectUI::Element *)*((_DWORD *)this + 10);
  v16 = v3;
  if ( !v3 )
  {
    if ( ComponentUIHostedAppFrame::IsApplicationTerminated((HANDLE *)this - 8) )
      return 0;
    if ( !*((_DWORD *)this + 16) )
    {
      v5 = -2147418113;
      v6 = 505;
      goto LABEL_5;
    }
    if ( !*((_DWORD *)this + 14) )
    {
      v5 = -2147418113;
      v6 = 508;
      goto LABEL_5;
    }
    if ( GetWindowRect(*((HWND *)this + 6), &Rect) )
    {
      v12 = (float)(a2->left - Rect.left);
      v13 = (float)(a2->top - Rect.top);
      v15 = (float)(a2->bottom - a2->top);
      v14 = (float)(a2->right - a2->left);
      v18 = 0;
      v16 = 0;
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, DirectUI::Element **))(**((_DWORD **)this + 14) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 14) + 12),
             *((_DWORD *)this + 14),
             &_GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
             &v16);
      if ( v5 < 0 )
      {
        v8 = 519;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          v8,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          (void *)v5,
          (unsigned int)v9,
          v10,
          (int)v11);
        v18 = -1;
        wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v16);
        return v5;
      }
      v5 = (*(int (__thiscall **)(_DWORD, DirectUI::Element *, float, float, float, float))(*(_DWORD *)v16 + 36))(
             *(_DWORD *)(*(_DWORD *)v16 + 36),
             v16,
             COERCE_FLOAT(LODWORD(v12)),
             COERCE_FLOAT(LODWORD(v13)),
             COERCE_FLOAT(LODWORD(v14)),
             COERCE_FLOAT(LODWORD(v15)));
      if ( v5 < 0 )
      {
        v8 = 520;
        goto LABEL_17;
      }
      v18 = -1;
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v16);
      v2 = this;
    }
    v5 = ImmersiveOwnedWindowHelper::RepositionOwnedWindows(v9, (HWND)v10, v11);
    if ( v5 < 0 )
    {
      v6 = 522;
      goto LABEL_5;
    }
    v5 = (int)ComponentUIHostedAppFrame::MaybeShowApp((HWND *)v2 - 9);
    if ( v5 < 0 )
    {
      v6 = 523;
      goto LABEL_5;
    }
    return 0;
  }
  v4 = a2->bottom - a2->top;
  v5 = DirectUI::Element::SetWidth(v3, a2->right - a2->left);
  if ( v5 < 0 || (v5 = DirectUI::Element::SetHeight(v16, v4), v5 < 0) )
  {
    v6 = 499;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (void *)v5,
      (unsigned int)v9,
      v10,
      (int)v11);
    return v5;
  }
  return 0;
}
