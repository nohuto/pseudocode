/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x101E0721
 * Callers:
 *     ?HideComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101EF780 (-HideComponent@ComponentUIPlugin@@UAGJKI@Z.c)
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z @ 0x101F062E (-UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z @ 0x101F0D96 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x101F0F40 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AAEJPAUIClientWindowState@ViewMan.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101F1130 (-_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F1A86 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     _lambda_09ab2fe8862362093f7a8ad6766aab6f_::operator() @ 0x102D966A (_lambda_09ab2fe8862362093f7a8ad6766aab6f_--operator().c)
 *     _anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered @ 0x10350849 (_anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered.c)
 * Callees:
 *     <none>
 */

void __thiscall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        LPCRITICAL_SECTION *this)
{
  if ( *this )
  {
    LeaveCriticalSection(*this);
    *this = 0;
  }
}
