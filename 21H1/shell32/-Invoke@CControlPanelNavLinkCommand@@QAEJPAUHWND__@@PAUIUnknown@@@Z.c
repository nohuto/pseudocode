/*
 * XREFs of ?Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z @ 0x69CF25EC
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B35500 (-OnEvent@CControlPanelNavModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ??1FeatureFunctorHost@details@wil@@QAE@XZ @ 0x69967D55 (--1FeatureFunctorHost@details@wil@@QAE@XZ.c)
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x69967D63 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x69967DD1 (--0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@QAE_NXZ @ 0x6999949B (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@w.c)
 *     _lambda_58a0f0946c29b76e8486b1063829b974_::operator() @ 0x699A51AA (_lambda_58a0f0946c29b76e8486b1063829b974_--operator().c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ??0IFunctor@details@wil@@QAE@XZ @ 0x69A3AD63 (--0IFunctor@details@wil@@QAE@XZ.c)
 */

unsigned int __thiscall CControlPanelNavLinkCommand::Invoke(
        CControlPanelNavLinkCommand *this,
        HWND a2,
        struct IUnknown *punk)
{
  HRESULT Service; // edi
  signed int LastError; // eax
  void *v6; // eax
  void *v7; // eax
  size_t v9; // [esp+14h] [ebp-ECh]
  unsigned int v10; // [esp+1Ch] [ebp-E4h]
  const struct DiagnosticsInfo *v11; // [esp+20h] [ebp-E0h]
  LPVOID ppv; // [esp+24h] [ebp-DCh] BYREF
  void *v13; // [esp+28h] [ebp-D8h] BYREF
  void *v14; // [esp+2Ch] [ebp-D4h] BYREF
  void *ppvOut; // [esp+30h] [ebp-D0h] BYREF
  IPropertyBag *propBag; // [esp+34h] [ebp-CCh] BYREF
  CControlPanelNavLinkCommand *v17; // [esp+38h] [ebp-C8h] BYREF
  CControlPanelNavLinkCommand *v18; // [esp+3Ch] [ebp-C4h] BYREF
  _DWORD v19[2]; // [esp+40h] [ebp-C0h] BYREF
  _DWORD v20[2]; // [esp+48h] [ebp-B8h] BYREF
  _DWORD *v21[2]; // [esp+50h] [ebp-B0h] BYREF
  struct DiagnosticsInfo v22; // [esp+58h] [ebp-A8h] BYREF
  int v23; // [esp+60h] [ebp-A0h]
  __int16 v24; // [esp+64h] [ebp-9Ch]
  struct DiagnosticsInfo v25; // [esp+68h] [ebp-98h] BYREF
  int v26; // [esp+70h] [ebp-90h]
  int v27; // [esp+74h] [ebp-8Ch]
  struct DiagnosticsInfo v28; // [esp+78h] [ebp-88h] BYREF
  int v29; // [esp+80h] [ebp-80h]
  __int16 v30; // [esp+84h] [ebp-7Ch]
  _BYTE v31[12]; // [esp+88h] [ebp-78h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+94h] [ebp-6Ch] BYREF
  _BYTE v33[24]; // [esp+D0h] [ebp-30h] BYREF
  _BYTE v34[24]; // [esp+E8h] [ebp-18h] BYREF
  int retaddr; // [esp+104h] [ebp+4h]

  Service = 0;
  if ( *((_DWORD *)this + 6) && *((_DWORD *)this + 7) )
    WinSqmAddToStream(0, *((_DWORD *)this + 5), *((_DWORD *)this + 6), *((_DWORD *)this + 7));
  if ( !*(_DWORD *)this )
  {
    if ( !punk || *((int *)this + 1) <= 0 )
      return -2147467259;
    if ( *((_BYTE *)this + 16) )
    {
      Service = IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
      if ( Service < 0 )
        goto LABEL_31;
      Service = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)ppvOut + 20))(
                  *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                  ppvOut,
                  &_GUID_9c708890_41f3_43f2_98d7_b610256ed61c,
                  &v14);
      if ( Service >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v14 + 16))(
          *(_DWORD *)(*(_DWORD *)v14 + 16),
          v14,
          *((_DWORD *)this + 1));
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      }
      v6 = ppvOut;
    }
    else
    {
      Service = IUnknown_QueryService(
                  punk,
                  (const GUID *const)&SID_PerLayoutPropertyBag,
                  &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&propBag);
      if ( Service < 0 )
        goto LABEL_31;
      Service = PSPropertyBag_WriteInt(propBag, L"ControlPanelNavLinkClicked", *((_DWORD *)this + 1));
      v6 = propBag;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
LABEL_31:
    v21[1] = this;
    v21[0] = &punk;
    v29 = 0;
    v28.cost = retaddr;
    v28.flags = (ULONG)"shell\\lib\\dui\\cpnavlinks.cpp";
    v30 = 223;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ControlPanelTelemetry>::GetImpl'::`2'::impl) )
    {
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v31);
      v7 = lambda_58a0f0946c29b76e8486b1063829b974_::operator()(v21);
      if ( (int)v7 < 0 )
        wil::details::ReportFeatureError(
          (int)v31,
          (int)v7,
          (wil::details *)0x17AA941,
          &v28,
          (struct wil::ThreadErrorContext *)HIDWORD(v9),
          v10,
          v11);
      wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v31);
    }
    return Service;
  }
  if ( *(_DWORD *)this != 1 )
  {
    if ( *(_DWORD *)this == 2 && *((_DWORD *)this + 2) )
    {
      Service = CoCreateInstance(&CLSID_OpenControlPanel, 0, 1u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( Service >= 0 )
      {
        if ( !*((_BYTE *)this + 17)
          && (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
               &v13) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 24))(*(_DWORD *)(*(_DWORD *)v13 + 24), v13);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
        v23 = 0;
        v22.cost = retaddr;
        v17 = this;
        v22.flags = (ULONG)"shell\\lib\\dui\\cpnavlinks.cpp";
        v24 = 297;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ControlPanelTelemetry>::GetImpl'::`2'::impl) )
        {
          wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v19);
          v19[0] = off_6981C768;
          v19[1] = &v17;
          wil::details::FeatureFunctorHost::FeatureFunctorHost(
            (wil::details::FeatureFunctorHost *)v33,
            0x17AA941u,
            &v22);
          wil::details::RunFunctor((struct wil::details::IFunctor *)v19, (struct wil::details::IFunctorHost *)v33);
          wil::details::FeatureFunctorHost::~FeatureFunctorHost((wil::details::FeatureFunctorHost *)v33);
        }
        Service = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, struct IUnknown *))(*(_DWORD *)ppv + 12))(
                    *(_DWORD *)(*(_DWORD *)ppv + 12),
                    ppv,
                    *((_DWORD *)this + 2),
                    *((_DWORD *)this + 3),
                    punk);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      return Service;
    }
    return -2147467259;
  }
  if ( !*((_DWORD *)this + 2) )
    return -2147467259;
  v25.cost = retaddr;
  v18 = this;
  v25.flags = (ULONG)"shell\\lib\\dui\\cpnavlinks.cpp";
  v26 = 0;
  LOWORD(v27) = 255;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ControlPanelTelemetry>::GetImpl'::`2'::impl) )
  {
    wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v20);
    v20[0] = &off_6981C76C;
    v20[1] = &v18;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v34, 0x17AA941u, &v25);
    wil::details::RunFunctor((struct wil::details::IFunctor *)v20, (struct wil::details::IFunctorHost *)v34);
    wil::details::FeatureFunctorHost::~FeatureFunctorHost((wil::details::FeatureFunctorHost *)v34);
  }
  LODWORD(v9) = 60;
  memset(&pExecInfo, 0, v9);
  pExecInfo.hwnd = a2;
  pExecInfo.lpFile = (LPCWSTR)*((_DWORD *)this + 2);
  pExecInfo.lpParameters = (LPCWSTR)*((_DWORD *)this + 3);
  pExecInfo.cbSize = 60;
  pExecInfo.fMask = 512;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    Service = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return Service;
}
