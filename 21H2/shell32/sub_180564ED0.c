/*
 * XREFs of sub_180564ED0 @ 0x180564ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180564ED0(__int64 a1, __int64 a2, int *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // edx
  __int64 result; // rax

  v6 = ~(unsigned __int8)(*(_DWORD *)(a1 + 368) >> 2) & 0x20;
  *a5 = 0;
  *a3 = v6;
  *a6 = -1;
  result = 1LL;
  *a4 = 4;
  return result;
}
