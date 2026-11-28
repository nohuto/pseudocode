/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_a94b991b71e7e8525fb71fd5e7102a72_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIProxyModalWindow@1ShellExperienceHelpers@@AEBV_lambda_a94b991b71e7e8525fb71fd5e7102a72_@@@Z @ 0x1802B1354
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802BB630 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$QueueTask@V_lambda_ff70f74070915e8cfc7d0f5db4d674e7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_ff70f74070915e8cfc7d0f5db4d674e7_@@@Z @ 0x1802B0C10 (--$QueueTask@V_lambda_ff70f74070915e8cfc7d0f5db4d674e7_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,_lambda_a94b991b71e7e8525fb71fd5e7102a72_>(
        int a1,
        unsigned int a2,
        void **a3,
        __int64 a4)
{
  __int64 v7; // rcx
  unsigned int v8; // edx
  int v9; // ebx
  __int64 v11[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v12[4]; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+70h] [rbp+20h] BYREF
  APTTYPE pAptType; // [rsp+80h] [rbp+30h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+88h] [rbp+38h] BYREF

  v13 = a1;
  v11[1] = -2LL;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v13 = 0;
  v11[0] = 0LL;
  v12[0] = a4;
  v12[1] = v11;
  v12[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_ff70f74070915e8cfc7d0f5db4d674e7_>(v7, v8, a2, (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)v11,
             &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2,
             a3);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
  return (unsigned int)v9;
}
