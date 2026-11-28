/*
 * XREFs of ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18018D41C
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18018A47C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18018B8F0 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x180195EAC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801960AC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801960AC.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059DAC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18005A0F0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180126D04 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??R_lambda_2d063efdd373f14e5424a9f3902bbffb_@@QEBAXJ@Z @ 0x180189A30 (--R_lambda_2d063efdd373f14e5424a9f3902bbffb_@@QEBAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(__int64 a1, __int16 a2, unsigned int a3)
{
  __int64 v5; // r8
  const char *v6; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rcx
  _FILETIME v12; // rdx
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rcx
  _FILETIME v18; // rdx
  __int128 *v19; // xmm1_8
  __m128i v20; // xmm2
  __int128 *v21; // rdx
  _QWORD *v22; // r14
  int Qword; // eax
  __int128 *v24; // rax
  int String; // eax
  __int128 *v26; // rax
  int v27; // eax
  __int128 *v28; // rax
  int v29; // eax
  __int128 *v30; // rax
  unsigned int *v31; // rsi
  int Dword; // eax
  __int128 *v33; // rax
  int v34; // eax
  __int128 *v35; // rax
  int v36; // eax
  __int128 *v37; // rax
  char v38; // di
  char v39; // al
  __int128 *v40; // rax
  unsigned int v41; // eax
  __m128i v43; // [rsp+20h] [rbp-C8h] BYREF
  _DWORD v44[4]; // [rsp+30h] [rbp-B8h] BYREF
  __m128i v45; // [rsp+40h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+50h] [rbp-98h] BYREF
  __int128 v47; // [rsp+60h] [rbp-88h] BYREF
  __m128i v48; // [rsp+70h] [rbp-78h]
  __int128 Src; // [rsp+80h] [rbp-68h] BYREF
  __m128i si128; // [rsp+90h] [rbp-58h]
  __int16 v51; // [rsp+F8h] [rbp+10h] BYREF

  v51 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v43 = *(__m128i *)&off_1802DF1A0;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v43, v5, v6);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v11 = (_QWORD *)(a1 + 104);
  v12 = *(_FILETIME *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v11 = (_QWORD *)*v11;
  SystemTimeAsFileTime[0] = (_FILETIME)v11;
  SystemTimeAsFileTime[1] = v12;
  v43 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v8, &v43, v9, v10);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, L".");
  v17 = (_QWORD *)(a1 + 136);
  v18 = *(_FILETIME *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v17 = (_QWORD *)*v17;
  SystemTimeAsFileTime[0] = (_FILETIME)v17;
  SystemTimeAsFileTime[1] = v18;
  v43 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v43, v15, v16);
  v19 = (__int128 *)Src;
  v47 = Src;
  v20 = si128;
  v48 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  SystemTimeAsFileTime[0] = (_FILETIME)&v51;
  v45 = *(__m128i *)&off_1802DF1B0;
  v21 = &v47;
  if ( _mm_srli_si128(v20, 8).m128i_u64[0] >= 8 )
    v21 = v19;
  v43.m128i_i64[0] = (__int64)v21;
  v43.m128i_i64[1] = v20.m128i_i64[0];
  v22 = (_QWORD *)(a1 + 24);
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v43, &v45, (void *)(a1 + 24));
  _lambda_2d063efdd373f14e5424a9f3902bbffb_::operator()(SystemTimeAsFileTime, Qword);
  v45 = *(__m128i *)&off_1802E7830;
  v24 = &v47;
  if ( v48.m128i_i64[1] >= 8uLL )
    v24 = (__int128 *)v47;
  v43.m128i_i64[0] = (__int64)v24;
  v43.m128i_i64[1] = v48.m128i_i64[0];
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v43, (unsigned __int64)&v45, a1 + 72);
  _lambda_2d063efdd373f14e5424a9f3902bbffb_::operator()(SystemTimeAsFileTime, String);
  v45 = *(__m128i *)&off_1802E7840;
  v26 = &v47;
  if ( v48.m128i_i64[1] >= 8uLL )
    v26 = (__int128 *)v47;
  v43.m128i_i64[0] = (__int64)v26;
  v43.m128i_i64[1] = v48.m128i_i64[0];
  v27 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v43, (unsigned __int64)&v45, a1 + 168);
  _lambda_2d063efdd373f14e5424a9f3902bbffb_::operator()(SystemTimeAsFileTime, v27);
  v45 = *(__m128i *)&off_1802E7810;
  v28 = &v47;
  if ( v48.m128i_i64[1] >= 8uLL )
    v28 = (__int128 *)v47;
  v43.m128i_i64[0] = (__int64)v28;
  v43.m128i_i64[1] = v48.m128i_i64[0];
  v29 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v43, (unsigned __int64)&v45, a1 + 200);
  _lambda_2d063efdd373f14e5424a9f3902bbffb_::operator()(SystemTimeAsFileTime, v29);
  v45 = *(__m128i *)&off_1802E7820;
  v30 = &v47;
  if ( v48.m128i_i64[1] >= 8uLL )
    v30 = (__int128 *)v47;
  v43.m128i_i64[0] = (__int64)v30;
  v43.m128i_i64[1] = v48.m128i_i64[0];
  v31 = (unsigned int *)(a1 + 16);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v43, &v45, (void *)(a1 + 16));
  _lambda_2d063efdd373f14e5424a9f3902bbffb_::operator()(SystemTimeAsFileTime, Dword);
  v45 = *(__m128i *)&off_1802E7850;
  v33 = &v47;
  if ( v48.m128i_i64[1] >= 8uLL )
    v33 = (__int128 *)v47;
  v43.m128i_i64[0] = (__int64)v33;
  v43.m128i_i64[1] = v48.m128i_i64[0];
  v34 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v43, (unsigned __int64)&v45, a1 + 40);
  _lambda_2d063efdd373f14e5424a9f3902bbffb_::operator()(SystemTimeAsFileTime, v34);
  v45 = *(__m128i *)&off_1802E7860;
  v35 = &v47;
  if ( v48.m128i_i64[1] >= 8uLL )
    v35 = (__int128 *)v47;
  v43.m128i_i64[0] = (__int64)v35;
  v43.m128i_i64[1] = v48.m128i_i64[0];
  v36 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v43, &v45, (void *)(a1 + 32));
  _lambda_2d063efdd373f14e5424a9f3902bbffb_::operator()(SystemTimeAsFileTime, v36);
  v44[0] = 0;
  v45 = *(__m128i *)&off_1802E7870;
  v37 = &v47;
  if ( v48.m128i_i64[1] >= 8uLL )
    v37 = (__int128 *)v47;
  v43.m128i_i64[0] = (__int64)v37;
  v43.m128i_i64[1] = v48.m128i_i64[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v43, &v45, v44) >= 0 && v44[0] )
  {
    v38 = 1;
    v39 = 1;
  }
  else
  {
    v39 = 0;
    v38 = 1;
  }
  *(_BYTE *)(a1 + 1) = v39;
  v45 = *(__m128i *)&off_1802E7880;
  v40 = &v47;
  if ( v48.m128i_i64[1] >= 8uLL )
    v40 = (__int128 *)v47;
  v43.m128i_i64[0] = (__int64)v40;
  v43.m128i_i64[1] = v48.m128i_i64[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v43, &v45, v44) < 0 || !v44[0] )
    v38 = 0;
  *(_BYTE *)(a1 + 2) = v38;
  v41 = *v31;
  if ( *v31 < a3 )
    v41 = a3;
  *v31 = v41;
  if ( v41 > 0x1C20 )
    v41 = 7200;
  *v31 = v41;
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  if ( *v22 > *(_QWORD *)SystemTimeAsFileTime )
    *v22 = 0LL;
  std::wstring::_Tidy_deallocate((char **)&v47);
  std::wstring::_Tidy_deallocate((char **)&Src);
  return 0LL;
}
