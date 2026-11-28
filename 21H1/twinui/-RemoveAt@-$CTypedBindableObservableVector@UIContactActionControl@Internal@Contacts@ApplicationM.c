/*
 * XREFs of ?RemoveAt@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJI@Z @ 0x1021D3A0
 * Callers:
 *     ?RemoveAt@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@AGJI@Z @ 0x10159500 (-RemoveAt@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Applicat.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::RemoveAt(
        int a1,
        int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 48) + 48))(
           *(_DWORD *)(**(_DWORD **)(a1 + 48) + 48),
           *(_DWORD *)(a1 + 48),
           a2);
}
