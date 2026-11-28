/*
 * XREFs of ?SetBoundsComponent@ComponentUIPlugin@@UAGJKIMM@Z @ 0x101EFD50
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

void *__stdcall ComponentUIPlugin::SetBoundsComponent(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        float a4,
        float a5)
{
  void *v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v11[0] = 0;
  v11[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v11);
  v5 = (void *)ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
                 (ComponentUIPlugin *)((char *)this - 56),
                 a2,
                 a3,
                 v11);
  if ( (int)v5 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _DWORD, _DWORD))(*(_DWORD *)v11[0] + 32))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 32),
                   v11[0],
                   LODWORD(a4),
                   LODWORD(a5));
    if ( (int)v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 244;
  }
  else
  {
    v6 = 239;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v5,
    v8,
    v9,
    v10);
LABEL_7:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v11);
  return v5;
}
