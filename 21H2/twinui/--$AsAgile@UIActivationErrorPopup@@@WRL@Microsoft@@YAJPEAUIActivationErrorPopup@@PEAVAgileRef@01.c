/*
 * XREFs of ??$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01@@Z @ 0x18013DBE4
 * Callers:
 *     ??R_lambda_f2f1ec438f92b4d7225219722568e6b2_@@QEBAXXZ @ 0x18013E60C (--R_lambda_f2f1ec438f92b4d7225219722568e6b2_@@QEBAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<IActivationErrorPopup>(IUnknown *pUnk, IAgileReference **ppAgileReference)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppAgileReference);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80,
                           pUnk,
                           ppAgileReference);
  }
  else
  {
    v5 = (__int64)*ppAgileReference;
    v7 = 0LL;
    *ppAgileReference = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  return v2;
}
