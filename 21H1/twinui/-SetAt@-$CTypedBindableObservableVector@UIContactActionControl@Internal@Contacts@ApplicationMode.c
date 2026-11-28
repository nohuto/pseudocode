/*
 * XREFs of ?SetAt@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJIPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021D8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::SetAt(
        int a1,
        int a2,
        int a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**(_DWORD **)(a1 + 48) + 40))(
           *(_DWORD *)(**(_DWORD **)(a1 + 48) + 40),
           *(_DWORD *)(a1 + 48),
           a2,
           a3);
}
