/*
 * XREFs of ?SetScreenBoundsComponent@ComponentUIPlugin@@UAGJKIUtagRECT@@@Z @ 0x101F0140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AAEJIIPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F08C0 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AAEJIIPAPAUIViewWrapper@ViewManagerInte.c)
 */

void *__stdcall ComponentUIPlugin::SetScreenBoundsComponent(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        struct tagRECT a4)
{
  void *v4; // esi
  int v5; // edx
  int v6; // edx
  _BYTE v8[68]; // [esp-40h] [ebp-A0h] BYREF
  const char *v9; // [esp+4h] [ebp-5Ch]
  int v10; // [esp+8h] [ebp-58h]
  _DWORD v11[16]; // [esp+10h] [ebp-50h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12[4]; // [esp+50h] [ebp-10h] BYREF
  int retaddr; // [esp+64h] [ebp+4h]

  v12[0] = 0;
  v12[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v12);
  v4 = (void *)ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
                 (ComponentUIPlugin *)((char *)this - 56),
                 a2,
                 a3,
                 v12);
  if ( (int)v4 >= 0 )
  {
    *(_DWORD *)&v8[60] = 64;
    memset(v11, 0, *(size_t *)&v8[60]);
    v11[0] = a4.right - a4.left;
    v11[4] = a4.left;
    v11[1] = a4.bottom - a4.top;
    v11[5] = a4.top;
    v6 = *(_DWORD *)v12[0];
    qmemcpy(v8, v11, 0x40u);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(v6 + 248))(
                   *(_DWORD *)(v6 + 248),
                   v12[0],
                   *(_DWORD *)v8,
                   *(_DWORD *)&v8[4],
                   *(_DWORD *)&v8[8],
                   *(_DWORD *)&v8[12],
                   *(_DWORD *)&v8[16],
                   *(_DWORD *)&v8[20],
                   *(_DWORD *)&v8[24],
                   *(_DWORD *)&v8[28],
                   *(_DWORD *)&v8[32],
                   *(_DWORD *)&v8[36],
                   *(_DWORD *)&v8[40],
                   *(_DWORD *)&v8[44],
                   *(_DWORD *)&v8[48],
                   *(_DWORD *)&v8[52],
                   *(_DWORD *)&v8[56],
                   *(_DWORD *)&v8[60]);
    if ( (int)v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 257;
  }
  else
  {
    v5 = 251;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v4,
    *(unsigned int *)&v8[64],
    v9,
    v10);
LABEL_7:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v12);
  return v4;
}
