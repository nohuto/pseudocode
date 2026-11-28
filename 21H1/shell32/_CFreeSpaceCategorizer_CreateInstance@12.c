/*
 * XREFs of _CFreeSpaceCategorizer_CreateInstance@12 @ 0x69A84FD0
 * Callers:
 *     <none>
 * Callees:
 *     _CPercentCategorizer_CreateInstanceEx@28 @ 0x69A85117 (_CPercentCategorizer_CreateInstanceEx@28.c)
 */

int __stdcall CFreeSpaceCategorizer_CreateInstance(int a1, int a2, int a3)
{
  return CPercentCategorizer_CreateInstanceEx(&PKEY_FreeSpace, &PKEY_PercentFull, 1, 12336, 12337, a2, a3);
}
