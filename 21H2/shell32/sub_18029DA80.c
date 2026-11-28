/*
 * XREFs of sub_18029DA80 @ 0x18029DA80
 * Callers:
 *     SHELL32_945 @ 0x18029F8A0 (SHELL32_945.c)
 *     sub_1804E8F44 @ 0x1804E8F44 (sub_1804E8F44.c)
 *     sub_18058726C @ 0x18058726C (sub_18058726C.c)
 * Callees:
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 */

__int64 __fastcall sub_18029DA80(_QWORD *a1)
{
  __int64 result; // rax
  __int64 *v2; // rcx
  __int16 v3; // r10
  __int16 v4; // r11
  unsigned __int64 i; // r9

  result = sub_18005F468(a1);
  for ( i = 0LL; i < v2[1]; ++i )
  {
    result = *v2;
    if ( *(_WORD *)(*v2 + 2 * i) == v4 )
      *(_WORD *)(result + 2 * i) = v3;
  }
  return result;
}
