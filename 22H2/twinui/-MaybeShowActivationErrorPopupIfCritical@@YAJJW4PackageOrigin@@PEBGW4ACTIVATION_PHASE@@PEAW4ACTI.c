/*
 * XREFs of ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1803F73BC
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18013AD20 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UEAAJJAEBU_GUID@@PEAUIServiceProvider@@@Z @ 0x18013B0D0 (-CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UEAAJJAEBU_GUID@@PEAUIServiceProvider@@@.c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18013B310 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x1801435D0 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CoCreateInstance_0 @ 0x1800B8FFB (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MaybeShowActivationErrorPopupIfCritical(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        _DWORD *a5)
{
  _DWORD *v5; // rdi
  HRESULT v10; // eax
  int v11; // ebx
  LPVOID v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v5 = a5;
  ppv = 0LL;
  *a5 = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v10 = CoCreateInstance_0(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &ppv);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v12 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v13 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
            v12,
            &IID_IActivationErrorPopupFactory,
            &GUID_848eaf0a_4435_4d6f_bcdf_8f42ffb38400,
            &v16);
    v11 = v13;
    if ( v13 >= 0 )
    {
      a5 = 0LL;
      v14 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v11 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)v14 + 24LL))(v14, &a5);
      if ( v11 < 0
        || (v11 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, _QWORD, __int64, int, _DWORD *))(*(_QWORD *)a5 + 24LL))(
                    a5,
                    a1,
                    a2,
                    a3,
                    a4,
                    v5),
            v11 < 0) )
      {
        if ( !*v5 )
          v11 = a1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\lib\\activationerror.cpp",
        (const char *)(unsigned int)v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\lib\\activationerror.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v11;
}
