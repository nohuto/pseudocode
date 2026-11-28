/*
 * XREFs of ?Append@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021B420
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::Append(
        int a1,
        int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 48) + 52))(
           *(_DWORD *)(**(_DWORD **)(a1 + 48) + 52),
           *(_DWORD *)(a1 + 48),
           a2);
}
