/*
 * XREFs of ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180258068
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x18025715C (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18001D248 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059DAC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?resize@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAX_K@Z @ 0x180061E40 (-resize@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18009DEA8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??0_lambda_aa90bc0897797ff40b435776b4572342_@@QEAA@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAPEAUHKEY__@@1AEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@2@@Z @ 0x180131D58 (--0_lambda_aa90bc0897797ff40b435776b4572342_@@QEAA@AEAV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??$?0V_lambda_aa90bc0897797ff40b435776b4572342_@@X@?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@QEAA@V_lambda_aa90bc0897797ff40b435776b4572342_@@@Z @ 0x1802569AC (--$-0V_lambda_aa90bc0897797ff40b435776b4572342_@@X@-$function@$$A6A_NV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4)
{
  int Dword; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int128 *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  __m128i v16; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h]
  __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v20; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v21[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22; // [rsp+98h] [rbp-70h]
  _BYTE v23[64]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v24[8]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]
  unsigned int v26; // [rsp+140h] [rbp+38h] BYREF
  int v27; // [rsp+144h] [rbp+3Ch]
  int v28; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v29; // [rsp+150h] [rbp+48h] BYREF

  LOBYTE(v29) = a4;
  v27 = HIDWORD(a2);
  v19 = -2147483646LL;
  v17 = 0LL;
  v18 = 0LL;
  v26 = 0;
  v16.m128i_i64[0] = (__int64)L"InputCount";
  v16.m128i_i64[1] = 10LL;
  v20 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v20, &v16, &v26);
  v7 = Dword;
  if ( Dword < 0 )
  {
    v8 = 97LL;
LABEL_5:
    v9 = (unsigned int)Dword;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v9);
    goto LABEL_16;
  }
  v29 = 0;
  v16.m128i_i64[0] = (__int64)L"SlotCount";
  v16.m128i_i64[1] = 9LL;
  v20 = v16;
  v16 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword((HKEY)v19, &v16, &v20, &v29);
  v7 = Dword;
  if ( Dword < 0 )
  {
    v8 = 99LL;
    goto LABEL_5;
  }
  v10 = (__int128 *)(a1 + 16);
  if ( v29 != (unsigned int)((*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) / 40LL) )
  {
    v7 = -2147024883;
    v9 = 2147942413LL;
    v8 = 100LL;
    goto LABEL_6;
  }
  std::vector<std::pair<std::wstring,unsigned long>>::resize((__int64)&v17, v29);
  v28 = 0;
  v11 = _lambda_aa90bc0897797ff40b435776b4572342_::_lambda_aa90bc0897797ff40b435776b4572342_(
          v24,
          (__int64)a3,
          (__int64)&v29,
          (__int64)&v19,
          (__int64)&v28,
          (__int64)&v17);
  v21[0] = *(_OWORD *)v11;
  v21[1] = *((_OWORD *)v11 + 1);
  v22 = v11[4];
  v12 = std::function<bool (std::wstring_view)>::function<bool (std::wstring_view)>((__int64)v23, (__int64)v21);
  v20 = *a3;
  v13 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v20, v12, 1);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      126LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v13);
  v14 = v26;
  if ( v28 < v26 )
  {
    v7 = -2147024883;
    v9 = 2147942413LL;
    v8 = 128LL;
    goto LABEL_6;
  }
  if ( v10 != &v17 )
  {
    std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((char **)(a1 + 16));
    *(_QWORD *)v10 = v17;
    *(_QWORD *)(a1 + 24) = *((_QWORD *)&v17 + 1);
    *(_QWORD *)(a1 + 32) = v18;
    v17 = 0LL;
    v18 = 0LL;
  }
  *(_DWORD *)a1 = v14;
  v7 = 0;
LABEL_16:
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((char **)&v17);
  return v7;
}
