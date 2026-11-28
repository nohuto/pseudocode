/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@ABV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x101DE501
 * Callers:
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x101DBD66 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_.c)
 *     ?_OnClientWindowReadyForPresentationChanged@NotesManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x102F6810 (-_OnClientWindowReadyForPresentationChanged@NotesManager@@AAEJPAUIClientWindowState@ViewManagerI.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z @ 0x102F73BA (-_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z.c)
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102FB5E3 (-_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z @ 0x10347173 (-UnsubscribeFromOneMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

int **__thiscall std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>,EventRegistrationToken,std::less<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>,0>>::find(
        int *this,
        int **a2,
        _DWORD *a3)
{
  int *v3; // edx
  int *v4; // ecx
  int *v5; // esi
  int *v6; // eax
  int **result; // eax

  v3 = (int *)*this;
  v4 = v3;
  v5 = v3;
  v6 = (int *)v3[1];
  if ( !*((_BYTE *)v6 + 13) )
  {
    do
    {
      if ( (unsigned int)v6[4] >= *a3 )
      {
        v4 = v6;
        v6 = (int *)*v6;
      }
      else
      {
        v6 = (int *)v6[2];
      }
    }
    while ( !*((_BYTE *)v6 + 13) );
    v5 = v3;
  }
  if ( v4 == v5 || *a3 < (unsigned int)v4[4] )
    v4 = v3;
  result = a2;
  *a2 = v4;
  return result;
}
