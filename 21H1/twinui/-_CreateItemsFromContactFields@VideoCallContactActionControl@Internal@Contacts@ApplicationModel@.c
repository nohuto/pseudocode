/*
 * XREFs of ?_CreateItemsFromContactFields@VideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAI@Z @ 0x10227B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIContact2@345@W4ContactServiceActions@2345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Z @ 0x10227774 (-_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@Application.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl::_CreateItemsFromContactFields(
        _DWORD **this,
        int a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  int result; // eax

  *a5 = 0;
  result = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
             this,
             a2,
             8,
             a3,
             a4);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD *, _DWORD *))(*this[12] + 28))(
             *(_DWORD *)(*this[12] + 28),
             this[12],
             a5);
  return result;
}
