/*
 * XREFs of ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180134A30
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004B290 (InlineIsEqualGUID.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x180133CFC (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExe.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18013490C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18013490C.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180134E68 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBrokerCF::CreateInstance(
        CActionExecutionBrokerCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int AgileReference; // ebx
  IAgileReference **v7; // r14
  IAgileReference *v8; // rax
  IAgileReference *v9; // rcx
  IAgileReference *v10; // rdx
  const GUID *v11; // rcx
  void *v12; // r8
  const GUID *v13; // rcx
  void *v14; // r8
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp+28h] BYREF
  CActionExecutionBroker *v17; // [rsp+58h] [rbp+38h] BYREF

  *a4 = 0LL;
  if ( !a2 )
  {
    v7 = (IAgileReference **)((char *)this + 24);
    if ( *((_QWORD *)this + 3) )
      return (unsigned int)Microsoft::WRL::AgileRef::InternalResolve(
                             (CActionExecutionBrokerCF *)((char *)this + 24),
                             a3,
                             a4);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v17);
    AgileReference = Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(&v17);
    if ( AgileReference >= 0 )
    {
      v8 = 0LL;
      ppAgileReference = 0LL;
      AgileReference = 0;
      if ( (((unsigned __int64)v17 + 16) & -(__int64)(v17 != 0LL)) != 0 )
      {
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                           (IUnknown *)(((unsigned __int64)v17 + 16) & -(__int64)(v17 != 0LL)),
                           &ppAgileReference);
        v8 = ppAgileReference;
      }
      v9 = *v7;
      v10 = 0LL;
      ppAgileReference = 0LL;
      *v7 = v8;
      if ( v9 )
      {
        ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
        v10 = ppAgileReference;
      }
      if ( v10 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
      }
      if ( AgileReference >= 0 )
      {
        *a4 = 0LL;
        if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          *a4 = v12;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
          AgileReference = 0;
          goto LABEL_20;
        }
        if ( InlineIsEqualGUID(v13, &GUID_515fed51_6f4d_45cb_845f_148f7765e829) )
        {
          *a4 = v14;
          AgileReference = 0;
LABEL_18:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
          goto LABEL_20;
        }
        AgileReference = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>::CanCastTo(
                           (__int64)v14 + 8,
                           a3);
        if ( AgileReference >= 0 )
          goto LABEL_18;
      }
    }
LABEL_20:
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v17);
    return (unsigned int)AgileReference;
  }
  return (unsigned int)-2147221232;
}
