/*
 * XREFs of ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18026A100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003D37C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007FCE8 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18026675C (--1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x180266FC4 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x1802679B4 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x18026AD34 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18026B9F4 (-StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x18026CFCC (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x180286A34 (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x180286B38 (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::PopulateMenu(__int64 a1, __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  __int64 i; // rdi
  __int64 v9; // r8
  CJsonSerializerHelper **v10; // rcx
  int Payload; // eax
  __int64 v12; // rdx
  unsigned int v13; // edx
  unsigned __int16 *v15; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D8h]
  __int64 v17; // [rsp+38h] [rbp-D0h]
  __int64 v18; // [rsp+40h] [rbp-C8h]
  _QWORD v19[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v18 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"PopulateMenuActivity");
  v19[0] = &InputDial::InputDialTelemetry::PopulateMenuActivity::`vftable';
  InputDial::InputDialTelemetry::PopulateMenuActivity::StartActivity((InputDial::InputDialTelemetry::PopulateMenuActivity *)v19);
  v4 = CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)(a1 - 112));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1279LL;
    goto LABEL_23;
  }
  v7 = 0LL;
  for ( i = 0LL; ; i += 168LL )
  {
    v9 = *a2;
    v10 = (CJsonSerializerHelper **)(a1 - 112);
    if ( v7 >= (a2[1] - *a2) / 168 )
      break;
    if ( *(_QWORD *)(i + v9 + 24) )
    {
      v4 = CInputDialExperienceManager::AddMenuItemToJsonPayload(v10, (const struct InputDialMenuItem *)(i + v9));
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1298LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
        goto LABEL_25;
      }
    }
    else
    {
      v4 = CInputDialExperienceManager::TrySendAndResetJsonPayload((CInputDialExperienceManager *)v10);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1286LL;
        goto LABEL_23;
      }
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      Payload = CInputDialExperienceManager::AddMenuItemToJsonPayload(
                  (CJsonSerializerHelper **)(a1 - 112),
                  (const struct InputDialMenuItem *)(i + *a2));
      v5 = Payload;
      if ( Payload < 0 )
      {
        v12 = 1289LL;
        goto LABEL_18;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      Payload = CJsonSerializerHelper::GetPayload(*(CJsonSerializerHelper **)(a1 + 288), &v15);
      v5 = Payload;
      if ( Payload < 0 )
      {
        v12 = 1290LL;
        goto LABEL_18;
      }
      Payload = CInputDialExperienceManager::SendMenuItemWithIconImage(
                  (CInputDialExperienceManager *)(a1 - 112),
                  v15,
                  (unsigned int)*(_QWORD *)(*a2 + i + 80) - (unsigned int)*(_QWORD *)(*a2 + i + 72),
                  *(const unsigned __int8 **)(*a2 + i + 72));
      v5 = Payload;
      if ( Payload < 0 )
      {
        v12 = 1293LL;
        goto LABEL_18;
      }
      Payload = CJsonSerializerHelper::ResetPayload(*(CJsonSerializerHelper **)(a1 + 288));
      v5 = Payload;
      if ( Payload < 0 )
      {
        v12 = 1294LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)Payload);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        goto LABEL_25;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    }
    ++v7;
  }
  v4 = CInputDialExperienceManager::TrySendAndResetJsonPayload((CInputDialExperienceManager *)v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1302LL;
    goto LABEL_23;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v19,
    v13);
  v5 = 0;
LABEL_25:
  InputDial::InputDialTelemetry::PopulateMenuActivity::~PopulateMenuActivity((InputDial::InputDialTelemetry::PopulateMenuActivity *)v19);
  return v5;
}
