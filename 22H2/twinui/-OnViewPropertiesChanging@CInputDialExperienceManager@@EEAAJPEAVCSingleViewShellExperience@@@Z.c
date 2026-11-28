/*
 * XREFs of ?OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180267C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003CFEC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007F8C8 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012B6E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18022E8F4 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802647E0 (--1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180269A10 (-StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::OnViewPropertiesChanging(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // r14d
  int v5; // r15d
  __int64 v6; // rbx
  int v7; // eax
  unsigned int LastError; // ebx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  const char *v12; // r9
  int v13; // eax
  int v14; // ecx
  unsigned int v15; // edx
  int v16; // eax
  int v17; // eax
  int v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  HMONITOR hMonitor[2]; // [rsp+48h] [rbp-C0h] BYREF
  tagMONITORINFO mi_4; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v23[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  hMonitor[1] = (HMONITOR)-2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"OnViewPropertiesChangingActivity");
  v23[0] = &InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::`vftable';
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::StartActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)v23);
  v4 = (int)*((float *)a2 + 11);
  v5 = (int)*((float *)a2 + 12);
  if ( *((_BYTE *)this + 276) )
  {
    hMonitor[0] = 0LL;
    v20 = 0LL;
    v6 = *((_QWORD *)this + 36);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    v7 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v20);
    LastError = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33A,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      goto LABEL_21;
    }
    *(_QWORD *)v19 = 0LL;
    v9 = v20;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v19);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v9 + 72LL))(
            v9,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            v19);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 828LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_11:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v19);
      goto LABEL_12;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR *))(**(_QWORD **)v19 + 40LL))(*(_QWORD *)v19, hMonitor);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 829LL;
      goto LABEL_8;
    }
    mi_4.cbSize = 40;
    memset(&mi_4.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(hMonitor[0], &mi_4) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x341,
                    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                    v12);
      goto LABEL_11;
    }
    *((_DWORD *)this + 70) = (mi_4.rcMonitor.left + mi_4.rcMonitor.right) / 2 - v4 / 2;
    *((_DWORD *)this + 71) = (mi_4.rcMonitor.top + mi_4.rcMonitor.bottom) / 2 - v5 / 2;
    *((_BYTE *)this + 276) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  }
  v13 = *((_DWORD *)this + 70);
  *((_DWORD *)this + 87) = v13;
  v14 = *((_DWORD *)this + 71);
  *((_DWORD *)this + 88) = v14;
  *((_DWORD *)this + 89) = v4 + v13;
  *((_DWORD *)this + 90) = v14 + v5;
  if ( !IsRectEmpty((const RECT *)((char *)this + 364)) )
  {
    v16 = *((_DWORD *)this + 92);
    if ( *((_DWORD *)this + 90) > v16 )
      *((_DWORD *)this + 90) = v16;
  }
  if ( *((_QWORD *)a2 + 3)
    && (v17 = CSingleViewShellExperience::SetPosition(a2, (const struct tagRECT *)((char *)this + 348)),
        LastError = v17,
        v17 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x358,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v23,
      v15);
    LastError = 0;
  }
LABEL_21:
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::~OnViewPropertiesChangingActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)v23);
  return LastError;
}
