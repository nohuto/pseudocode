/*
 * XREFs of ?IndexOfInternal@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPAUIStorageItem@Storage@5@PAIPAE@Z @ 0x103FA7B5
 * Callers:
 *     ?IndexOf@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJPAUIStorageItem@Storage@5@PAIPAE@Z @ 0x103FA610 (-IndexOf@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageItem@S.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$?RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@0PA_N@Z @ 0x101FFBA8 (--$-RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@X.c)
 *     ?Attach@?$PresentationReference@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@PAUIStorageItem@Storage@Windows@@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@6@@detail@XWinRT@@QAEJABV?$GitStorageType@UIStorageItem@Storage@Windows@@@23@@Z @ 0x103F9758 (-Attach@-$PresentationReference@V-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOfInternal(
        int *a1,
        unsigned int a2,
        _DWORD **a3,
        unsigned int *a4,
        _BYTE *a5)
{
  int v5; // esi
  unsigned int v6; // edi
  _DWORD **v9; // [esp+8h] [ebp-8h] BYREF
  bool v10; // [esp+Fh] [ebp-1h] BYREF

  v5 = 0;
  v10 = 0;
  v6 = 0;
  if ( a2 )
  {
    while ( v5 >= 0 )
    {
      v9 = 0;
      v5 = XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>::Attach(
             &v9,
             a1);
      if ( v5 >= 0 )
      {
        v5 = XWinRT::InterfaceEquals::operator()<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(
               a3,
               v9,
               &v10);
        if ( v5 >= 0 && v10 )
        {
          *a5 = 1;
          *a4 = v6;
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
          return v5;
        }
      }
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
      ++v6;
      a1 += 2;
      if ( v6 >= a2 )
        return v5;
    }
  }
  return v5;
}
