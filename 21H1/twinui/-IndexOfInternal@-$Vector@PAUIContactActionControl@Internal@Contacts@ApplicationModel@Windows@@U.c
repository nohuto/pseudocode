/*
 * XREFs of ?IndexOfInternal@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPAUIContactActionControl@2Contacts@ApplicationModel@5@PAIPAE@Z @ 0x1021C95E
 * Callers:
 *     ?IndexOf@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJPAUIContactActionControl@2Contacts@ApplicationModel@5@PAIPAE@Z @ 0x1021C7D0 (-IndexOf@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Defaul.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$?RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@0PA_N@Z @ 0x101FFBA8 (--$-RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@X.c)
 *     ?Attach@?$PresentationReference@V?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@5Collections@Foundation@8@@detail@XWinRT@@QAEJABV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@23@@Z @ 0x1021B468 (-Attach@-$PresentationReference@V-$GitStorageType@UIContactActionControl@Internal@Contacts@Appli.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>::IndexOfInternal(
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
      v5 = XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::Attach(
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
