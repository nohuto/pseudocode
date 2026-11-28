/*
 * XREFs of sub_1803F11F4 @ 0x1803F11F4
 * Callers:
 *     sub_1803F0EC4 @ 0x1803F0EC4 (sub_1803F0EC4.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 */

__int64 __fastcall sub_1803F11F4(PCSTR pszSrc, PWSTR *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // edi

  v4 = MultiByteToWideChar(0, 0, pszSrc, -1, 0LL, 0) + 1;
  v6 = sub_180048650(v5, 1u, v4, a2);
  if ( v6 >= 0 )
    SHAnsiToUnicode(pszSrc, *a2, v4);
  return (unsigned int)v6;
}
