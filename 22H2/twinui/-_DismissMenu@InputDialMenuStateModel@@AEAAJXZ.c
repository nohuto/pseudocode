/*
 * XREFs of ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180281BE0
 * Callers:
 *     ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x180268760 (-ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z.c)
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x18027E5DC (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x18027E824 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x18027EDC4 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z.c)
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x18027F4E4 (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18027F638 (-RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18027FDDC (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 *     ?_ProcessEnsureMenuIsDismissedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180282178 (-_ProcessEnsureMenuIsDismissedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802821EC (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18028257C (-_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180282AF4 (-_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x180283970 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_DismissMenu(InputDialMenuStateModel *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x5DCu,
    "MenuDismissal");
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 80LL))(*((_QWORD *)this + 39));
  if ( *(_DWORD *)this > 1u )
  {
    InputDialMenuStateModel::_SetMenuVisibility(this, 1LL);
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 24LL))(*((_QWORD *)this + 39));
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5E1,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v2);
  }
  *((_BYTE *)this + 336) = 0;
  return 0LL;
}
