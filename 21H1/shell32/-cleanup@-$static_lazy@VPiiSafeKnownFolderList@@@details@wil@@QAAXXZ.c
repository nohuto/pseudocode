/*
 * XREFs of ?cleanup@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAAXXZ @ 0x698F8F28
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_c5eb69b67a1ed6b4435c2191597a4dcd_@@CAXXZ @ 0x698FA1F0 (-_lambda_invoker_cdecl_@_lambda_c5eb69b67a1ed6b4435c2191597a4dcd_@@CAXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void wil::details::static_lazy<PiiSafeKnownFolderList>::cleanup()
{
  LPVOID Context; // [esp+10h] [ebp-18h] BYREF
  BOOL fPending[5]; // [esp+14h] [ebp-14h] BYREF

  if ( InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 1u, fPending, &Context) )
  {
    if ( !fPending[0] )
    {
      fPending[4] = 0;
      `eh vector destructor iterator'(
        (char *)Context + 400,
        4u,
        0x32u,
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>);
    }
  }
}
