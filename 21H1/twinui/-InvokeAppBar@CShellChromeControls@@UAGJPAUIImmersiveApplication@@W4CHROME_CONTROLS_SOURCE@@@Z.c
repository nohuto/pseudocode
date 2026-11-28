/*
 * XREFs of ?InvokeAppBar@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E80D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_37acc0e027b02dd7281788b87a386882___ @ 0x10130974 (Windows--Internal--ComTaskPool--QueueTask__lambda_37acc0e027b02dd7281788b87a386882___.c)
 *     _lambda_0132bbfebf8ef31701413f5e0c9276e7_::__lambda_0132bbfebf8ef31701413f5e0c9276e7_ @ 0x101311BC (_lambda_0132bbfebf8ef31701413f5e0c9276e7_--__lambda_0132bbfebf8ef31701413f5e0c9276e7_.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z @ 0x101E87DC (-_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QBEXPAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x103EC335 (-ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QBEXPAUIImmersiveApplication@@HW4CHROM.c)
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QAEPAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x103EC4CC (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QAEPAVChromeControlsTelemetryImpl.c)
 */

void *__stdcall CShellChromeControls::InvokeAppBar(int a1, struct IImmersiveApplication *a2, int a3)
{
  void **v3; // eax
  bool v4; // bl
  int v5; // esi
  wil::TraceLoggingProvider *v6; // eax
  int v7; // ecx
  void *v8; // eax
  void *v9; // esi
  void *v10; // eax
  int v11; // ecx
  unsigned __int64 v13; // [esp+0h] [ebp-30h]
  unsigned int v14; // [esp+8h] [ebp-28h]
  const char *v15; // [esp+Ch] [ebp-24h]
  int v16; // [esp+10h] [ebp-20h]
  int v17; // [esp+14h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-18h] BYREF
  CShellChromeControls *v19; // [esp+1Ch] [ebp-14h] BYREF
  void *v20; // [esp+20h] [ebp-10h] BYREF
  int v21; // [esp+24h] [ebp-Ch] BYREF
  int v22; // [esp+28h] [ebp-8h] BYREF
  struct IImmersiveApplication *v23; // [esp+2Ch] [ebp-4h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v19 = (CShellChromeControls *)(a1 - 68);
  v3 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 68), &v20);
  v4 = IUnknown_QueryService(
         (IUnknown *)*v3,
         (const GUID *const)&SID_FullScreenManager,
         &_GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v20);
  if ( v4
    && (*(int (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *, int *))(*(_DWORD *)ppvOut + 32))(
         *(_DWORD *)(*(_DWORD *)ppvOut + 32),
         ppvOut,
         a2,
         &v21) >= 0 )
  {
    v5 = v21;
    v6 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(_lambda_95d9cd71ba314241324bdeaeedd682cb_::_lambda_invoker_cdecl_);
    HIDWORD(v13) = v7;
    LODWORD(v13) = v7;
    if ( wil::TraceLoggingProvider::IsEnabled_(v6, 0, v13) )
    {
      wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(_lambda_95d9cd71ba314241324bdeaeedd682cb_::_lambda_invoker_cdecl_);
      ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(a2, v5, a3);
    }
  }
  v8 = (void *)CShellChromeControls::_CleanUpTitleBarState(v19, a2);
  v9 = v8;
  if ( (int)v8 >= 0 )
  {
    v17 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
    v10 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(*(_DWORD *)a2 + 116))(
                    *(_DWORD *)(*(_DWORD *)a2 + 116),
                    a2,
                    &v17);
    v9 = v10;
    if ( (int)v10 >= 0 )
    {
      v19 = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v19);
      v22 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v22);
      v23 = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v23);
      v9 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_37acc0e027b02dd7281788b87a386882___(v11, &v22);
      lambda_0132bbfebf8ef31701413f5e0c9276e7_::__lambda_0132bbfebf8ef31701413f5e0c9276e7_(&v22);
      if ( (int)v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          101,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          v9,
          v14,
          v15,
          v16);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        91,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        v10,
        v14,
        v15,
        v16);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      87,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v8,
      v14,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v9;
}
