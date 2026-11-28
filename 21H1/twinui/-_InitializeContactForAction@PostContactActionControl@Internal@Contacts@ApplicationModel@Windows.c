/*
 * XREFs of ?_InitializeContactForAction@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@@Z @ 0x102282B0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::PostContactActionControl *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 14, (int)a2);
  return 0;
}
