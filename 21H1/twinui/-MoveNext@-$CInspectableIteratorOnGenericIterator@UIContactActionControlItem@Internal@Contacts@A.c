/*
 * XREFs of ?MoveNext@?$CInspectableIteratorOnGenericIterator@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UAGJPAE@Z @ 0x1021CF80
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::MoveNext(
        int a1,
        int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 32) + 32))(
           *(_DWORD *)(**(_DWORD **)(a1 + 32) + 32),
           *(_DWORD *)(a1 + 32),
           a2);
}
