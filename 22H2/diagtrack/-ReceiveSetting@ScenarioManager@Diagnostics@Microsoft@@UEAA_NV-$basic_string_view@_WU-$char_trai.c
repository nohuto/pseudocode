/*
 * XREFs of ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180065B30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5719331451e35b8632f6d42d83ca4f2e_::operator() @ 0x180063FC8 (_lambda_5719331451e35b8632f6d42d83ca4f2e_--operator().c)
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1800656FC (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800660E0 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180066440 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18012DA14 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012F1B8 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall Microsoft::Diagnostics::ScenarioManager::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        char a6,
        __m128i *a7)
{
  unsigned __int64 v10; // rsi
  __int64 v11; // r8
  int v12; // eax
  int v13; // esi
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  int v16; // eax
  int v17; // ebx
  unsigned __int64 v18; // rbx
  __int64 v19; // r8
  int v20; // eax
  int v21; // ebx
  unsigned __int64 v22; // rbx
  __int64 v23; // r8
  int v24; // eax
  int v25; // ebx
  unsigned __int64 v26; // rbx
  __int64 v27; // r8
  int v28; // eax
  int v29; // ebx
  unsigned __int64 v30; // rbx
  __int64 v31; // r8
  int v32; // eax
  int v33; // ebx
  RTL_SRWLOCK *v35; // rdi
  _QWORD *v36; // rbx
  _QWORD *v37; // r14
  __m128i *v38; // r15
  unsigned __int64 v39; // rbx
  __int64 v40; // r8
  unsigned __int64 v41; // rbx
  __int64 v42; // r8
  char v43; // r14
  char v44; // bl
  RTL_SRWLOCK *v45; // rdi
  _QWORD *v46; // rax
  _QWORD *v47; // rdi
  __m128i *v48; // rbx
  __m128i **v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // rdx
  char v52; // al
  __int64 v53; // r8
  __m128i v54; // [rsp+20h] [rbp-40h] BYREF
  __m128i v55; // [rsp+30h] [rbp-30h] BYREF
  __m128i *v56[4]; // [rsp+40h] [rbp-20h] BYREF
  RTL_SRWLOCK *v57; // [rsp+90h] [rbp+30h] BYREF
  __int64 v58; // [rsp+A0h] [rbp+40h] BYREF

  v58 = a3;
  v56[0] = a7;
  v56[1] = (__m128i *)a1;
  v56[2] = a2;
  v56[3] = (__m128i *)&v58;
  v54 = *(__m128i *)&off_1802D9C58;
  v10 = _mm_srli_si128(*a7, 8).m128i_u64[0];
  v11 = v10;
  if ( v10 > 0xE )
    v11 = 14LL;
  v12 = _o__wcsnicmp(a7->m128i_i64[0], L"P-DevHealthMon", v11);
  if ( v12 )
    v13 = v12;
  else
    v13 = v10 - v54.m128i_i32[2];
  v54 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName;
  v14 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v15 = v14;
  if ( v14 > 0xA )
    v15 = 10LL;
  v16 = _o__wcsnicmp(a4->m128i_i64[0], Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName, v15);
  if ( v16 )
    v17 = v16;
  else
    v17 = v14 - v54.m128i_i32[2];
  if ( !v17 )
  {
    v35 = (RTL_SRWLOCK *)(a1 + 536);
    AcquireSRWLockExclusive(v35);
    a7 = (__m128i *)v35;
    v36 = lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()(v56);
    v54 = *a5;
    *(double *)v36 = Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v54);
    *((_BYTE *)v36 + 12) = a6;
    goto LABEL_32;
  }
  v54 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_latencySettingName;
  v18 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v19 = v18;
  if ( v18 > 7 )
    v19 = 7LL;
  v20 = _o__wcsnicmp(a4->m128i_i64[0], Microsoft::Diagnostics::ScenarioManager::k_latencySettingName, v19);
  if ( v20 )
    v21 = v20;
  else
    v21 = v18 - v54.m128i_i32[2];
  if ( !v21 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 536));
    v57 = (RTL_SRWLOCK *)(a1 + 536);
    v47 = lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()(v56);
    v54.m128i_i64[0] = (__int64)L"Normal";
    v54.m128i_i64[1] = 6LL;
    v48 = a5;
    v55 = *a5;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v55, &v54) )
    {
      v54.m128i_i64[0] = (__int64)L"CostDeferred";
      v54.m128i_i64[1] = 12LL;
      v55 = v54;
      v54 = *v48;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v54, &v55) )
      {
        v54.m128i_i64[0] = (__int64)L"Realtime";
        v54.m128i_i64[1] = 8LL;
        v55 = v54;
        v54 = *v48;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v54, &v55) )
        {
LABEL_67:
          v49 = (__m128i **)&v57;
LABEL_71:
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v49);
          return v13 != 0;
        }
        LOWORD(a7) = 513;
      }
      else
      {
        LOWORD(a7) = 257;
      }
    }
    else
    {
      LOWORD(a7) = 1;
    }
    *((_WORD *)v47 + 4) = (_WORD)a7;
    goto LABEL_67;
  }
  v55 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName;
  v22 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v23 = v22;
  if ( v22 > 0xB )
    v23 = 11LL;
  v24 = _o__wcsnicmp(a4->m128i_i64[0], Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName, v23);
  if ( v24 )
    v25 = v24;
  else
    v25 = v22 - v55.m128i_i32[2];
  if ( !v25 )
  {
    v35 = (RTL_SRWLOCK *)(a1 + 536);
    AcquireSRWLockExclusive(v35);
    a7 = (__m128i *)v35;
    v37 = lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()(v56);
    v38 = a5;
    v39 = _mm_srli_si128(*a5, 8).m128i_u64[0];
    v40 = v39;
    if ( v39 > 6 )
      v40 = 6LL;
    if ( (unsigned int)_o__wcsnicmp(a5->m128i_i64[0], L"Normal", v40) || (_DWORD)v39 != 6 )
    {
      v41 = _mm_srli_si128(*v38, 8).m128i_u64[0];
      v42 = v41;
      if ( v41 > 8 )
        v42 = 8LL;
      if ( (unsigned int)_o__wcsnicmp(v38->m128i_i64[0], L"Critical", v42) || (_DWORD)v41 != 8 )
        goto LABEL_32;
      LOWORD(a7) = 257;
    }
    else
    {
      LOWORD(a7) = 1;
    }
    *((_WORD *)v37 + 5) = (_WORD)a7;
LABEL_32:
    if ( v35 )
      ReleaseSRWLockExclusive(v35);
    return v13 != 0;
  }
  v55 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName;
  v26 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v27 = v26;
  if ( v26 > 7 )
    v27 = 7LL;
  v28 = _o__wcsnicmp(a4->m128i_i64[0], Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName, v27);
  if ( v28 )
    v29 = v28;
  else
    v29 = v26 - v55.m128i_i32[2];
  if ( v29 )
  {
    v55 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName;
    v30 = _mm_srli_si128(*a4, 8).m128i_u64[0];
    v31 = v30;
    if ( v30 > 0xE )
      v31 = 14LL;
    v32 = _o__wcsnicmp(
            a4->m128i_i64[0],
            Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName,
            v31);
    if ( v32 )
      v33 = v32;
    else
      v33 = v30 - v55.m128i_i32[2];
    if ( v33 )
      return 0;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 536));
    a7 = (__m128i *)(a1 + 536);
    v50 = lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()(v56);
    v55 = *a5;
    v52 = Microsoft::Diagnostics::Utils::String::ToBool(&v55, v51, v50);
    *(_BYTE *)(v53 + 24) = v52;
    v49 = &a7;
    goto LABEL_71;
  }
  v43 = 0;
  v44 = 1;
  if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(a2->m128i_i64[0], a2->m128i_i64[1], 0LL, 58LL, v54.m128i_i64[0]) != -1 )
  {
    a7 = 0LL;
    v55 = *a5;
    if ( Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(
           (__int64)qword_180392CE8,
           &v55,
           (__int64 *)&a7) )
    {
      v45 = (RTL_SRWLOCK *)(a1 + 536);
      AcquireSRWLockExclusive(v45);
      v57 = v45;
      v46 = lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()(v56);
      v46[2] = a7;
      *((_BYTE *)v46 + 12) = a6;
      v43 = 1;
      if ( v45 )
        ReleaseSRWLockExclusive(v45);
    }
  }
  if ( !v13 || !v43 )
    return 0;
  return v44;
}
