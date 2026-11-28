/*
 * XREFs of ?RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Z @ 0x180163898
 * Callers:
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x18015ACBC (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180036B18 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::RuntimeClassInitialize(
        HSTRING *this,
        HSTRING a2,
        IUnknown *a3,
        IUnknown *a4)
{
  HRESULT AgileReference; // ebx
  IAgileReference *v8; // rax
  HSTRING v9; // rcx
  IAgileReference *v10; // rdx
  IAgileReference *v11; // rax
  HSTRING v12; // rcx
  IAgileReference *v13; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+20h] BYREF
  HSTRING v16; // [rsp+48h] [rbp+28h] BYREF

  v16 = a2;
  AgileReference = Microsoft::WRL::Wrappers::HString::Set(this + 6, &v16);
  if ( AgileReference >= 0 )
  {
    v8 = 0LL;
    AgileReference = 0;
    ppAgileReference = 0LL;
    if ( a3 )
    {
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         a3,
                         &ppAgileReference);
      v8 = ppAgileReference;
    }
    v9 = this[9];
    v10 = 0LL;
    ppAgileReference = 0LL;
    this[9] = (HSTRING)v8;
    if ( v9 )
    {
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v9 + 16LL))(v9);
      v10 = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
    if ( AgileReference >= 0 )
    {
      v11 = 0LL;
      AgileReference = 0;
      ppAgileReference = 0LL;
      if ( a4 )
      {
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd,
                           a4,
                           &ppAgileReference);
        v11 = ppAgileReference;
      }
      v12 = this[10];
      v13 = 0LL;
      ppAgileReference = 0LL;
      this[10] = (HSTRING)v11;
      if ( v12 )
      {
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 16LL))(v12);
        v13 = ppAgileReference;
      }
      if ( v13 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v13->Release)(v13);
      }
    }
  }
  return (unsigned int)AgileReference;
}
