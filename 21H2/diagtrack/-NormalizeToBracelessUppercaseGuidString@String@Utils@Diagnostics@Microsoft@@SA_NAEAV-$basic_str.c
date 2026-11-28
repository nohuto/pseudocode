/*
 * XREFs of ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005F0A4
 * Callers:
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18005D0B4 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800B1F38 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18012E8A4 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180164AAC (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0_N@Z @ 0x180165224 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$cha.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C51B4 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18005E9DC (-ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005F274 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(char *a1)
{
  __int64 v2; // rax
  char *v3; // rcx
  __int64 v4; // rdx
  char *v5; // rax
  __int64 v6; // rdi
  char *v7; // rdx
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  _QWORD *v10; // rax
  char *v11; // r9
  unsigned __int64 v12; // r8
  char *i; // rdx
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rax
  unsigned __int64 v16; // r8
  __m128i v18; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::Diagnostics::Utils::String::ToUppercase();
  v2 = *((_QWORD *)a1 + 2);
  if ( v2 == 38 )
  {
    v3 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v3 = *(char **)a1;
    v4 = 38LL;
    v5 = v3;
    v6 = 1LL;
    while ( *(_WORD *)v5 != 123 && v4 != 1 )
    {
      --v4;
      v5 += 2;
    }
    v7 = 0LL;
    if ( *(_WORD *)v5 == 123 )
      v7 = v5;
    if ( v7 )
      v8 = (v7 - v3) >> 1;
    else
      v8 = -1LL;
    if ( v8 == -1LL )
      return 0;
    if ( v8 > 0x26 )
      goto LABEL_40;
    v9 = 1LL;
    if ( 38 == v8 )
      v9 = 38 - v8;
    v10 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v10 = *(_QWORD **)a1;
    *((_QWORD *)a1 + 2) = 38 - v9;
    memmove_0((char *)v10 + 2 * v8, (char *)v10 + 2 * v8 + 2 * v9, 2 * (38 - v9 - v8) + 2);
    v11 = a1;
    v12 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v11 = *(char **)a1;
    if ( v12 )
    {
      for ( i = &v11[2 * v12 - 2]; *(_WORD *)i != 125; i -= 2 )
      {
        if ( i == v11 )
          goto LABEL_39;
      }
      v14 = (i - v11) >> 1;
    }
    else
    {
LABEL_39:
      v14 = -1LL;
    }
    if ( v14 == -1LL )
      return 0;
    if ( v12 < v14 )
    {
LABEL_40:
      std::_Xout_of_range("invalid string position");
      __debugbreak();
      JUMPOUT(0x18005F26CLL);
    }
    if ( v12 == v14 )
      v6 = v12 - v14;
    v15 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v15 = *(_QWORD **)a1;
    v16 = v12 - v6;
    *((_QWORD *)a1 + 2) = v16;
    memmove_0((char *)v15 + 2 * v14, (char *)v15 + 2 * v14 + 2 * v6, 2 * (v16 - v14) + 2);
    v2 = *((_QWORD *)a1 + 2);
  }
  if ( v2 != 36 )
    return 0;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  v18.m128i_i64[0] = (__int64)a1;
  v18.m128i_i64[1] = 36LL;
  return (int)Microsoft::Diagnostics::Utils::String::ValidateGUIDString(&v18) >= 0;
}
