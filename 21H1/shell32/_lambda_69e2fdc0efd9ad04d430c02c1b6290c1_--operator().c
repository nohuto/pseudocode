/*
 * XREFs of _lambda_69e2fdc0efd9ad04d430c02c1b6290c1_::operator() @ 0x699859A2
 * Callers:
 *     ?_OnCreate@CDefView@@AAEJPAUHWND__@@@Z @ 0x69950FD1 (-_OnCreate@CDefView@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z @ 0x698B1112 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?DoesNamespaceRequireLightMode@@YG_NPAUIShellFolder@@@Z @ 0x698E788C (-DoesNamespaceRequireLightMode@@YG_NPAUIShellFolder@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsRibbonVisible@@YG_NPAUIShellBrowser@@@Z @ 0x69969CD7 (-IsRibbonVisible@@YG_NPAUIShellBrowser@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall lambda_69e2fdc0efd9ad04d430c02c1b6290c1_::operator()(HTHEME **this)
{
  _DWORD *v2; // edx
  _DWORD *v3; // eax
  char v4; // bl
  bool v5; // bh
  char v6; // cl
  void *v7; // eax
  void *v8; // esi
  unsigned int v10; // [esp+0h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+8h] [ebp-1Ch]
  void *v13[5]; // [esp+10h] [ebp-14h] BYREF

  v13[0] = 0;
  v13[4] = 0;
  v2 = (*this)[77];
  v3 = (_DWORD *)*v2;
  v13[0] = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v3)(
         *v3,
         v2,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         v13) >= 0 )
  {
    v4 = DoesNamespaceRequireLightMode(v13[0]);
    v5 = IsRibbonVisible((IUnknown *)(*this)[19]);
    if ( (unsigned __int8)IsDarkModeAllowedForApp() )
      v6 = v5 ? 0 : v4;
    else
      v6 = 1;
    *((_BYTE *)*this + 956) = v6;
  }
  if ( *((_BYTE *)*this + 956)
    || (v7 = (void *)SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(*this + 235), *this[1], 1),
        v8 = v7,
        (int)v7 >= 0) )
  {
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\defview.cpp", v7, v10, v11, v12);
  }
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)v13);
  return v8;
}
