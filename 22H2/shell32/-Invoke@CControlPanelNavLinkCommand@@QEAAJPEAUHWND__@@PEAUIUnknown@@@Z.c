/*
 * XREFs of ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1805819A8
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18034A540 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D56C4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180105F78 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@QEAA_NXZ @ 0x18013112C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@w.c)
 *     _lambda_dd5efd1b2c9b35702c2ba5cb7a387176_::operator() @ 0x18014EBF0 (_lambda_dd5efd1b2c9b35702c2ba5cb7a387176_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x18020468C (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelNavLinkCommand::Invoke(CControlPanelNavLinkCommand *this, HWND a2, struct IUnknown *a3)
{
  IUnknown *v3; // r10
  __int64 v6; // r8
  __int64 v7; // r9
  HRESULT Service; // ebx
  struct wil::details::IFunctorHost *v9; // r8
  struct wil::details::IFunctorHost *v10; // r8
  signed int LastError; // eax
  void *v12; // rcx
  bool v13; // dl
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-C0h] BYREF
  CControlPanelNavLinkCommand *v19; // [rsp+48h] [rbp-B8h] BYREF
  CControlPanelNavLinkCommand *v20; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v22[2]; // [rsp+68h] [rbp-98h] BYREF
  int v23[2]; // [rsp+78h] [rbp-88h] BYREF
  int v24; // [rsp+84h] [rbp-7Ch]
  _QWORD v25[2]; // [rsp+88h] [rbp-78h] BYREF
  struct DiagnosticsInfo v26; // [rsp+98h] [rbp-68h] BYREF
  const char *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int16 v29; // [rsp+B0h] [rbp-50h]
  struct DiagnosticsInfo v30; // [rsp+B8h] [rbp-48h] BYREF
  const char *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int16 v33; // [rsp+D0h] [rbp-30h]
  unsigned int v34[2]; // [rsp+D8h] [rbp-28h] BYREF
  const char *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  __int16 v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  _BYTE v39[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v40; // [rsp+108h] [rbp+8h]
  int v41; // [rsp+114h] [rbp+14h]
  _BYTE v42[8]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v43; // [rsp+130h] [rbp+30h]
  int v44; // [rsp+13Ch] [rbp+3Ch]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+150h] [rbp+50h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+1D8h] [rbp+D8h]
  LPVOID ppv; // [rsp+1E0h] [rbp+E0h] BYREF
  struct IUnknown *v48; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v49; // [rsp+1F8h] [rbp+F8h] BYREF

  v48 = a3;
  v38 = -2LL;
  v3 = a3;
  v6 = *((unsigned int *)this + 9);
  if ( (_DWORD)v6 )
  {
    v7 = *((_QWORD *)this + 5);
    if ( v7 )
    {
      WinSqmAddToStream(0LL, *((unsigned int *)this + 8), v6, v7);
      v3 = v48;
    }
  }
  if ( !*(_DWORD *)this )
  {
    if ( !v3 || *((int *)this + 1) <= 0 )
      return (unsigned int)-2147467259;
    if ( *((_BYTE *)this + 24) )
    {
      Service = IUnknown_QueryService(v3, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
      if ( Service < 0 )
        goto LABEL_34;
      Service = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
                  ppvOut,
                  &GUID_9c708890_41f3_43f2_98d7_b610256ed61c,
                  &v16);
      if ( Service >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, *((unsigned int *)this + 1));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v12 = ppvOut;
    }
    else
    {
      Service = IUnknown_QueryService(
                  v3,
                  (const GUID *const)&SID_PerLayoutPropertyBag,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&propBag);
      if ( Service < 0 )
        goto LABEL_34;
      Service = PSPropertyBag_WriteInt(propBag, L"ControlPanelNavLinkClicked", *((_DWORD *)this + 1));
      v12 = propBag;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
LABEL_34:
    v25[0] = &v48;
    v25[1] = this;
    *(struct DiagnosticsInfo *)v34 = retaddr;
    v35 = "shell\\lib\\dui\\cpnavlinks.cpp";
    v36 = 0LL;
    v37 = 223;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ControlPanelTelemetry>::GetImpl'::`2'::impl) )
    {
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v23, v13);
      v14 = lambda_dd5efd1b2c9b35702c2ba5cb7a387176_::operator()((__int64)v25);
      if ( v14 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v14,
          (__int64)v23,
          (struct wil::ThreadErrorContext *)0x17AA941,
          (__int64)v34);
      if ( *(_QWORD *)v23 )
        *(_DWORD *)(*(_QWORD *)v23 + 16LL) = v24;
    }
    return (unsigned int)Service;
  }
  if ( *(_DWORD *)this != 1 )
  {
    if ( *(_DWORD *)this == 2 && *((_QWORD *)this + 1) )
    {
      Service = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( Service >= 0 )
      {
        if ( !*((_BYTE *)this + 25)
          && (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
               &v49) >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 48LL))(v49);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
        }
        v19 = this;
        v26 = retaddr;
        v27 = "shell\\lib\\dui\\cpnavlinks.cpp";
        v28 = 0LL;
        v29 = 297;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ControlPanelTelemetry>::GetImpl'::`2'::impl) )
        {
          wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v21);
          v21[0] = off_1805CEA78;
          v21[1] = &v19;
          wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v39, 24815937, &v26);
          wil::details::RunFunctor((wil::details *)v21, (struct wil::details::IFunctor *)v39, v9);
          if ( v40 )
            *(_DWORD *)(v40 + 16) = v41;
        }
        Service = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct IUnknown *))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    *((_QWORD *)this + 1),
                    *((_QWORD *)this + 2),
                    v48);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return (unsigned int)Service;
    }
    return (unsigned int)-2147467259;
  }
  if ( !*((_QWORD *)this + 1) )
    return (unsigned int)-2147467259;
  v20 = this;
  v30 = retaddr;
  v31 = "shell\\lib\\dui\\cpnavlinks.cpp";
  v32 = 0LL;
  v33 = 255;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ControlPanelTelemetry>::GetImpl'::`2'::impl) )
  {
    wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v22);
    v22[0] = &off_1805CEA80;
    v22[1] = &v20;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v42, 24815937, &v30);
    wil::details::RunFunctor((wil::details *)v22, (struct wil::details::IFunctor *)v42, v10);
    if ( v43 )
      *(_DWORD *)(v43 + 16) = v44;
  }
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 512;
  pExecInfo.hwnd = a2;
  pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this + 1);
  pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 2);
  pExecInfo.nShow = 1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0;
  }
  else
  {
    LastError = GetLastError();
    Service = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)Service;
}
