/*
 * XREFs of ??$?0PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PAJ@Z @ 0x10222EBD
 * Callers:
 *     ?InsertAtInternal@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJIPAUIContactActionControlItem@2Contacts@ApplicationModel@5@_N@Z @ 0x102265F9 (-InsertAtInternal@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?SetAt@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x10226DD0 (-SetAt@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$Defa.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x102264E9 (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 */

_BYTE *__thiscall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
        _BYTE *this,
        _DWORD *a2,
        int *a3)
{
  int v4; // eax

  *(_DWORD *)this = 0;
  this[4] = 0;
  v4 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Initialize(*a2);
  *a3 = v4;
  if ( v4 < 0 )
  {
    *(_DWORD *)this = 0;
    this[4] = 0;
  }
  return this;
}
