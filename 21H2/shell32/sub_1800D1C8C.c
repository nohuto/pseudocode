/*
 * XREFs of sub_1800D1C8C @ 0x1800D1C8C
 * Callers:
 *     sub_1800D1AA4 @ 0x1800D1AA4 (sub_1800D1AA4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D1C8C(int a1)
{
  dword_180701B20 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_180702D08);
}
