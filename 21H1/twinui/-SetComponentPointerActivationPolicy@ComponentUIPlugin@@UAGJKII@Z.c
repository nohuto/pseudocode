/*
 * XREFs of ?SetComponentPointerActivationPolicy@ComponentUIPlugin@@UAGJKII@Z @ 0x101EFDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AAEJIIPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F08C0 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AAEJIIPAPAUIViewWrapper@ViewManagerInte.c)
 */

int __stdcall ComponentUIPlugin::SetComponentPointerActivationPolicy(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  int v4; // edi
  int v5; // esi
  int v6; // edx
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-20h]
  const char *v10; // [esp+4h] [ebp-1Ch]
  int v11; // [esp+8h] [ebp-18h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v4 = 0;
  v12[0] = 0;
  v12[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v12);
  v5 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper((ComponentUIPlugin *)((char *)this - 56), a2, a3, v12);
  if ( v5 < 0 )
  {
    v6 = 471;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (void *)v5,
      v9,
      v10,
      v11);
LABEL_10:
    v4 = v5;
    goto LABEL_11;
  }
  if ( a4 )
  {
    v7 = 1;
    if ( a4 != 1 )
    {
      v5 = -2147418113;
      goto LABEL_10;
    }
  }
  else
  {
    v7 = 0;
  }
  v5 = (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int))(*(_DWORD *)v12[0] + 284))(
         *(_DWORD *)(*(_DWORD *)v12[0] + 284),
         v12[0],
         v7);
  if ( v5 < 0 )
  {
    v6 = 487;
    goto LABEL_8;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v12);
  return v4;
}
