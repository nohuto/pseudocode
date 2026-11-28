/*
 * XREFs of ?RemoveComponent@ComponentUIPlugin@@UAGJI@Z @ 0x101EFC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetComponentViewWrapper@ComponentUIPlugin@@AAEJIPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F09E6 (-_GetComponentViewWrapper@ComponentUIPlugin@@AAEJIPAPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 */

void *__stdcall ComponentUIPlugin::RemoveComponent(ComponentUIPlugin *this, unsigned int a2)
{
  void *ComponentViewWrapper; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v8[0] = 0;
  v8[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v8);
  ComponentViewWrapper = (void *)ComponentUIPlugin::_GetComponentViewWrapper(
                                   (ComponentUIPlugin *)((char *)this - 56),
                                   a2,
                                   v8);
  if ( (int)ComponentViewWrapper >= 0 )
  {
    ComponentViewWrapper = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 22) + 96))(
                                     *(_DWORD *)(**((_DWORD **)this + 22) + 96),
                                     *((_DWORD *)this + 22),
                                     a2);
    if ( (int)ComponentViewWrapper >= 0 )
    {
      ComponentViewWrapper = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int))(*(_DWORD *)v8[0] + 196))(
                                       *(_DWORD *)(*(_DWORD *)v8[0] + 196),
                                       v8[0],
                                       1);
      if ( (int)ComponentViewWrapper >= 0 )
      {
        ComponentViewWrapper = 0;
        goto LABEL_9;
      }
      v3 = 311;
    }
    else
    {
      v3 = 308;
    }
  }
  else
  {
    v3 = 306;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    ComponentViewWrapper,
    v5,
    v6,
    v7);
LABEL_9:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v8);
  return ComponentViewWrapper;
}
