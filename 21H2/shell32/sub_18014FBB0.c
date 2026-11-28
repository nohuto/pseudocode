/*
 * XREFs of sub_18014FBB0 @ 0x18014FBB0
 * Callers:
 *     sub_18015084C @ 0x18015084C (sub_18015084C.c)
 * Callees:
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1801218E4 @ 0x1801218E4 (sub_1801218E4.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

HSTRING_HEADER *__fastcall sub_18014FBB0(HSTRING_HEADER *hstringHeader, PCWSTR sourceString)
{
  unsigned __int64 v4; // rbx
  UINT32 v5; // eax

  v4 = -1LL;
  do
    ++v4;
  while ( sourceString[v4] );
  if ( v4 > 0xFFFFFFFF )
  {
    sub_180202B44(2147942934LL);
    JUMPOUT(0x18014FC13LL);
  }
  v5 = sub_1801218E4(v4);
  sub_180059270(hstringHeader, sourceString, v5, v4);
  return hstringHeader;
}
