/*
 * XREFs of ?IndexOfInternal@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@IPAUIUnknown@@PAIPAE@Z @ 0x10264AE2
 * Callers:
 *     ?IndexOf@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAUIUnknown@@PAIPAE@Z @ 0x10264940 (-IndexOf@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Fo.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?RUIFeedbackItem@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIFeedbackItem@Feedback@Internal@Windows@@0PA_N@Z @ 0x1025FF14 (--$-RUIFeedbackItem@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIFeedbackItem@Fee.c)
 *     ?Attach@?$PresentationReference@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@PAUIUnknown@@U?$DefaultLifetimeTraits@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QAEJABV?$GitStorageType@UIUnknown@@@23@@Z @ 0x10263E38 (-Attach@-$PresentationReference@V-$GitStorageType@UIUnknown@@@detail@XWinRT@@PAUIUnknown@@U-$Def.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::IndexOfInternal(
        int *a1,
        unsigned int a2,
        _DWORD **a3,
        _DWORD *a4,
        _BYTE *a5)
{
  int v5; // esi
  int v6; // edi
  _DWORD **v9; // [esp+10h] [ebp-14h] BYREF
  bool v10; // [esp+17h] [ebp-Dh] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v5 = 0;
  v10 = 0;
  v6 = 0;
  if ( a2 )
  {
    while ( v5 >= 0 )
    {
      v9 = 0;
      v11 = 0;
      v5 = XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<IUnknown>,IUnknown *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>::Attach(
             &v9,
             a1);
      v11 = 1;
      if ( v5 >= 0 )
      {
        v5 = XWinRT::InterfaceEquals::operator()<Windows::Internal::Feedback::IFeedbackItem>(a3, v9, &v10);
        if ( v5 >= 0 && v10 )
        {
          *a5 = 1;
          *a4 = v6;
          v11 = 2;
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
          return v5;
        }
      }
      v11 = 3;
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
      v11 = -1;
      a1 += 2;
      if ( ++v6 >= a2 )
        return v5;
    }
  }
  return v5;
}
