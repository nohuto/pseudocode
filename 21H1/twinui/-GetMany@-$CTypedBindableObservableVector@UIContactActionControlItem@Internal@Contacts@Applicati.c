/*
 * XREFs of ?GetMany@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJIIPAPAUIInspectable@@PAI@Z @ 0x100D1700
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetMany(
        int a1,
        int a2,
        int a3,
        void **a4,
        _DWORD *a5)
{
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 4 * a3;
  memset(*a4, 0, _FFFFFFFC);
  *a5 = 0;
  return -2147467263;
}
