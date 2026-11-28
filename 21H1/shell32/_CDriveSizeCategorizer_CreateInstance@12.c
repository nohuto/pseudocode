/*
 * XREFs of _CDriveSizeCategorizer_CreateInstance@12 @ 0x69A84F40
 * Callers:
 *     <none>
 * Callees:
 *     _CSizeCategorizer_CreateInstanceEx@16 @ 0x69A8521B (_CSizeCategorizer_CreateInstanceEx@16.c)
 */

int __stdcall CDriveSizeCategorizer_CreateInstance(int a1, int a2, int a3)
{
  return CSizeCategorizer_CreateInstanceEx(&PKEY_Capacity, 1, a2, a3);
}
