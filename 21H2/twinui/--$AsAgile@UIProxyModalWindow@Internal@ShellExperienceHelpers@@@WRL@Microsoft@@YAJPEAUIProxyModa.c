/*
 * XREFs of ??$AsAgile@UIProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@YAJPEAUIProxyModalWindow@Internal@ShellExperienceHelpers@@PEAVAgileRef@01@@Z @ 0x1802AFBA0
 * Callers:
 *     ??R_lambda_ff70f74070915e8cfc7d0f5db4d674e7_@@QEBAXXZ @ 0x1802B3FBC (--R_lambda_ff70f74070915e8cfc7d0f5db4d674e7_@@QEBAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<ShellExperienceHelpers::Internal::IProxyModalWindow>(
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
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
                           &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2,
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
