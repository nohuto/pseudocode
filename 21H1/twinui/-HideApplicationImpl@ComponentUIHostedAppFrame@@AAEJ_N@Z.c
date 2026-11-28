/*
 * XREFs of ?HideApplicationImpl@ComponentUIHostedAppFrame@@AAEJ_N@Z @ 0x10320AA6
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EAE@XZ @ 0x10320049 (--1ComponentUIHostedAppFrame@@EAE@XZ.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AAEJXZ @ 0x103206D4 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AAEJXZ.c)
 *     ?HideApplication@ComponentUIHostedAppFrame@@UAGJW4APP_TRANSITION_TYPE@@@Z @ 0x10320A90 (-HideApplication@ComponentUIHostedAppFrame@@UAGJW4APP_TRANSITION_TYPE@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 */

void *__thiscall ComponentUIHostedAppFrame::HideApplicationImpl(ComponentUIHostedAppFrame *this, bool a2)
{
  void *v3; // eax
  void *v4; // esi
  void *v6; // eax
  DirectUI::Element *v7; // ecx
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  int v11[3]; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]
  void *retaddr; // [esp+24h] [ebp+4h]

  if ( !a2 )
  {
    if ( !*((_BYTE *)this + 104) )
    {
LABEL_11:
      v7 = (DirectUI::Element *)*((_DWORD *)this + 19);
      *((_DWORD *)this + 19) = 0;
      if ( v7 )
        DirectUI::Element::Destroy(v7, 1);
      goto LABEL_13;
    }
    ShowWindow(*((HWND *)this + 15), 0);
    SetParent(*((HWND *)this + 15), 0);
  }
  if ( *((_DWORD *)this + 23) )
  {
    v12 = 0;
    v11[0] = 0;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, GUID *, int *))(**((_DWORD **)this + 23) + 12))(
                   *(_DWORD *)(**((_DWORD **)this + 23) + 12),
                   *((_DWORD *)this + 23),
                   &_GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
                   v11);
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        388,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v3,
        v8,
        v9,
        v10);
      v12 = -1;
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v11);
      return v4;
    }
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11[0] + 44))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 44),
                   v11[0],
                   0);
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v6,
        v8,
        v9,
        v10);
    v12 = -1;
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v11);
  }
  if ( !a2 )
    goto LABEL_11;
LABEL_13:
  *((_BYTE *)this + 104) = 0;
  return 0;
}
