/*
 * XREFs of ?GetMany@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJIIPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PAI@Z @ 0x1021C070
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetMany(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5)
{
  int (__thiscall *v5)(_DWORD, _DWORD, int, int, int, int); // ecx

  v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int))(**(_DWORD **)(a1 + 48) + 64);
  return v5(v5, *(_DWORD *)(a1 + 48), a2, a3, a4, a5);
}
