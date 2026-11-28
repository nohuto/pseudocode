/*
 * XREFs of ?ReplaceAll@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJIPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::ReplaceAll(
        int a1,
        int a2,
        int a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**(_DWORD **)(a1 + 48) + 68))(
           *(_DWORD *)(**(_DWORD **)(a1 + 48) + 68),
           *(_DWORD *)(a1 + 48),
           a2,
           a3);
}
