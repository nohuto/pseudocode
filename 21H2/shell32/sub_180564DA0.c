/*
 * XREFs of sub_180564DA0 @ 0x180564DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180564DA0(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r9

  v1 = *(_DWORD *)(a1 + 368);
  if ( (v1 & 0x18000000) != 0x8000000 || (v1 & 1) != 0 )
    v2 = 0LL;
  else
    v2 = 4096LL;
  return api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 240), 4294967280LL, 4096LL, v2);
}
