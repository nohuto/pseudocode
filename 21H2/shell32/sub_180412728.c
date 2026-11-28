/*
 * XREFs of sub_180412728 @ 0x180412728
 * Callers:
 *     sub_18049662C @ 0x18049662C (sub_18049662C.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1801218E4 @ 0x1801218E4 (sub_1801218E4.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

HSTRING_HEADER *__fastcall sub_180412728(HSTRING_HEADER *hstringHeader, const WCHAR **a2)
{
  unsigned __int64 v3; // rbx
  const WCHAR *v4; // rsi
  UINT32 v5; // eax

  hstringHeader[1].Reserved.Reserved1 = 0LL;
  v3 = -1LL;
  v4 = *a2;
  do
    ++v3;
  while ( v4[v3] );
  if ( v3 > 0xFFFFFFFF )
  {
    sub_180202B44(0x80070216);
    JUMPOUT(0x180412790LL);
  }
  v5 = sub_1801218E4(v3);
  sub_180059270(hstringHeader, v4, v5, v3);
  return hstringHeader;
}
