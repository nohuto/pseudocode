/*
 * XREFs of _CSizeCategorizer_CreateInstance@12 @ 0x69A85200
 * Callers:
 *     <none>
 * Callees:
 *     _CSizeCategorizer_CreateInstanceEx@16 @ 0x69A8521B (_CSizeCategorizer_CreateInstanceEx@16.c)
 */

int __stdcall CSizeCategorizer_CreateInstance(int a1, int a2, int a3)
{
  return CSizeCategorizer_CreateInstanceEx(&PKEY_Size, 0, a2, a3);
}
