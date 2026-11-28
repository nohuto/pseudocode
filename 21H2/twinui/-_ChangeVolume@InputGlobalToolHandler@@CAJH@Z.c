/*
 * XREFs of ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x180289A70
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180287EF0 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003D37C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007FCE8 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C398C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802877A4 (--1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?CanVolumeBeAdjusted@@YA_NM_N@Z @ 0x180287B68 (-CanVolumeBeAdjusted@@YA_NM_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x180288B94 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180289088 (-StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x18028A1FC (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x18028A51C (-_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputGlobalToolHandler::_ChangeVolume(int a1)
{
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rbx
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // edx
  __int64 v10; // rax
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  float v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v16[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v19[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  ppv[1] = (LPVOID)-2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"VolumeChangeActivity");
  v19[0] = &InputDial::InputDialTelemetry::VolumeChangeActivity::`vftable';
  InputDial::InputDialTelemetry::VolumeChangeActivity::StartActivity((InputDial::InputDialTelemetry::VolumeChangeActivity *)v19);
  if ( !a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC0,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0LL,
               1u,
               &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
               ppv);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    v17 = 0LL;
    v4 = ppv[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, 0LL, 1LL, &v17);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v5);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_30;
    }
    *(_QWORD *)v16 = 0LL;
    v6 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v6 + 24LL))(
           v6,
           &GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
           23LL);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v15[0] = 0.0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, float *))(**(_QWORD **)v16 + 72LL))(*(_QWORD *)v16, v15);
      v3 = v7;
      if ( v7 >= 0 )
      {
        if ( CanVolumeBeAdjusted(v15[0], a1 > 0) )
        {
          v10 = **(_QWORD **)v16;
          if ( a1 <= 0 )
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v10 + 144))(*(_QWORD *)v16, 0LL);
          else
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v10 + 136))(*(_QWORD *)v16, 0LL);
          v3 = v11;
          if ( v11 < 0 )
          {
            v12 = (unsigned int)v11;
            v8 = 210LL;
LABEL_23:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v8,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)v12);
LABEL_28:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
            goto LABEL_29;
          }
          if ( InputGlobalToolHandler::IsNarratorOn() )
          {
            v7 = InputGlobalToolHandler::_SendKeyboardVirtualKey((a1 > 0) + 174);
            v3 = v7;
            if ( v7 < 0 )
            {
              v8 = 217LL;
              goto LABEL_22;
            }
          }
          v7 = (*(__int64 (__fastcall **)(_QWORD, float *))(**(_QWORD **)v16 + 72LL))(*(_QWORD *)v16, v15);
          v3 = v7;
          if ( v7 < 0 )
          {
            v8 = 220LL;
            goto LABEL_22;
          }
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            "na",
            0xDEu,
            "_ChangeVolume: scalarVolume.new=%f",
            v15[0]);
          v13 = 1LL;
          if ( v15[0] >= 0.000099999997 )
            v13 = 2LL;
          InputGlobalToolHandler::_ToggleVolumeMuted(v13, *(_QWORD *)v16);
        }
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v19,
          v9);
        v3 = 0;
        goto LABEL_28;
      }
      v8 = 205LL;
    }
    else
    {
      v8 = 202LL;
    }
LABEL_22:
    v12 = (unsigned int)v7;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)Instance);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  InputDial::InputDialTelemetry::VolumeChangeActivity::~VolumeChangeActivity((InputDial::InputDialTelemetry::VolumeChangeActivity *)v19);
  return v3;
}
