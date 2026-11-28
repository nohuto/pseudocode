/*
 * XREFs of _lambda_e974ebe308a5c68272af8acf1220fd20_::operator() @ 0x102E066A
 * Callers:
 *     wil::ResultFromException__lambda_e974ebe308a5c68272af8acf1220fd20___ @ 0x102DA80C (wil--ResultFromException__lambda_e974ebe308a5c68272af8acf1220fd20___.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_Buynode@AAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@AAUEventRegistrationToken@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PAX@1@AAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@AAUEventRegistrationToken@@@Z @ 0x102DCF70 (--$_Buynode@AAV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@.c)
 *     ??$_Insert_nohint@AAU?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@_NAAU?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@1@PAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PAX@1@@Z @ 0x102DD187 (--$_Insert_nohint@AAU-$pair@$$CBV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 */

void __thiscall lambda_e974ebe308a5c68272af8acf1220fd20_::operator()(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // esi
  RTL_SRWLOCK *v3; // ebx
  int **v4; // eax
  int v5; // ecx
  _BYTE v6[8]; // [esp+10h] [ebp-18h] BYREF
  PSRWLOCK v7; // [esp+18h] [ebp-10h]
  int v8; // [esp+24h] [ebp-4h]

  v7 = *this + 47;
  v2 = v7;
  AcquireSRWLockExclusive(v7);
  v8 = 0;
  v3 = *this;
  v4 = (int **)std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> &,EventRegistrationToken &>(
                 &(*this)[48].Ptr,
                 this[1],
                 this[2]);
  std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>,EventRegistrationToken,std::less<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>,void *> *>(
    (int **)&v3[48],
    (int)v6,
    v5,
    v4 + 4,
    (int *)v4);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
