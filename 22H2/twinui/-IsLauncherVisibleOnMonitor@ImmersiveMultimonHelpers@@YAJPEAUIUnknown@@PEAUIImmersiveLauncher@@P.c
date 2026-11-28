/*
 * XREFs of ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x1801F2338
 * Callers:
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x1801F3100 (-_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180051DF8 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x18016E1EC (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 */

__int64 __fastcall ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IImmersiveLauncher *a3,
        bool *a4)
{
  HRESULT Service; // ebx
  void *v7; // rbx
  void *v8; // rcx
  struct IUnknown *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+58h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown *v13; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Service = 0;
  *(_BYTE *)a3 = 0;
  if ( a2 )
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (__int64 *)&ppvOut,
      (__int64)a2);
  else
    Service = IUnknown_QueryService(
                punk,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                &ppvOut);
  if ( Service >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, &v11);
    if ( Service >= 0 )
    {
      if ( v11 )
      {
        v10[0] = 0LL;
        v7 = ppvOut;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v10);
        Service = (*(__int64 (__fastcall **)(void *, struct IUnknown **))(*(_QWORD *)v7 + 88LL))(v7, v10);
        if ( Service >= 0 )
        {
          v13 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
          Service = IUnknown_QueryService(
                      punk,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      (void **)&v13);
          if ( Service >= 0 )
            *(_BYTE *)a3 = (unsigned int)SHIsSameObject(v10[0], v13) != 0;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v10);
      }
    }
  }
  v8 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Service;
}
