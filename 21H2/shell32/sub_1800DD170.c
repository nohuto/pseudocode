/*
 * XREFs of sub_1800DD170 @ 0x1800DD170
 * Callers:
 *     sub_1801554F0 @ 0x1801554F0 (sub_1801554F0.c)
 *     sub_180155500 @ 0x180155500 (sub_180155500.c)
 *     sub_180155510 @ 0x180155510 (sub_180155510.c)
 *     sub_180155520 @ 0x180155520 (sub_180155520.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD170(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 16) + 1);
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
