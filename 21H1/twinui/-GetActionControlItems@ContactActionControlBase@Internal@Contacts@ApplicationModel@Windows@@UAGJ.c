/*
 * XREFs of ?GetActionControlItems@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAU?$IVectorView@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@@Z @ 0x10225C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetActionControlItems(
        int a1,
        _DWORD *a2)
{
  *a2 = 0;
  return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**(_DWORD **)(a1 + 24) + 32))(
           *(_DWORD *)(**(_DWORD **)(a1 + 24) + 32),
           *(_DWORD *)(a1 + 24),
           a2);
}
