/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019C480
 * Callers:
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x18019AE68 (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x18019BF54 (-GetValueByInitType@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18005A0F0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18013F424 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801871EC (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::UpdateRegistryValue(__int64 a1)
{
  char result; // al
  char v3; // bl
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-50h] BYREF
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  char *v10[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i si128; // [rsp+50h] [rbp-20h]

  result = Microsoft::Diagnostics::DynamicConfig<double>::IsTestHookDynamicConfigAllowed(a1);
  v3 = 0;
  if ( result )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v10[0]) = 0;
    v4 = (_QWORD *)(a1 + 136);
    v5 = *(_QWORD *)(a1 + 152);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v4 = (_QWORD *)*v4;
    *(_QWORD *)&v8 = v4;
    *((_QWORD *)&v8 + 1) = v5;
    v9 = v8;
    v6 = (_QWORD *)(a1 + 104);
    v7 = *(_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)&v8 = v6;
    *((_QWORD *)&v8 + 1) = v7;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                &v8,
                (unsigned __int64)&v9,
                (__int64)v10) >= 0 )
    {
      *(double *)(a1 + 176) = Microsoft::Diagnostics::Utils::String::ToFloat<double>((const wchar_t *)v10);
      v3 = 1;
    }
    std::wstring::_Tidy_deallocate(v10);
    return v3;
  }
  return result;
}
