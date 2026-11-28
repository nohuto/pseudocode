/*
 * XREFs of sub_180564AC0 @ 0x180564AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180564AC0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 248) = v3;
  api_ms_win_shlwapi_ie_l1_1_0_165(v3, 4294967280LL, 3LL, 3LL);
  return SendMessageW(*(HWND *)(a1 + 248), 0x403u, 2uLL, 0x7FFFLL);
}
