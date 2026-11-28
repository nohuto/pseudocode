/*
 * XREFs of ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800D1DA8
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E92FC (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18001D248 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005EEB8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18008623C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18008623C.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x1800879E4 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800A0F54 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A0F54.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800D084C (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@0Uforward_iterator_tag@1@@Z @ 0x1800D09EC (--$_Assign_range@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@s.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800D21EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800D21EC.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int i; // edi
  unsigned __int64 *v7; // rbx
  char **v8; // rax
  char **v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  char **v12; // rax
  int v13; // eax
  int v14; // r9d
  char **v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v19; // rdx
  __m128i v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v22[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  __int128 v25; // [rsp+80h] [rbp-80h]
  __int128 v26; // [rsp+90h] [rbp-70h]
  __int128 v27; // [rsp+A0h] [rbp-60h]
  __int128 v28; // [rsp+B0h] [rbp-50h]
  int v29[4]; // [rsp+C0h] [rbp-40h] BYREF
  char *v30[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v32; // [rsp+E8h] [rbp-18h]
  _OWORD v33[2]; // [rsp+F0h] [rbp-10h] BYREF
  char *v34[4]; // [rsp+110h] [rbp+10h] BYREF
  char *v35[4]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v20 = *a2;
  v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v20, 0);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024894 )
  {
    v23 = 0LL;
    v24 = 0LL;
    if ( &v23 != (__int128 *)(a3 + 16) )
      std::vector<std::pair<std::wstring,unsigned long>>::_Assign_range<std::pair<std::wstring,unsigned long> *>(
        (__int64)&v23,
        *(void **)(a3 + 16),
        *(_QWORD *)(a3 + 24));
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned __int64)((*((_QWORD *)&v23 + 1) - (_QWORD)v23) / 40LL) )
      {
        v20.m128i_i64[0] = (__int64)L"InputCount";
        v20.m128i_i64[1] = 10LL;
        *(__m128i *)v22 = v20;
        *(__m128i *)v21 = *a2;
        v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__m128i *)v21,
                (__m128i *)v22,
                *(_DWORD *)a3,
                0);
        v5 = v16;
        if ( v16 >= 0 )
        {
          v20.m128i_i64[0] = (__int64)L"SlotCount";
          v20.m128i_i64[1] = 9LL;
          *(__m128i *)v22 = v20;
          *(__m128i *)v21 = *a2;
          v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__m128i *)v21,
                  (__m128i *)v22,
                  (*((_QWORD *)&v23 + 1) - (_QWORD)v23) / 40LL,
                  0);
          v5 = v16;
          if ( v16 >= 0 )
          {
            v5 = 0;
            goto LABEL_20;
          }
          v17 = 72LL;
        }
        else
        {
          v17 = 71LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)(unsigned int)v16);
        goto LABEL_20;
      }
      v7 = (unsigned __int64 *)std::to_wstring(v35, i);
      v8 = (char **)std::wstring::wstring(v34, a2);
      v9 = std::wstring::append(v8, L"\\");
      v33[0] = *(_OWORD *)v9;
      v33[1] = *((_OWORD *)v9 + 1);
      v9[2] = 0LL;
      v9[3] = (char *)7;
      *(_WORD *)v9 = 0;
      std::operator+<wchar_t>((__int64)v30, v33, v7);
      std::wstring::_Tidy_deallocate((char **)v33);
      std::wstring::_Tidy_deallocate(v34);
      std::wstring::_Tidy_deallocate(v35);
      v10 = (_QWORD *)(v23 + 40LL * i);
      if ( v10[3] >= 8uLL )
        v10 = (_QWORD *)*v10;
      *(_QWORD *)&v25 = v10;
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)v10 + v11) );
      *((_QWORD *)&v25 + 1) = v11;
      *(_OWORD *)v29 = v25;
      *(_QWORD *)&v26 = L"Name";
      *((_QWORD *)&v26 + 1) = 4LL;
      *(_OWORD *)v21 = v26;
      v12 = v30;
      if ( v32 >= 8 )
        v12 = (char **)v30[0];
      *(_QWORD *)&v27 = v12;
      *((_QWORD *)&v27 + 1) = v31;
      *(_OWORD *)v22 = v27;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v22, (int)v21, (int)v29, 0);
      v5 = v13;
      if ( v13 < 0 )
      {
        v19 = 67LL;
        goto LABEL_23;
      }
      v14 = *(_DWORD *)(v23 + 40LL * i + 32);
      *(_QWORD *)&v28 = L"Value";
      *((_QWORD *)&v28 + 1) = 5LL;
      *(_OWORD *)v22 = v28;
      v15 = v30;
      if ( v32 >= 8 )
        v15 = (char **)v30[0];
      v20.m128i_i64[0] = (__int64)v15;
      v20.m128i_i64[1] = v31;
      *(__m128i *)v21 = v20;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v21,
              (__m128i *)v22,
              v14,
              0);
      v5 = v13;
      if ( v13 < 0 )
        break;
      std::wstring::_Tidy_deallocate(v30);
    }
    v19 = 68LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v13);
    std::wstring::_Tidy_deallocate(v30);
LABEL_20:
    std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((char **)&v23);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v5);
  }
  return v5;
}
