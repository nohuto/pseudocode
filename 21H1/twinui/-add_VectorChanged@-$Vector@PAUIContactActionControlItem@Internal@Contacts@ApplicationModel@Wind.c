/*
 * XREFs of ?add_VectorChanged@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJPAU?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@PAUEventRegistrationToken@@@Z @ 0x10228520
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x102254E4 (-Add@-$GitEventSource@U-$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contact.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::add_VectorChanged(
        int a1,
        int a2,
        _DWORD *a3)
{
  int result; // eax

  result = Windows::Internal::GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             (RTL_SRWLOCK *)(a1 + 68),
             a2,
             a3);
  if ( result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
  return result;
}
