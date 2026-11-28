/*
 * XREFs of ?OnViewPropertiesChanging@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10290240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A095 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z @ 0x1025D9A6 (-SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z.c)
 *     ?StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10291B2A (-StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 */

void *__thiscall CInputDialExperienceManager::OnViewPropertiesChanging(
        const struct tagRECT *this,
        struct CSingleViewShellExperience *a2)
{
  struct CSingleViewShellExperience *v3; // esi
  LONG left; // edi
  void *v5; // eax
  void *LastError; // esi
  int v7; // edi
  int v8; // edx
  LONG v9; // kr08_4
  LONG v10; // kr0C_4
  LONG right; // eax
  LONG bottom; // ecx
  int v13; // ecx
  LONG top; // eax
  void *v15; // eax
  volatile signed __int32 *v16; // edi
  struct InputDial::InputDialTelemetry *v17; // eax
  struct InputDial::InputDialTelemetry *v18; // eax
  void *v20; // [esp+0h] [ebp-11Ch]
  const char *v21; // [esp+4h] [ebp-118h]
  const char *v22; // [esp+8h] [ebp-114h]
  int v23; // [esp+14h] [ebp-108h]
  int v24; // [esp+18h] [ebp-104h]
  HMONITOR hMonitor; // [esp+1Ch] [ebp-100h] BYREF
  int v26; // [esp+20h] [ebp-FCh] BYREF
  int v27; // [esp+24h] [ebp-F8h] BYREF
  void **v28; // [esp+28h] [ebp-F4h] BYREF
  _BYTE v29[12]; // [esp+2Ch] [ebp-F0h] BYREF
  int v30; // [esp+38h] [ebp-E4h]
  int v31; // [esp+44h] [ebp-D8h]
  GUID ActivityId; // [esp+4Ch] [ebp-D0h] BYREF
  _BYTE v33[104]; // [esp+6Ch] [ebp-B0h] BYREF
  volatile signed __int32 *v34; // [esp+D4h] [ebp-48h] BYREF
  volatile signed __int32 **v35; // [esp+E0h] [ebp-3Ch]
  tagMONITORINFO mi; // [esp+E4h] [ebp-38h] BYREF
  int v37; // [esp+118h] [ebp-4h]
  int retaddr; // [esp+120h] [ebp+4h]

  v3 = a2;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v28,
    (int)"OnViewPropertiesChangingActivity",
    (int)this);
  v28 = &InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::`vftable';
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::StartActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)&v28);
  v37 = 0;
  v24 = (int)*((float *)a2 + 6);
  v23 = (int)*((float *)a2 + 7);
  if ( LOBYTE(this[12].top) )
  {
    hMonitor = 0;
    v26 = 0;
    LOBYTE(v37) = 1;
    left = this[13].left;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LONG, SID *, GUID *, int *))(*(_DWORD *)left + 12))(
                   *(_DWORD *)(*(_DWORD *)left + 12),
                   left,
                   &SID_IImmersiveMonitorService,
                   &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                   &v26);
    LastError = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        826,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v5,
        (unsigned int)v20,
        v21,
        (int)v22);
LABEL_12:
      LOBYTE(v37) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
      goto LABEL_21;
    }
    v27 = 0;
    LOBYTE(v37) = 2;
    v7 = v26;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v27);
    LastError = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, GUID *, int *))(*(_DWORD *)v7 + 36))(
                          *(_DWORD *)(*(_DWORD *)v7 + 36),
                          v7,
                          0,
                          &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                          &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                          &v27);
    if ( (int)LastError < 0 )
    {
      v8 = 828;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        LastError,
        (unsigned int)v20,
        v21,
        (int)v22);
LABEL_11:
      LOBYTE(v37) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v27);
      goto LABEL_12;
    }
    LastError = (void *)(*(int (__thiscall **)(_DWORD, int, HMONITOR *))(*(_DWORD *)v27 + 20))(
                          *(_DWORD *)(*(_DWORD *)v27 + 20),
                          v27,
                          &hMonitor);
    if ( (int)LastError < 0 )
    {
      v8 = 829;
      goto LABEL_8;
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24u);
    if ( !GetMonitorInfoW(hMonitor, &mi) )
    {
      LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                            v20,
                            (unsigned int)v21,
                            v22);
      goto LABEL_11;
    }
    v9 = mi.rcMonitor.left + mi.rcMonitor.right;
    LOBYTE(this[12].top) = 0;
    v10 = mi.rcMonitor.bottom + mi.rcMonitor.top;
    this[12].right = v9 / 2 - v24 / 2;
    this[12].bottom = v10 / 2 - v23 / 2;
    LOBYTE(v37) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v27);
    LOBYTE(v37) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
    v3 = a2;
  }
  right = this[12].right;
  bottom = this[12].bottom;
  this[15].left = right;
  this[15].right = v24 + right;
  this[15].top = bottom;
  this[15].bottom = bottom + v23;
  if ( !IsRectEmpty(this + 16) )
  {
    top = this[16].top;
    if ( this[15].bottom > top )
      this[15].bottom = top;
  }
  if ( *((_DWORD *)v3 + 3)
    && (v15 = CSingleViewShellExperience::SetPosition(v3, this + 15), LastError = v15, (int)v15 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      856,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v15,
      (unsigned int)v20,
      v21,
      (int)v22);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v28, v13);
    LastError = 0;
  }
LABEL_21:
  v37 = -1;
  v28 = &InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v28);
  v37 = 3;
  if ( v35 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v35, 0xFFFFFFFF) )
    {
      v16 = (volatile signed __int32 *)v35;
      if ( v35 )
      {
        LOBYTE(v37) = 6;
        wil::details::shared_buffer::reset(v35 + 37);
        LOBYTE(v37) = 5;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v16 + 11));
        if ( *((_DWORD *)v16 + 1) == 1 )
        {
          *((_DWORD *)v16 + 1) = 2;
          v17 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v17 + 1), (LPCGUID)(v16 + 3));
        }
        *((_DWORD *)v16 + 1) = 3;
        LOBYTE(v37) = 3;
        operator delete((void *)v16);
      }
    }
    v35 = 0;
  }
  LOBYTE(v37) = 8;
  wil::details::shared_buffer::reset(&v34);
  LOBYTE(v37) = 7;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  if ( v31 == 1 )
  {
    v31 = 2;
    v18 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v18 + 1), &ActivityId);
  }
  v31 = 3;
  LOBYTE(v37) = 3;
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  return LastError;
}
