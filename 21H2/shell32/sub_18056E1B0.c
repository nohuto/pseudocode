/*
 * XREFs of sub_18056E1B0 @ 0x18056E1B0
 * Callers:
 *     sub_18056F9B0 @ 0x18056F9B0 (sub_18056F9B0.c)
 * Callees:
 *     sub_180059B60 @ 0x180059B60 (sub_180059B60.c)
 *     sub_180561D40 @ 0x180561D40 (sub_180561D40.c)
 *     sub_180564CC4 @ 0x180564CC4 (sub_180564CC4.c)
 */

__int64 __fastcall sub_18056E1B0(__int64 a1, HWND a2)
{
  __int64 v2; // rbp
  int v4; // edi
  __int64 v5; // rcx
  HWND v6; // rcx

  v2 = a1 - 376;
  v4 = sub_180561D40(a1 - 376, a2);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 - 144);
    if ( v5 )
    {
      api_ms_win_shlwapi_ie_l1_1_0_165(v5, 4294967280LL, 4LL, 4LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 - 144), 4294967280LL, 2LL, 2LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 - 144), 4294967280LL, 1LL, ((*(_DWORD *)(a1 - 8) >> 14) & 1) == 0);
    }
    v6 = *(HWND *)(a1 - 136);
    *(_QWORD *)(a1 + 16) = v6;
    SetWindowTheme(v6, &pszStart, &pszStart);
    v4 = sub_180059B60(a1);
    sub_180564CC4(v2);
  }
  return (unsigned int)v4;
}
