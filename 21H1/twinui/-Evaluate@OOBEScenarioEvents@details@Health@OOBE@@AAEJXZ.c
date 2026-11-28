/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x103F52FF
 * Callers:
 *     ??$SetEventValue@$0BC@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z @ 0x103F4C21 (--$SetEventValue@$0BC@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z.c)
 *     ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z @ 0x103F4C5A (--$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z.c)
 *     ??$SetEventValue@$0P@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z @ 0x103F4CE3 (--$SetEventValue@$0P@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z.c)
 * Callees:
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthEvaluationInfo@123@AA_N2PBG@Z @ 0x100A1A8A (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ??$OOBEHealthMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z @ 0x103F4A24 (--$OOBEHealthMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z @ 0x103F4AEF (--$OOBEHealthNonCriticalMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AAEJPAPAG@Z @ 0x103F5A07 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AAEJPAPAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z @ 0x103F63F7 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x103F6563 (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x103F65CF (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QAEJPAPAG@Z @ 0x103F6940 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QAEJPAPAG@Z.c)
 *     _McTemplateU0dxxxzz_EventWriteTransfer@44 @ 0x103F725A (_McTemplateU0dxxxzz_EventWriteTransfer@44.c)
 */

void *__thiscall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // ecx
  OOBE::Health::details::OOBEScenarioEvents *v2; // ecx
  __int64 v3; // kr00_8
  __int64 v4; // kr08_8
  void **v5; // eax
  void *v6; // eax
  void *v7; // esi
  void (__stdcall *v8)(LPVOID); // ebx
  ULONGLONG v10; // rax
  char v11; // di
  int v12; // ebx
  void **v13; // eax
  OOBE::Health::details::OOBEScenarioEvents *v14; // ecx
  void *ImageIdentifier; // eax
  int v16; // ecx
  int v17; // esi
  int v18; // ecx
  void (__stdcall *v19)(LPVOID); // ebx
  void *v20; // edi
  int v21; // ecx
  char v22; // [esp-10h] [ebp-84h]
  int v23; // [esp-Ch] [ebp-80h]
  unsigned int v24; // [esp+0h] [ebp-74h]
  const char *v25; // [esp+4h] [ebp-70h]
  int v26; // [esp+8h] [ebp-6Ch]
  _DWORD v27[2]; // [esp+10h] [ebp-64h] BYREF
  _DWORD v28[2]; // [esp+18h] [ebp-5Ch] BYREF
  _DWORD v29[2]; // [esp+20h] [ebp-54h] BYREF
  _DWORD v30[2]; // [esp+28h] [ebp-4Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+30h] [ebp-44h] BYREF
  ULONGLONG v32; // [esp+38h] [ebp-3Ch] BYREF
  DWORD dwHighDateTime; // [esp+40h] [ebp-34h] BYREF
  DWORD dwLowDateTime; // [esp+44h] [ebp-30h] BYREF
  int v35; // [esp+48h] [ebp-2Ch] BYREF
  void *v36; // [esp+4Ch] [ebp-28h] BYREF
  int v37; // [esp+50h] [ebp-24h] BYREF
  void (__stdcall *v38)(LPVOID); // [esp+54h] [ebp-20h] BYREF
  void *v39; // [esp+58h] [ebp-1Ch] BYREF
  void (__stdcall *v40)(LPVOID); // [esp+5Ch] [ebp-18h] BYREF
  void *v41; // [esp+60h] [ebp-14h] BYREF
  int v42; // [esp+64h] [ebp-10h] BYREF
  int v43; // [esp+70h] [ebp-4h]
  int retaddr; // [esp+78h] [ebp+4h]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(this, &Data, 168, &dword_1043C1E0, &dword_1043C1E0 + 1, L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    &byte_1043C1C4,
    12,
    &dword_1043C1E0 + 2,
    &dword_1043C1E0 + 3,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (char *)&dword_1043C1D1 + 3,
    8,
    &word_1043C1E4,
    &word_1043C1E4 + 1,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  v3 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo(&word_1043C11C);
  v40 = (void (__stdcall *)(LPVOID))HIDWORD(v3);
  v37 = v3;
  v4 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((char *)&dword_1043C1C5 + 3);
  v38 = (void (__stdcall *)(LPVOID))HIDWORD(v4);
  v39 = (void *)v4;
  v41 = 0;
  v43 = 0;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v41);
  v6 = (void *)OOBE::Health::details::HealthTrackingInfo::ToString(
                 (OOBE::Health::details::HealthTrackingInfo *)&word_1043C11C,
                 (unsigned __int16 **)v5);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1139,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      v6,
      v24,
      v25,
      v26);
LABEL_3:
    v8 = CoTaskMemFree;
    goto LABEL_4;
  }
  v10 = GetTickCount64() / 0x3E8;
  v42 = 0;
  v11 = v10;
  v12 = HIDWORD(v10);
  v32 = v10;
  LOBYTE(v43) = 1;
  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v42);
  ImageIdentifier = (void *)OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(v14, (unsigned __int16 **)v13);
  v7 = ImageIdentifier;
  if ( (int)ImageIdentifier >= 0 )
  {
    v17 = v37;
    v36 = v41;
    v35 = v42;
    v30[0] = v39;
    v30[1] = v38;
    v29[1] = v40;
    v29[0] = v37;
    OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
      v16,
      v29,
      v30,
      &v32,
      &v35,
      &v36);
    if ( (byte_10440A85 & 1) != 0 )
    {
      v23 = v12;
      v19 = v40;
      v22 = v11;
      v20 = v39;
      McTemplateU0dxxxzz_EventWriteTransfer(v18, v17, v40, (char)v39, v38, v22, v23, v42, v41);
    }
    else
    {
      v19 = v40;
      v20 = v39;
    }
    if ( !qword_1043C1D8
      || (_BYTE)dword_1043C131
      || word_1043C11C
      || unk_1043C11E
      || unk_1043C120
      || BYTE1(dword_1043C121)
      || byte_1043C139
      || HIBYTE(dword_1043C121)
      || *(_WORD *)((char *)&dword_1043C125 + 1)
      || __PAIR16__(HIBYTE(dword_1043C125), 0) != BYTE1(dword_1043C12D)
      || __PAIR16__(BYTE2(dword_1043C12D), 0) != (unsigned __int8)dword_1043C129
      || __PAIR16__(BYTE1(dword_1043C129), 0) != BYTE2(dword_1043C129)
      || __PAIR16__(HIBYTE(dword_1043C129), 0) != BYTE1(dword_1043C135)
      || (_BYTE)dword_1043C135
      || dword_1043C1BC )
    {
      LODWORD(qword_1043C1D8) = dwLowDateTime;
      HIDWORD(qword_1043C1D8) = dwHighDateTime;
      word_1043C1E4 = 1;
      OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
        (BYTE *)&dword_1043C1D1 + 3,
        v18,
        &word_1043C1E4,
        (const WCHAR *)(&word_1043C1E4 + 1),
        v18);
      dwHighDateTime = (DWORD)v41;
      dwLowDateTime = v42;
      v28[1] = v38;
      v28[0] = v20;
      v27[0] = v17;
      v27[1] = v19;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v21,
        v27,
        v28,
        &v32,
        (int *)&dwLowDateTime,
        &dwHighDateTime);
    }
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1144,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      ImageIdentifier,
      v24,
      v25,
      v26);
  }
  LOBYTE(v43) = 0;
  if ( !v42 )
    goto LABEL_3;
  v8 = CoTaskMemFree;
  v37 = v42;
  v38 = CoTaskMemFree;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v37);
LABEL_4:
  v43 = -1;
  if ( v41 )
  {
    v39 = v41;
    v40 = v8;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v40, &v39);
  }
  return v7;
}
