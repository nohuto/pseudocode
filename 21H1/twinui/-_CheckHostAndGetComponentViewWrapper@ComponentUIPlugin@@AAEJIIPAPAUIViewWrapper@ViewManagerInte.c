/*
 * XREFs of ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AAEJIIPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F08C0
 * Callers:
 *     ?InvokeBackNavigation@ComponentUIPlugin@@UAGJKIPAUIUnknown@@@Z @ 0x101EF9D0 (-InvokeBackNavigation@ComponentUIPlugin@@UAGJKIPAUIUnknown@@@Z.c)
 *     ?SetBoundsComponent@ComponentUIPlugin@@UAGJKIMM@Z @ 0x101EFD50 (-SetBoundsComponent@ComponentUIPlugin@@UAGJKIMM@Z.c)
 *     ?SetComponentPointerActivationPolicy@ComponentUIPlugin@@UAGJKII@Z @ 0x101EFDF0 (-SetComponentPointerActivationPolicy@ComponentUIPlugin@@UAGJKII@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UAGJKIE@Z @ 0x101EFE90 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UAGJKIE@Z.c)
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UAGJKIE@Z @ 0x101F0010 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UAGJKIE@Z.c)
 *     ?SetScreenBoundsComponent@ComponentUIPlugin@@UAGJKIUtagRECT@@@Z @ 0x101F0140 (-SetScreenBoundsComponent@ComponentUIPlugin@@UAGJKIUtagRECT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetComponentViewWrapper@ComponentUIPlugin@@AAEJIPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F09E6 (-_GetComponentViewWrapper@ComponentUIPlugin@@AAEJIPAPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 */

int __thiscall ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a4)
{
  int ComponentViewWrapper; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  HIBYTE(v10) = 0;
  ComponentViewWrapper = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int, char *))(**((_DWORD **)this + 36) + 64))(
                           *(_DWORD *)(**((_DWORD **)this + 36) + 64),
                           *((_DWORD *)this + 36),
                           a2,
                           a3,
                           (char *)&v10 + 3);
  if ( ComponentViewWrapper < 0 )
  {
    v6 = 452;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (void *)ComponentViewWrapper,
      v8,
      v9,
      v10);
    return ComponentViewWrapper;
  }
  if ( !HIBYTE(v10) )
  {
    ComponentViewWrapper = -2147024891;
    v6 = 453;
    goto LABEL_3;
  }
  ComponentViewWrapper = ComponentUIPlugin::_GetComponentViewWrapper(this, a3, a4);
  if ( ComponentViewWrapper < 0 )
  {
    v6 = 454;
    goto LABEL_3;
  }
  return 0;
}
