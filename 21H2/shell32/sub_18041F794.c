/*
 * XREFs of sub_18041F794 @ 0x18041F794
 * Callers:
 *     sub_18041E800 @ 0x18041E800 (sub_18041E800.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18041F794(__int64 a1, int a2)
{
  _DWORD *v2; // rcx
  unsigned int v4; // edx
  unsigned int v5; // eax
  _OWORD v7[6]; // [rsp+0h] [rbp-88h] BYREF
  int v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+64h] [rbp-24h]

  v2 = v7;
  v7[0] = _mm_load_si128((const __m128i *)&xmmword_18067D430);
  v4 = -2147023293;
  v7[1] = _mm_load_si128((const __m128i *)&xmmword_18067D440);
  v7[2] = _mm_load_si128((const __m128i *)&xmmword_18067D410);
  v7[3] = _mm_load_si128((const __m128i *)&xmmword_18067D420);
  v8 = -1069600752;
  v9 = -1069600752;
  v5 = 0;
  v7[4] = _mm_load_si128((const __m128i *)&xmmword_18067D3F0);
  v7[5] = _mm_load_si128((const __m128i *)&xmmword_18067D400);
  while ( *v2 != a2 )
  {
    ++v5;
    v2 += 2;
    if ( v5 >= 0xD )
      return v4;
  }
  return *((unsigned int *)v7 + 2 * (int)v5 + 1);
}
