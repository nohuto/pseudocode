/*
 * XREFs of ?Invoke@?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UAGJPAU?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@PAUIVectorChangedEventArgs@345@@Z @ 0x1021CDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::Invoke(
        int a1,
        int a2,
        int a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**(_DWORD **)(a1 + 28) + 12))(
           *(_DWORD *)(**(_DWORD **)(a1 + 28) + 12),
           *(_DWORD *)(a1 + 28),
           *(_DWORD *)(a1 + 32),
           a3);
}
