/*
 * XREFs of ?ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800F7520
 * Callers:
 *     <none>
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDA10 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F7820 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

char __fastcall Microsoft::Diagnostics::OsEvents::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5)
{
  char v5; // bl
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // r8
  int v12; // eax
  int v13; // esi
  __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  __int64 v16; // r8
  int v17; // eax
  int v18; // esi
  __int64 v20; // rcx
  unsigned __int64 v21; // rsi
  __int64 v22; // r8
  int v23; // eax
  int v24; // esi
  __int64 v25; // rcx
  unsigned __int64 v26; // rsi
  __int64 v27; // r8
  int v28; // eax
  int v29; // esi
  __int64 v30; // rcx
  unsigned __int64 v31; // rsi
  __int64 v32; // r8
  int v33; // eax
  int v34; // esi
  __m128i v35; // xmm1
  __m128i v36; // xmm1
  __m128i v37; // [rsp+20h] [rbp-20h] BYREF
  __m128i v38; // [rsp+30h] [rbp-10h] BYREF
  __int16 v39; // [rsp+68h] [rbp+28h]

  v5 = 0;
  v9 = a2->m128i_i64[0];
  v10 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v11 = v10;
  v37 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingsKey;
  if ( v10 > 0x1B )
    v11 = 27LL;
  v12 = _o__wcsnicmp(v9, Microsoft::Diagnostics::OsEvents::k_AISSettingsKey, v11);
  if ( v12 )
    v13 = v12;
  else
    v13 = v10 - v37.m128i_i32[2];
  if ( !v13 )
  {
    v20 = a4->m128i_i64[0];
    v21 = _mm_srli_si128(*a4, 8).m128i_u64[0];
    v22 = v21;
    v37 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingFlags;
    if ( v21 > 8 )
      v22 = 8LL;
    v23 = _o__wcsnicmp(v20, Microsoft::Diagnostics::OsEvents::k_AISSettingFlags, v22);
    if ( v23 )
      v24 = v23;
    else
      v24 = v21 - v37.m128i_i32[2];
    if ( v24 )
    {
      v25 = a4->m128i_i64[0];
      v26 = _mm_srli_si128(*a4, 8).m128i_u64[0];
      v27 = v26;
      v37 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingDPFlags;
      if ( v26 > 9 )
        v27 = 9LL;
      v28 = _o__wcsnicmp(v25, Microsoft::Diagnostics::OsEvents::k_AISSettingDPFlags, v27);
      if ( v28 )
        v29 = v28;
      else
        v29 = v26 - v37.m128i_i32[2];
      if ( v29 )
      {
        v30 = a4->m128i_i64[0];
        v31 = _mm_srli_si128(*a4, 8).m128i_u64[0];
        v32 = v31;
        v37 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingPeriodInS;
        if ( v31 > 0xC )
          v32 = 12LL;
        v33 = _o__wcsnicmp(v30, Microsoft::Diagnostics::OsEvents::k_AISSettingPeriodInS, v32);
        if ( v33 )
          v34 = v33;
        else
          v34 = v31 - v37.m128i_i32[2];
        if ( v34 )
        {
          v35 = *a4;
          v37 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingBitPeriodInS;
          v38 = v35;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v38.m128i_i64, v37.m128i_i64) )
            return v5;
          *(_BYTE *)(a1 + 52) = 1;
          v38 = *a5;
          *(_DWORD *)(a1 + 48) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v38);
        }
        else
        {
          *(_BYTE *)(a1 + 44) = 1;
          v37 = *a5;
          *(_DWORD *)(a1 + 40) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v37);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 36) = 1;
        v37 = *a5;
        *(_DWORD *)(a1 + 32) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v37);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 28) = 1;
      v37 = *a5;
      *(_DWORD *)(a1 + 24) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v37);
    }
    return 1;
  }
  v14 = a2->m128i_i64[0];
  v15 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v16 = v15;
  v38 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingsKey;
  if ( v15 > 0x11 )
    v16 = 17LL;
  v17 = _o__wcsnicmp(v14, Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingsKey, v16);
  if ( v17 )
    v18 = v17;
  else
    v18 = v15 - v38.m128i_i32[2];
  if ( !v18 )
  {
    v36 = *a4;
    v38 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingEnabled;
    v37 = v36;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v37.m128i_i64, v38.m128i_i64) )
    {
      v38 = *a5;
      HIBYTE(v39) = 1;
      LOBYTE(v39) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v38) != 0;
      *(_WORD *)(a1 + 56) = v39;
      return 1;
    }
  }
  return v5;
}
