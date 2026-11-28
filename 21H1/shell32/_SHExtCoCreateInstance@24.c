/*
 * XREFs of _SHExtCoCreateInstance@24 @ 0x6991D240
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 */

int __stdcall SHExtCoCreateInstance(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return _SHCoCreateInstance(a1, a2, a3, 1, a4, a5, a6);
}
