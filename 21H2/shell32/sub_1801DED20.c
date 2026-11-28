/*
 * XREFs of sub_1801DED20 @ 0x1801DED20
 * Callers:
 *     sub_1800D1AA4 @ 0x1800D1AA4 (sub_1800D1AA4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DED20(int a1)
{
  dword_180701B50 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_180702CE8);
}
