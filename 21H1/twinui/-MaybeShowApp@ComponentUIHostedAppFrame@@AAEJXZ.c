/*
 * XREFs of ?MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ @ 0x10320FBB
 * Callers:
 *     ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UAGXJPAUISplashScreenPriv@@@Z @ 0x103210A0 (-OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UAGXJPAUISplashScreenPr.c)
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UAGJPBUtagRECT@@@Z @ 0x10321400 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UAGJPBUtagRECT@@@Z.c)
 *     ?ShowApplication@ComponentUIHostedAppFrame@@UAGJW4APP_TRANSITION_TYPE@@PAUHWND__@@@Z @ 0x10321900 (-ShowApplication@ComponentUIHostedAppFrame@@UAGJW4APP_TRANSITION_TYPE@@PAUHWND__@@@Z.c)
 *     ?UIActivateIO@ComponentUIHostedAppFrame@@UAGJHPAUtagMSG@@@Z @ 0x10321A00 (-UIActivateIO@ComponentUIHostedAppFrame@@UAGJHPAUtagMSG@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 */

void *__thiscall ComponentUIHostedAppFrame::MaybeShowApp(HWND *this)
{
  void *v2; // eax
  void *v3; // esi
  void *v5; // eax
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  int v9[3]; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+1Ch] [ebp-4h]
  void *retaddr; // [esp+24h] [ebp+4h]

  if ( *((_BYTE *)this + 104) )
  {
    if ( *((_BYTE *)this + 107) )
    {
      ShowWindow(this[15], 5);
      if ( this[23] )
      {
        v10 = 0;
        v9[0] = 0;
        v2 = (void *)(*(int (__thiscall **)(_DWORD, HWND, GUID *, int *))(*(_DWORD *)this[23] + 12))(
                       *(_DWORD *)(*(_DWORD *)this[23] + 12),
                       this[23],
                       &_GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
                       v9);
        v3 = v2;
        if ( (int)v2 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            580,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            v2,
            v6,
            v7,
            v8);
          v10 = -1;
          wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v9);
          return v3;
        }
        v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v9[0] + 44))(
                       *(_DWORD *)(*(_DWORD *)v9[0] + 44),
                       v9[0],
                       1);
        if ( (int)v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            v5,
            v6,
            v7,
            v8);
        v10 = -1;
        wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v9);
      }
    }
  }
  return 0;
}
