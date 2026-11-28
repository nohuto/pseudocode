/*
 * XREFs of ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C1010
 * Callers:
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180172EE4 (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18005A0F0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2840 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A47B0 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x1800C12B0 (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C1368 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800D21EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800D21EC.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  __int64 v2; // rax
  __int32 v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // r8
  const char *v8; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // xmm2_8
  __int128 *v14; // rdx
  int String; // eax
  _QWORD *v16; // rbx
  Microsoft::Diagnostics::PrivacyKeyManager *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  int v20[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+48h] [rbp-C0h]
  __int128 v22; // [rsp+58h] [rbp-B0h]
  __int128 v23; // [rsp+68h] [rbp-A0h]
  __int128 v24; // [rsp+78h] [rbp-90h] BYREF
  __m128i v25; // [rsp+88h] [rbp-80h] BYREF
  __m128i v26; // [rsp+98h] [rbp-70h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v28; // [rsp+B8h] [rbp-50h] BYREF
  int v29[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v30[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v31[4]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v32; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  int v34; // [rsp+118h] [rbp+10h]
  __int64 v35; // [rsp+120h] [rbp+18h]
  char *Src[2]; // [rsp+128h] [rbp+20h] BYREF
  __m128i v37; // [rsp+138h] [rbp+30h]
  __int128 v38; // [rsp+148h] [rbp+40h] BYREF
  __m128i v39; // [rsp+158h] [rbp+50h]
  char *v40[28]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  *(_QWORD *)&v21 = L"Asimov.HashCycleMinutes";
  *((_QWORD *)&v21 + 1) = 23LL;
  v24 = v21;
  v20[0] = 43200;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v40, v20, &v24, 0);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  v20[1] = v3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v40, v4, v5, v6);
  if ( !v3 )
    v3 = 1;
  _InterlockedExchange((volatile __int32 *)this + 2, v3);
  if ( (((_WORD)dword_180394E7E - 2) & 0xFFFD) != 0 )
  {
    std::wstring::wstring((char **)&v32, word_1802F4BE8);
    v34 = 0x200000;
    v35 = 0LL;
    v25 = *(__m128i *)&off_1802DD370;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&v32, &v25, v7, v8);
    v10 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
    v26 = *(__m128i *)&Microsoft::Diagnostics::PrivacyKeyManager::k_utcCert_Namespace;
    Microsoft::Diagnostics::WideStringStream::AppendString(v10, &v26, v11, v12);
    v38 = v32;
    v13 = si128.m128i_i64[0];
    v39 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v32) = 0;
    v37 = si128;
    LOWORD(Src[0]) = 0;
    v27 = *(_OWORD *)&off_1802DD390;
    v14 = &v38;
    if ( _mm_srli_si128(v39, 8).m128i_u64[0] >= 8 )
      v14 = (__int128 *)v38;
    *(_QWORD *)&v22 = v14;
    *((_QWORD *)&v22 + 1) = v13;
    v28 = v22;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               &v28,
               (unsigned __int64)&v27,
               (__int64)Src);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        51LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
        (const char *)(unsigned int)String);
    v16 = (_QWORD *)((char *)this + 16);
    if ( (unsigned int)std::wstring::compare(Src, (char *)this + 16) )
    {
      Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(v17);
      std::wstring::operator=((char *)this + 16, (char *)Src);
      v18 = *((_QWORD *)this + 4);
      if ( *((_QWORD *)this + 5) >= 8uLL )
        v16 = (_QWORD *)*v16;
      *(_QWORD *)&v23 = v16;
      *((_QWORD *)&v23 + 1) = v18;
      *(_OWORD *)v29 = v23;
      *(_OWORD *)v30 = *(_OWORD *)off_1802E70F0;
      *(_OWORD *)v31 = *(_OWORD *)&off_1802E70E0;
      v19 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v31, (int)v30, (int)v29, 0);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          60LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
          (const char *)(unsigned int)v19);
    }
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate((char **)&v38);
    std::wstring::_Tidy_deallocate((char **)&v32);
  }
  else
  {
    Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey((Microsoft::Diagnostics::PrivacyKeyManager *)0xFFFD);
  }
}
