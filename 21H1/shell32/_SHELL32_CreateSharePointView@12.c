/*
 * XREFs of _SHELL32_CreateSharePointView@12 @ 0x69AD4720
 * Callers:
 *     <none>
 * Callees:
 *     _CreateSharePointView@12 @ 0x69C1F101 (_CreateSharePointView@12.c)
 */

int __stdcall SHELL32_CreateSharePointView(unsigned __int16 *a1, IID *riid, void **ppv)
{
  return CreateSharePointView(a1, riid, ppv);
}
