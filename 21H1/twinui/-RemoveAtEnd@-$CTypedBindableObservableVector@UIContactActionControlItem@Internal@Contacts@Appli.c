/*
 * XREFs of ?RemoveAtEnd@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJXZ @ 0x1021D3F0
 * Callers:
 *     ?RemoveAtEnd@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@AGJXZ @ 0x10159510 (-RemoveAtEnd@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@Applicati.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::RemoveAtEnd(
        int a1)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 48) + 56))(
           *(_DWORD *)(**(_DWORD **)(a1 + 48) + 56),
           *(_DWORD *)(a1 + 48));
}
