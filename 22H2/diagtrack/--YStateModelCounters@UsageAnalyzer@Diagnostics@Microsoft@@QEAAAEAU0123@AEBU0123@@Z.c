/*
 * XREFs of ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x180123420
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122708 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18001E064 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180123508 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::operator+=(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r10
  __int64 v3; // rcx
  __int64 v4; // r10
  __int64 v5; // r11
  unsigned int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // edx
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // r10
  __int64 v18; // r11
  __int64 v19; // r11

  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(a1, *a2);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(v3 + 8, *(_QWORD *)(v2 + 8));
  v6 = *(_DWORD *)(v5 + 16) + *(_DWORD *)(v4 + 16);
  if ( v6 < *(_DWORD *)(v5 + 16) )
    v6 = -1;
  *(_DWORD *)(v5 + 16) = v6;
  v7 = *(_DWORD *)(v5 + 20) + *(_DWORD *)(v4 + 20);
  if ( v7 < *(_DWORD *)(v5 + 20) )
    v7 = -1;
  *(_DWORD *)(v5 + 20) = v7;
  v8 = *(_DWORD *)(v5 + 24) + *(_DWORD *)(v4 + 24);
  if ( v8 < *(_DWORD *)(v5 + 24) )
    v8 = -1;
  *(_DWORD *)(v5 + 24) = v8;
  *(float *)(v5 + 28) = *(float *)(v4 + 28) + *(float *)(v5 + 28);
  *(float *)(v5 + 32) = *(float *)(v4 + 32) + *(float *)(v5 + 32);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v5 + 36),
    *(_WORD *)(v4 + 36));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v10 + 38),
    *(_WORD *)(v9 + 38));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v12 + 40),
    *(_WORD *)(v11 + 40));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v14 + 42),
    *(_WORD *)(v13 + 42));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v16 + 44),
    *(_WORD *)(v15 + 44));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v18 + 46),
    *(_WORD *)(v17 + 46));
  return v19;
}
