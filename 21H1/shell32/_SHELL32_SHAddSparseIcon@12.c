/*
 * XREFs of _SHELL32_SHAddSparseIcon@12 @ 0x69AD4A10
 * Callers:
 *     <none>
 * Callees:
 *     _SHAddSparseIcon@12 @ 0x69AA6645 (_SHAddSparseIcon@12.c)
 */

int __stdcall SHELL32_SHAddSparseIcon(unsigned __int16 *a1, int a2, __int16 a3)
{
  return SHAddSparseIcon(
           (const unsigned __int16 *(__stdcall *)(struct _HashTable **, const unsigned __int16 *))a1,
           a2,
           a3);
}
