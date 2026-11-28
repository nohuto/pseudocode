/*
 * XREFs of ?put@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QAEPAPAXXZ @ 0x10132601
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x101F0F40 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AAEJPAUIClientWindowState@ViewMan.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101F1130 (-_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@.c)
 *     ?RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QAEJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@W4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAXPAUHSTRING__@@@Z @ 0x103B2D49 (-RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QAEJPAU-$IVectorView@PAUIStorageFolde.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@QAEXPAX@Z @ 0x1019C6F2 (-reset@-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$inte.c)
 */

void *__thiscall wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::put(
        void *this)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>::reset(0);
  return this;
}
