/*
 * XREFs of ?CreateProcessFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x101A8900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YGJPAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101A8181 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ?ShouldLaunchStoreForError@@YG_NJ@Z @ 0x101A92A7 (-ShouldLaunchStoreForError@@YG_NJ@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x103CC837 (-MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVA.c)
 */

void *__stdcall DesktopStoreRemediationHandler::CreateProcessFailed(
        DesktopStoreRemediationHandler *this,
        int a2,
        const unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  void *v4; // esi
  int v5; // esi
  void *ActivationFactory; // eax
  int v7; // edi
  void *v8; // eax
  int v9; // esi
  void *v10; // eax
  int v11; // edi
  _DWORD **v12; // edi
  int v13; // ecx
  int v15; // [esp+Ah] [ebp-70h]
  unsigned int v16; // [esp+Ah] [ebp-70h]
  const char *v17; // [esp+Eh] [ebp-6Ch]
  int v18; // [esp+12h] [ebp-68h]
  int v19; // [esp+16h] [ebp-64h] BYREF
  _DWORD **v20; // [esp+1Ah] [ebp-60h] BYREF
  int v21; // [esp+1Eh] [ebp-5Ch] BYREF
  int v22; // [esp+22h] [ebp-58h] BYREF
  int v23; // [esp+26h] [ebp-54h] BYREF
  int v24; // [esp+2Ah] [ebp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+2Eh] [ebp-4Ch] BYREF
  int v26; // [esp+42h] [ebp-38h]
  HSTRING_HEADER v27; // [esp+46h] [ebp-34h] BYREF
  int v28; // [esp+5Ah] [ebp-20h]
  HSTRING_HEADER v29; // [esp+5Eh] [ebp-1Ch] BYREF
  int v30; // [esp+72h] [ebp-8h]
  int retaddr; // [esp+7Eh] [ebp+4h]

  v24 = 0;
  v4 = (void *)MaybeShowActivationErrorPopupIfCritical(a2, 0, a3, 0, &v24);
  if ( (int)v4 < 0 && ShouldLaunchStoreForError(v15) )
  {
    v23 = 0;
    v26 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v5 = v26;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v23);
    v4 = ActivationFactory;
    if ( (int)ActivationFactory >= 0 )
    {
      v7 = v23;
      v22 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      v28 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v27,
        L"ms-windows-store://pdp/?productid=BF712690PL0G",
        0x2Fu,
        0x2Eu);
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v7 + 24))(
                     *(_DWORD *)(*(_DWORD *)v7 + 24),
                     v7,
                     v28,
                     &v22);
      v4 = v8;
      if ( (int)v8 >= 0 )
      {
        v21 = 0;
        v30 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"Windows.System.Launcher", 0x18u, 0x17u);
        v9 = v30;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
        v10 = (void *)RoGetActivationFactory(v9, &_GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v21);
        v4 = v10;
        if ( (int)v10 >= 0 )
        {
          v11 = v21;
          v20 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
          (*(void (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)v11 + 32))(
            *(_DWORD *)(*(_DWORD *)v11 + 32),
            v11,
            v22,
            &v20);
          v12 = v20;
          HIBYTE(v19) = 0;
          v4 = (void *)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                         v20,
                         8u,
                         v13);
          if ( (int)v4 < 0
            || (v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, char *))(*v12)[8])(
                               (*v12)[8],
                               v12,
                               (char *)&v19 + 3),
                (int)v4 < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              263,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              v4,
              v16,
              v17,
              v18);
          }
          else
          {
            v4 = 0;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            256,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            v10,
            v16,
            v17,
            v18);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          253,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          v8,
          v16,
          v17,
          v18);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        249,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        ActivationFactory,
        v16,
        v17,
        v18);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  }
  return v4;
}
