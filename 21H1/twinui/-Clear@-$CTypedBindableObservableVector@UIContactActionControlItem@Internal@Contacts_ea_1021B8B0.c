/*
 * XREFs of ?Clear@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJXZ @ 0x1021B8B0
 * Callers:
 *     ?Clear@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@AGJXZ @ 0x10159020 (-Clear@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Application.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::Clear(
        int a1)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 48) + 60))(
           *(_DWORD *)(**(_DWORD **)(a1 + 48) + 60),
           *(_DWORD *)(a1 + 48));
}
