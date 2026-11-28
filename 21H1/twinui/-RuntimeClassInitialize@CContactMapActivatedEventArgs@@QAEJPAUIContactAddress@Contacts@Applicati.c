/*
 * XREFs of ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QAEJPAUIContactAddress@Contacts@ApplicationModel@Windows@@PAUIContact2@345@@Z @ 0x103FDE58
 * Callers:
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIContactAddress@Contacts@45@PAUIContact2@745@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPAUIContactAddress@Contacts@56@$$QAPAUIContact2@856@@Z @ 0x1021EE74 (--$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@Application.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

HRESULT __thiscall CContactMapActivatedEventArgs::RuntimeClassInitialize(
        int *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2,
        struct IUnknown *a3)
{
  HRESULT v3; // esi

  v3 = 0;
  if ( !a3
    || (v3 = AgileGitPtr::Initialize(
               (AgileGitPtr *)(this + 28),
               (enum AgileReferenceOptions)this,
               &_GUID_f312f365_bb77_4c94_802d_8328cee40c08,
               a3),
        v3 >= 0) )
  {
    Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=(this + 29, (int)a2);
  }
  return v3;
}
