/*
 * XREFs of ?_ChangeVolume@InputGlobalToolHandler@@CGJH@Z @ 0x102A8BA3
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A095 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?CanVolumeBeAdjusted@@YG_NM_N@Z @ 0x102A755E (-CanVolumeBeAdjusted@@YG_NM_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SG_NXZ @ 0x102A8016 (-IsNarratorOn@InputGlobalToolHandler@@SG_NXZ.c)
 *     ?StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A8363 (-StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CGJG@Z @ 0x102A92A4 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CGJG@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CGJW4MuteChangeFlag@1@PAUIAudioEndpointVolume@@@Z @ 0x102A9512 (-_ToggleVolumeMuted@InputGlobalToolHandler@@CGJW4MuteChangeFlag@1@PAUIAudioEndpointVolume@@@Z.c)
 */

void *__fastcall InputGlobalToolHandler::_ChangeVolume(int a1)
{
  void *v2; // eax
  void *v3; // esi
  LPVOID v4; // edi
  void *v5; // eax
  int v6; // edi
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  void *v11; // ecx
  int v12; // ecx
  volatile signed __int32 *v13; // edi
  struct InputDial::InputDialTelemetry *v14; // eax
  struct InputDial::InputDialTelemetry *v15; // eax
  unsigned int v17; // [esp+44h] [ebp-F0h]
  const char *v18; // [esp+48h] [ebp-ECh]
  int v19; // [esp+4Ch] [ebp-E8h]
  LPVOID ppv; // [esp+54h] [ebp-E0h] BYREF
  int v21; // [esp+58h] [ebp-DCh] BYREF
  float v22; // [esp+5Ch] [ebp-D8h] BYREF
  int *v23; // [esp+60h] [ebp-D4h] BYREF
  void **v24; // [esp+64h] [ebp-D0h] BYREF
  _BYTE v25[12]; // [esp+68h] [ebp-CCh] BYREF
  int v26; // [esp+74h] [ebp-C0h]
  int v27; // [esp+80h] [ebp-B4h]
  GUID ActivityId; // [esp+88h] [ebp-ACh] BYREF
  _BYTE v29[104]; // [esp+A8h] [ebp-8Ch] BYREF
  volatile signed __int32 *v30; // [esp+110h] [ebp-24h] BYREF
  volatile signed __int32 **v31; // [esp+11Ch] [ebp-18h]
  int v32; // [esp+130h] [ebp-4h]
  void *retaddr; // [esp+138h] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v24,
    (int)"VolumeChangeActivity",
    a1);
  v24 = &InputDial::InputDialTelemetry::VolumeChangeActivity::`vftable';
  InputDial::InputDialTelemetry::VolumeChangeActivity::StartActivity((InputDial::InputDialTelemetry::VolumeChangeActivity *)&v24);
  v32 = 0;
  if ( !a1 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (void *)0x80070057,
      v17,
      v18,
      v19);
  ppv = 0;
  LOBYTE(v32) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(
                 &_GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                 0,
                 1u,
                 &_GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                 &ppv);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      196,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v2,
      v17,
      v18,
      v19);
    goto LABEL_30;
  }
  v21 = 0;
  LOBYTE(v32) = 2;
  v4 = ppv;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, int *))(*(_DWORD *)v4 + 16))(
                 *(_DWORD *)(*(_DWORD *)v4 + 16),
                 v4,
                 0,
                 1,
                 &v21);
  v3 = v5;
  if ( (int)v5 >= 0 )
  {
    v23 = 0;
    LOBYTE(v32) = 3;
    v6 = v21;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int, _DWORD, int **))(*(_DWORD *)v6 + 12))(
                   *(_DWORD *)(*(_DWORD *)v6 + 12),
                   v6,
                   &_GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
                   23,
                   0,
                   &v23);
    if ( (int)v3 >= 0 )
    {
      v22 = 0.0;
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int *, float *))(*v23 + 36))(*(_DWORD *)(*v23 + 36), v23, &v22);
      if ( (int)v3 >= 0 )
      {
        if ( CanVolumeBeAdjusted(a1 > 0, v22, v17) )
        {
          v9 = *v23;
          if ( a1 <= 0 )
            v10 = (*(int (__thiscall **)(_DWORD, int *, _DWORD))(v9 + 72))(*(_DWORD *)(v9 + 72), v23, 0);
          else
            v10 = (*(int (__thiscall **)(_DWORD, int *, _DWORD))(v9 + 68))(*(_DWORD *)(v9 + 68), v23, 0);
          v3 = (void *)v10;
          if ( v10 < 0 )
          {
            v7 = 210;
            goto LABEL_22;
          }
          if ( InputGlobalToolHandler::IsNarratorOn(v11) )
          {
            v3 = (void *)InputGlobalToolHandler::_SendKeyboardVirtualKey(v17);
            if ( (int)v3 < 0 )
            {
              v7 = 217;
              goto LABEL_22;
            }
          }
          v3 = (void *)(*(int (__thiscall **)(_DWORD, int *, float *))(*v23 + 36))(*(_DWORD *)(*v23 + 36), v23, &v22);
          if ( (int)v3 < 0 )
          {
            v7 = 220;
            goto LABEL_22;
          }
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            "na",
            222,
            "_ChangeVolume: scalarVolume.new=%f",
            v22);
          if ( v22 >= 0.00009999999747378752 )
            v12 = 2;
          else
            v12 = 1;
          InputGlobalToolHandler::_ToggleVolumeMuted(v12);
        }
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (int)&v24,
          v8);
        v3 = 0;
        goto LABEL_28;
      }
      v7 = 205;
    }
    else
    {
      v7 = 202;
    }
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      v7,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v3,
      v17,
      v18,
      v19);
LABEL_28:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    199,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v5,
    v17,
    v18,
    v19);
LABEL_29:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
LABEL_30:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v24 = &InputDial::InputDialTelemetry::VolumeChangeActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v24);
  if ( v31 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v31, 0xFFFFFFFF) )
    {
      v13 = (volatile signed __int32 *)v31;
      if ( v31 )
      {
        wil::details::shared_buffer::reset(v31 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v13 + 11));
        if ( *((_DWORD *)v13 + 1) == 1 )
        {
          *((_DWORD *)v13 + 1) = 2;
          v14 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v14 + 1), (LPCGUID)(v13 + 3));
        }
        *((_DWORD *)v13 + 1) = 3;
        operator delete((void *)v13);
      }
    }
    v31 = 0;
  }
  wil::details::shared_buffer::reset(&v30);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v29);
  if ( v27 == 1 )
  {
    v27 = 2;
    v15 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v15 + 1), &ActivityId);
  }
  v27 = 3;
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return v3;
}
