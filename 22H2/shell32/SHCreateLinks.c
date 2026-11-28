/*
 * XREFs of SHCreateLinks @ 0x18024EC90
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateLinksEx @ 0x18024ECC0 (SHCreateLinksEx.c)
 */

__int64 __fastcall SHCreateLinks(HWND a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return SHCreateLinksEx(a1, a4, 0LL, 0);
}
