/*
 * XREFs of ?GetView@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAPAU?$IVectorView@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1021C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetView(
        int a1,
        int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 48) + 32))(
           *(_DWORD *)(**(_DWORD **)(a1 + 48) + 32),
           *(_DWORD *)(a1 + 48),
           a2);
}
