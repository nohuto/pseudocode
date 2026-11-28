/*
 * XREFs of ?LaunchStore@StorePopup@@YGJPBG@Z @ 0x103A9F9D
 * Callers:
 *     ?HandleDialogInput@StorePopup@@YGJIPBG@Z @ 0x103A9F49 (-HandleDialogInput@StorePopup@@YGJIPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YGJPAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101A8181 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5 (--$-0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z.c)
 */

void *__thiscall StorePopup::LaunchStore(void *ecx0)
{
  int v2; // esi
  void *ActivationFactory; // esi
  int v4; // edx
  int v5; // edi
  int v6; // eax
  int v7; // edi
  HSTRING_HEADER *v8; // eax
  int v9; // esi
  int v10; // edi
  int v11; // ecx
  const unsigned __int16 *v13; // [esp+0h] [ebp-170h]
  unsigned __int16 **v14; // [esp+4h] [ebp-16Ch]
  int v15; // [esp+8h] [ebp-168h]
  const unsigned __int16 *v16; // [esp+Ch] [ebp-164h] BYREF
  _DWORD **v17; // [esp+10h] [ebp-160h] BYREF
  int v18; // [esp+14h] [ebp-15Ch] BYREF
  int v19; // [esp+18h] [ebp-158h] BYREF
  int v20; // [esp+1Ch] [ebp-154h] BYREF
  HSTRING_HEADER v21; // [esp+20h] [ebp-150h] BYREF
  HSTRING_HEADER v22; // [esp+38h] [ebp-138h] BYREF
  HSTRING_HEADER v23; // [esp+50h] [ebp-120h] BYREF
  int v24; // [esp+64h] [ebp-10Ch]
  HSTRING_HEADER hstringHeader; // [esp+68h] [ebp-108h] BYREF
  int v26; // [esp+7Ch] [ebp-F4h]
  WCHAR sourceString[118]; // [esp+80h] [ebp-F0h] BYREF
  int retaddr; // [esp+174h] [ebp+4h]

  v16 = L"ms-windows-store://settings/";
  v19 = 0;
  v20 = 0;
  v17 = 0;
  v18 = 0;
  v26 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v2 = v26;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v19);
  if ( (int)ActivationFactory >= 0 )
  {
    if ( ecx0 )
    {
      ActivationFactory = (void *)StringCchPrintfW(
                                    (unsigned __int16 *)sourceString,
                                    0x72u,
                                    L"ms-windows-store://pdp/?PFN=%s",
                                    ecx0);
      if ( (int)ActivationFactory < 0 )
      {
        v4 = 164;
        goto LABEL_16;
      }
      v7 = v19;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const unsigned __int16 *)sourceString);
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID, int *))(*(_DWORD *)v7 + 24))(
                                    *(_DWORD *)(*(_DWORD *)v7 + 24),
                                    v7,
                                    v8[1].Reserved.Reserved1,
                                    &v20);
      if ( (int)ActivationFactory < 0 )
      {
        v4 = 165;
        goto LABEL_16;
      }
    }
    else
    {
      v5 = v19;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (PCWSTR *)&v16, v16, v13, v14);
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v5 + 24))(
                                    *(_DWORD *)(*(_DWORD *)v5 + 24),
                                    v5,
                                    *(_DWORD *)(v6 + 20),
                                    &v20);
      if ( (int)ActivationFactory < 0 )
      {
        v4 = 157;
        goto LABEL_16;
      }
    }
    v24 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v23, L"Windows.System.Launcher", 0x18u, 0x17u);
    v9 = v24;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    ActivationFactory = (void *)RoGetActivationFactory(v9, &_GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v18);
    if ( (int)ActivationFactory >= 0 )
    {
      v10 = v18;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)v10 + 32))(
                                    *(_DWORD *)(*(_DWORD *)v10 + 32),
                                    v10,
                                    v20,
                                    &v17);
      if ( (int)ActivationFactory >= 0 )
      {
        ActivationFactory = (void *)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                                      v17,
                                      8u,
                                      v11);
        if ( (int)ActivationFactory >= 0 )
        {
          ActivationFactory = 0;
          goto LABEL_18;
        }
        v4 = 170;
      }
      else
      {
        v4 = 169;
      }
    }
    else
    {
      v4 = 168;
    }
  }
  else
  {
    v4 = 152;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
    ActivationFactory,
    (unsigned int)v13,
    (const char *)v14,
    v15);
LABEL_18:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return ActivationFactory;
}
