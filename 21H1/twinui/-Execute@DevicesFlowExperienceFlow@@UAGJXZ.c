/*
 * XREFs of ?Execute@DevicesFlowExperienceFlow@@UAGJXZ @ 0x10357320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x101E5A2B (-_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z.c)
 *     ?GetExperienceManager@DevicesFlowExperienceFlow@@AAEJPBGPAPAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x10357601 (-GetExperienceManager@DevicesFlowExperienceFlow@@AAEJPBGPAPAUIDeviceDiscoveryExperienceManager@E.c)
 *     ?IsMsDevicesFlowUri@@YG_NPBG@Z @ 0x10357747 (-IsMsDevicesFlowUri@@YG_NPBG@Z.c)
 */

int __stdcall DevicesFlowExperienceFlow::Execute(DevicesFlowExperienceFlow *this)
{
  const struct _GUID *v1; // ecx
  void *SelectedItem; // eax
  int v3; // esi
  void *v4; // esi
  void **v5; // eax
  void *v6; // eax
  int v7; // esi
  void *ActivationFactory; // eax
  int v9; // edi
  int v10; // eax
  void *v11; // eax
  int v12; // esi
  void *v13; // eax
  const WCHAR *StringRawBuffer; // eax
  const unsigned __int16 *v15; // esi
  const WCHAR *v16; // eax
  DevicesFlowExperienceFlow *v17; // ecx
  void *ExperienceManager; // eax
  void *v19; // eax
  void *v20; // eax
  const unsigned __int16 *v22; // [esp+14h] [ebp-68h]
  const unsigned __int16 *v23; // [esp+14h] [ebp-68h]
  unsigned int v24; // [esp+14h] [ebp-68h]
  char *v25; // [esp+18h] [ebp-64h]
  const char *v26; // [esp+18h] [ebp-64h]
  int v27; // [esp+1Ch] [ebp-60h]
  IUnknown *pUnk; // [esp+24h] [ebp-58h] BYREF
  HSTRING string; // [esp+28h] [ebp-54h] BYREF
  int v30; // [esp+2Ch] [ebp-50h] BYREF
  int v31; // [esp+30h] [ebp-4Ch] BYREF
  void *v32; // [esp+34h] [ebp-48h] BYREF
  const WCHAR *v33; // [esp+38h] [ebp-44h] BYREF
  void (__stdcall *v34)(LPVOID); // [esp+3Ch] [ebp-40h] BYREF
  PCWSTR v35; // [esp+40h] [ebp-3Ch] BYREF
  const WCHAR *v36; // [esp+44h] [ebp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+48h] [ebp-34h] BYREF
  int v38; // [esp+5Ch] [ebp-20h]
  HSTRING_HEADER v39; // [esp+60h] [ebp-1Ch] BYREF
  void *retaddr; // [esp+80h] [ebp+4h]

  v32 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
  SelectedItem = (void *)CWRLExecuteCommandBase::_GetSelectedItem(this, (unsigned int)v1, v1, &v32);
  v3 = (int)SelectedItem;
  if ( (int)SelectedItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      23,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      SelectedItem,
      (unsigned int)v22,
      v25,
      v27);
    goto LABEL_33;
  }
  v4 = v32;
  v33 = 0;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v33);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)v4 + 20))(
                 *(_DWORD *)(*(_DWORD *)v4 + 20),
                 v4,
                 -2147057664,
                 v5);
  v3 = (int)v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      26,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      v6,
      (unsigned int)v22,
      v25,
      v27);
    goto LABEL_31;
  }
  v35 = v33;
  if ( IsMsDevicesFlowUri(v22) )
  {
    v31 = 0;
    v38 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v7 = v38;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
    ActivationFactory = (void *)RoGetActivationFactory(v7, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v31);
    v3 = (int)ActivationFactory;
    if ( (int)ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        31,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        ActivationFactory,
        (unsigned int)v23,
        v25,
        v27);
LABEL_30:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
      goto LABEL_31;
    }
    v9 = v31;
    v30 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v39,
            &v35,
            (const unsigned __int16 *)v34,
            v23,
            (unsigned __int16 **)v25);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v9 + 24))(
                    *(_DWORD *)(*(_DWORD *)v9 + 24),
                    v9,
                    *(_DWORD *)(v10 + 20),
                    &v30);
    v3 = (int)v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        34,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        v11,
        v24,
        v26,
        v27);
LABEL_29:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
      goto LABEL_30;
    }
    v12 = v30;
    WindowsDeleteString(0);
    string = 0;
    v13 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v12 + 52))(
                    *(_DWORD *)(*(_DWORD *)v12 + 52),
                    v12,
                    &string);
    v3 = (int)v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        37,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        v13,
        v24,
        v26,
        v27);
LABEL_28:
      WindowsDeleteString(string);
      string = 0;
      goto LABEL_29;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"devicediscovery", -1, 0) == 2 )
    {
      v15 = L"Windows.Internal.ShellExperience.DeviceDiscovery";
    }
    else
    {
      v16 = WindowsGetStringRawBuffer(string, 0);
      if ( CompareStringOrdinal(v16, -1, L"projection", -1, 0) != 2 )
      {
        v3 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          50,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          (void *)0x8000FFFF,
          v24,
          v26,
          v27);
        goto LABEL_28;
      }
      v15 = L"Windows.Internal.ShellExperience.DisplayTopology";
    }
    pUnk = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
    ExperienceManager = (void *)DevicesFlowExperienceFlow::GetExperienceManager(
                                  v17,
                                  v15,
                                  (struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **)&pUnk);
    v3 = (int)ExperienceManager;
    if ( (int)ExperienceManager >= 0 )
    {
      v19 = (void *)CoAllowSetForegroundWindow(pUnk, 0);
      if ( (int)v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          v19,
          v24,
          v26,
          v27);
      v20 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *))pUnk->__vftable[2].QueryInterface)(
                      pUnk->__vftable[2].QueryInterface,
                      pUnk);
      v3 = (int)v20;
      if ( (int)v20 >= 0 )
        v3 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          56,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          v20,
          v24,
          v26,
          v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        54,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        ExperienceManager,
        v24,
        v26,
        v27);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
    goto LABEL_28;
  }
  v3 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    28,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
    (void *)0x80070057,
    (unsigned int)v23,
    v25,
    v27);
LABEL_31:
  if ( v33 )
  {
    v34 = CoTaskMemFree;
    v36 = v33;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v34, &v36);
  }
LABEL_33:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
  return v3;
}
