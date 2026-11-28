/*
 * XREFs of sub_18021BEF8 @ 0x18021BEF8
 * Callers:
 *     sub_18004B9D0 @ 0x18004B9D0 (sub_18004B9D0.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 */

__int64 __fastcall sub_18021BEF8(PCWSTR pwszSrc, void **a2)
{
  int v4; // eax
  unsigned int v5; // esi
  SIZE_T v6; // rax
  int v7; // ebx

  v4 = WideCharToMultiByte(0, 0, pwszSrc, -1, 0LL, 0, 0LL, 0LL);
  *a2 = 0LL;
  v5 = v4 + 1;
  v6 = (unsigned int)(v4 + 1);
  if ( is_mul_ok(v5, 1uLL) )
  {
    v7 = sub_18004867C(v5, 1, v6, a2);
    if ( v7 >= 0 )
      SHUnicodeToAnsi(pwszSrc, (PSTR)*a2, v5);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
