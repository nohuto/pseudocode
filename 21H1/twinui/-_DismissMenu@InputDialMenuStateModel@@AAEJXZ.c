/*
 * XREFs of ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68
 * Callers:
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBG111I@Z @ 0x102A14A3 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBG111I@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGPAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x102A1637 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGPAUIRandomAccessSt.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGII@Z @ 0x102A1A33 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGII@Z.c)
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@I@Z @ 0x102A1FDC (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@I@Z.c)
 *     ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z @ 0x102A20CB (-RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z.c)
 *     ?ResetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@@Z @ 0x102A2159 (-ResetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@@Z.c)
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102A262E (-SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU-$IIterable@W4RadialControllerSy.c)
 *     ?_ProcessEnsureMenuIsDismissedEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A402B (-_ProcessEnsureMenuIsDismissedEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A4085 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A48B9 (-_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 *     ?_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4DD1 (-_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30 (-_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z.c)
 */

int __thiscall InputDialMenuStateModel::_DismissMenu(InputDialMenuStateModel *this)
{
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-10h]
  const char *v5; // [esp+4h] [ebp-Ch]
  int v6; // [esp+8h] [ebp-8h]
  void *retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    220,
    "MenuDismissal");
  (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 40))(*((_DWORD *)this + 44));
  if ( *(_DWORD *)this >= 2u )
  {
    InputDialMenuStateModel::_SetMenuVisibility(this, 1);
    v2 = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 12))(*((_DWORD *)this + 44));
    if ( (int)v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v2,
        v4,
        v5,
        v6);
  }
  *((_BYTE *)this + 192) = 0;
  return 0;
}
