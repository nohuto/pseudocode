/*
 * XREFs of ?RuntimeClassInitialize@CContactCallActivatedEventArgs@@QAEJPBG0PAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x103FDDDE
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPBGPAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPBG1$$QAPAUIContact2@Contacts@56@@Z @ 0x1021EDB4 (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPBGPAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPBG1$$QAPAUIContact2@Contacts@56@@Z @ 0x1021EF02 (--$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 *     ??$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPBGPAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPBG1$$QAPAUIContact2@Contacts@56@@Z @ 0x1021EF98 (--$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPBGPAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPBG1$$QAPAUIContact2@Contacts@56@@Z @ 0x1021F02E (--$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 * Callees:
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 */

HRESULT __thiscall CContactCallActivatedEventArgs::RuntimeClassInitialize(
        HSTRING *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  HRESULT v5; // esi
  int v7; // [esp+8h] [ebp-4h]

  if ( !a4
    || (v5 = AgileGitPtr::Initialize(
               (AgileGitPtr *)(this + 28),
               (enum AgileReferenceOptions)this,
               &_GUID_f312f365_bb77_4c94_802d_8328cee40c08,
               a4),
        v5 >= 0) )
  {
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 29, (const WCHAR **)&a2, v7);
    if ( v5 >= 0 )
    {
      if ( WindowsIsStringEmpty(this[29]) )
        return -2147024809;
      v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 30, (const WCHAR **)&a3, v7);
      if ( v5 >= 0 )
      {
        if ( WindowsIsStringEmpty(this[30]) )
          return -2147024809;
      }
    }
  }
  return v5;
}
