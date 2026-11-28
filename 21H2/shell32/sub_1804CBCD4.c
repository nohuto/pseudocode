/*
 * XREFs of sub_1804CBCD4 @ 0x1804CBCD4
 * Callers:
 *     sub_18033A828 @ 0x18033A828 (sub_18033A828.c)
 * Callees:
 *     sub_1804CBCA4 @ 0x1804CBCA4 (sub_1804CBCA4.c)
 *     sub_1804CBD74 @ 0x1804CBD74 (sub_1804CBD74.c)
 *     sub_1804CBE10 @ 0x1804CBE10 (sub_1804CBE10.c)
 *     sub_1804CBEB8 @ 0x1804CBEB8 (sub_1804CBEB8.c)
 *     sub_1804CBFC4 @ 0x1804CBFC4 (sub_1804CBFC4.c)
 */

__int64 __fastcall sub_1804CBCD4(__int64 a1)
{
  ULONGLONG v2; // rbx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 96) )
  {
    v2 = 9LL * *(_QWORD *)(a1 + 128) / 0xAuLL;
    if ( sub_1804CBCA4(a1 + 104) >= v2 )
      sub_1804CBD74(a1);
  }
  if ( *(_BYTE *)(a1 + 97) && !*(_BYTE *)(a1 + 96) )
    sub_1804CBEB8(a1);
  result = sub_1804CBE10(a1);
  if ( *(_BYTE *)(a1 + 98) && !*(_BYTE *)(a1 + 96) )
    result = sub_1804CBFC4(a1);
  if ( *(_BYTE *)(a1 + 97) )
  {
    if ( !*(_BYTE *)(a1 + 96) )
      return sub_1804CBEB8(a1);
  }
  return result;
}
