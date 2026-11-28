/*
 * XREFs of ?get_Size@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAI@Z @ 0x1021E5F0
 * Callers:
 *     ?get_Size@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@AGJPAI@Z @ 0x10159520 (-get_Size@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Applicat.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::get_Size(
        int a1,
        int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 48) + 28))(
           *(_DWORD *)(**(_DWORD **)(a1 + 48) + 28),
           *(_DWORD *)(a1 + 48),
           a2);
}
