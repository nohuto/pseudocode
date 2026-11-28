/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x69C918AD
 * Callers:
 *     ??$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z @ 0x69C9147F (--$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthEvaluationInfo@123@AA_N2PBG@Z @ 0x69963AD0 (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$OOBEHealthMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z @ 0x69C912BF (--$OOBEHealthMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z @ 0x69C9136C (--$OOBEHealthNonCriticalMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AAEJPAPAG@Z @ 0x69C91CD3 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AAEJPAPAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z @ 0x69C91EDF (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x69C91F92 (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x69C91FFE (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QAEJPAPAG@Z @ 0x69C924F1 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QAEJPAPAG@Z.c)
 *     _McTemplateU0dxxxzz_EtwEventWriteTransfer@44 @ 0x69C927F8 (_McTemplateU0dxxxzz_EtwEventWriteTransfer@44.c)
 */

void *__thiscall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // ecx
  OOBE::Health::details::OOBEScenarioEvents *v2; // ecx
  __int64 v3; // kr00_8
  __int64 v4; // kr08_8
  unsigned __int16 **v5; // eax
  void *v6; // eax
  void *v7; // esi
  void (__stdcall *v8)(LPVOID); // ebx
  ULONGLONG v10; // rax
  char v11; // di
  int v12; // ebx
  unsigned __int16 **v13; // eax
  OOBE::Health::details::OOBEScenarioEvents *v14; // ecx
  void *ImageIdentifier; // eax
  int v16; // ecx
  DWORD v17; // esi
  int v18; // ecx
  void (__stdcall *v19)(LPVOID); // ebx
  int v20; // edi
  int v21; // ecx
  char v22; // [esp-10h] [ebp-88h]
  int v23; // [esp-Ch] [ebp-84h]
  unsigned int v24; // [esp+0h] [ebp-78h]
  const char *v25; // [esp+4h] [ebp-74h]
  int v26; // [esp+8h] [ebp-70h]
  _DWORD v27[2]; // [esp+10h] [ebp-68h] BYREF
  _DWORD v28[2]; // [esp+18h] [ebp-60h] BYREF
  _DWORD v29[2]; // [esp+20h] [ebp-58h] BYREF
  _DWORD v30[2]; // [esp+28h] [ebp-50h] BYREF
  ULONGLONG v31; // [esp+30h] [ebp-48h] BYREF
  DWORD v32; // [esp+38h] [ebp-40h] BYREF
  DWORD v33; // [esp+3Ch] [ebp-3Ch] BYREF
  DWORD dwHighDateTime; // [esp+40h] [ebp-38h] BYREF
  DWORD dwLowDateTime; // [esp+44h] [ebp-34h] BYREF
  void (__stdcall *v36)(LPVOID); // [esp+48h] [ebp-30h] BYREF
  void (__stdcall *v37)(LPVOID); // [esp+4Ch] [ebp-2Ch] BYREF
  DWORD v38; // [esp+50h] [ebp-28h] BYREF
  int v39; // [esp+54h] [ebp-24h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+58h] [ebp-20h] BYREF
  DWORD v41; // [esp+60h] [ebp-18h] BYREF
  DWORD v42[4]; // [esp+64h] [ebp-14h] BYREF
  int v43; // [esp+74h] [ebp-4h]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    &pvData,
    168,
    &dword_69D445C8,
    &dword_69D445C8 + 1,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    &byte_69D445AC,
    12,
    &dword_69D445C8 + 2,
    &dword_69D445C8 + 3,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (char *)&dword_69D445B9 + 3,
    8,
    &word_69D445CC,
    &word_69D445CC + 1,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  v3 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo(&word_69D44504);
  v37 = (void (__stdcall *)(LPVOID))HIDWORD(v3);
  v38 = v3;
  v4 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((char *)&dword_69D445AD + 3);
  v36 = (void (__stdcall *)(LPVOID))HIDWORD(v4);
  v39 = v4;
  v41 = 0;
  v43 = 0;
  v5 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v41);
  v6 = (void *)OOBE::Health::details::HealthTrackingInfo::ToString(
                 (OOBE::Health::details::HealthTrackingInfo *)&word_69D44504,
                 v5);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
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
  v42[0] = 0;
  v11 = v10;
  v12 = HIDWORD(v10);
  v31 = v10;
  LOBYTE(v43) = 1;
  v13 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v42);
  ImageIdentifier = (void *)OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(v14, v13);
  v7 = ImageIdentifier;
  if ( (int)ImageIdentifier >= 0 )
  {
    v17 = v38;
    v33 = v41;
    v32 = v42[0];
    v30[0] = v39;
    v30[1] = v36;
    v29[1] = v37;
    v29[0] = v38;
    OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
      v16,
      v29,
      v30,
      &v31,
      (int *)&v32,
      (int *)&v33);
    if ( (byte_69D46945 & 1) != 0 )
    {
      v23 = v12;
      v19 = v37;
      v22 = v11;
      v20 = v39;
      McTemplateU0dxxxzz_EtwEventWriteTransfer(v18, v17, v37, v39, v36, v22, v23, v42[0], v41);
    }
    else
    {
      v19 = v37;
      v20 = v39;
    }
    if ( !qword_69D445C0
      || (_BYTE)dword_69D44519
      || word_69D44504
      || unk_69D44506
      || unk_69D44508
      || BYTE1(dword_69D44509)
      || byte_69D44521
      || HIBYTE(dword_69D44509)
      || *(_WORD *)((char *)&dword_69D4450D + 1)
      || __PAIR16__(HIBYTE(dword_69D4450D), 0) != BYTE1(dword_69D44515)
      || __PAIR16__(BYTE2(dword_69D44515), 0) != (unsigned __int8)dword_69D44511
      || __PAIR16__(BYTE1(dword_69D44511), 0) != BYTE2(dword_69D44511)
      || __PAIR16__(HIBYTE(dword_69D44511), 0) != BYTE1(dword_69D4451D)
      || (_BYTE)dword_69D4451D
      || dword_69D445A4 )
    {
      LODWORD(qword_69D445C0) = dwLowDateTime;
      HIDWORD(qword_69D445C0) = dwHighDateTime;
      word_69D445CC = 1;
      OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
        (BYTE *)&dword_69D445B9 + 3,
        v18,
        &word_69D445CC,
        (const WCHAR *)(&word_69D445CC + 1),
        v18);
      dwHighDateTime = v41;
      dwLowDateTime = v42[0];
      v28[1] = v36;
      v28[0] = v20;
      v27[0] = v17;
      v27[1] = v19;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v21,
        v27,
        v28,
        &v31,
        (int *)&dwLowDateTime,
        (int *)&dwHighDateTime);
    }
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      ImageIdentifier,
      v24,
      v25,
      v26);
  }
  LOBYTE(v43) = 0;
  if ( !v42[0] )
    goto LABEL_3;
  v8 = CoTaskMemFree;
  v38 = v42[0];
  v36 = CoTaskMemFree;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v36, &v38);
LABEL_4:
  v43 = -1;
  if ( v41 )
  {
    v39 = v41;
    v37 = v8;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v39);
  }
  return v7;
}
