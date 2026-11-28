/*
 * XREFs of ??$?0PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@PAJ@Z @ 0x10219715
 * Callers:
 *     ?InsertAtInternal@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJIPAUIContactActionControl@2Contacts@ApplicationModel@5@_N@Z @ 0x1021CB89 (-InsertAtInternal@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     ?SetAt@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x1021D910 (-SetAt@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$DefaultE.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021C9D9 (-Initialize@-$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 */

_BYTE *__thiscall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
        _BYTE *this,
        _DWORD *a2,
        int *a3)
{
  int v4; // eax

  *(_DWORD *)this = 0;
  this[4] = 0;
  v4 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::Initialize(*a2);
  *a3 = v4;
  if ( v4 < 0 )
  {
    *(_DWORD *)this = 0;
    this[4] = 0;
  }
  return this;
}
