/*
 * XREFs of sub_1802430D0 @ 0x1802430D0
 * Callers:
 *     sub_18044A340 @ 0x18044A340 (sub_18044A340.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802430D0(_DWORD *a1, __int64 a2, int a3, int a4)
{
  a1[3] = a2;
  a1[4] = a3;
  a1[5] = a4;
  api_ms_win_shcore_path_l1_1_0_172((char *)a1 + 670, a2);
  SetProcessDPIAware();
  return sub_1802454AC(a1, a1 + 212, a1 + 214);
}
