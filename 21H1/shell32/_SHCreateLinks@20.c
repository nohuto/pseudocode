/*
 * XREFs of _SHCreateLinks@20 @ 0x69A74B20
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateLinksEx@28 @ 0x69A74B50 (_SHCreateLinksEx@28.c)
 */

int __stdcall SHCreateLinks(int a1, int a2, int a3, int a4, int a5)
{
  return SHCreateLinksEx(a1, 0, a2, a3, a4, 0, 0);
}
