/*
 * XREFs of sub_1801DEA74 @ 0x1801DEA74
 * Callers:
 *     sub_1800D1AA4 @ 0x1800D1AA4 (sub_1800D1AA4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DEA74(int a1)
{
  dword_180701AC8 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_180702CEC);
}
