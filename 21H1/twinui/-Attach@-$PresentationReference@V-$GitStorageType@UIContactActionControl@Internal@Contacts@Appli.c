/*
 * XREFs of ?Attach@?$PresentationReference@V?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@5Collections@Foundation@8@@detail@XWinRT@@QAEJABV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@23@@Z @ 0x1021B468
 * Callers:
 *     ?IndexOfInternal@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPAUIContactActionControl@2Contacts@ApplicationModel@5@PAIPAE@Z @ 0x1021C95E (-IndexOfInternal@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021CE27 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicat.c)
 */

int __thiscall XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::Attach(
        _DWORD *this,
        int *a2)
{
  int v2; // esi
  int v3; // edi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v2 = *a2;
  v3 = 0;
  if ( *((_BYTE *)a2 + 4) )
  {
    v3 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Localize(&v6);
  }
  else
  {
    v6 = *a2;
    if ( !v2 )
    {
LABEL_7:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(this);
      *this = v2;
      return v3;
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  }
  if ( v3 >= 0 )
  {
    v2 = v6;
    goto LABEL_7;
  }
  return v3;
}
