/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIPickerInitializationInfo@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032B27F
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIPickerPrivateInitialization@@@23@U?$CloakedIid@UIPickerInitializationInfo@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032B2C3 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$CloakedIid@UIPickerP.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( InlineIsEqualGUID(a2, &_GUID_22b2c3ad_27be_4d12_a397_55af0e673d00) )
  {
    *a3 = this;
    return 0;
  }
  if ( InlineIsEqualGUID(v5, &_GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1) )
  {
    *a3 = this + 4;
    return 0;
  }
  return -2147467262;
}
