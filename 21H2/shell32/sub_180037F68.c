/*
 * XREFs of sub_180037F68 @ 0x180037F68
 * Callers:
 *     sub_180037EF8 @ 0x180037EF8 (sub_180037EF8.c)
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 *     sub_1804F6450 @ 0x1804F6450 (sub_1804F6450.c)
 *     sub_1804F67E4 @ 0x1804F67E4 (sub_1804F67E4.c)
 *     sub_1804F7914 @ 0x1804F7914 (sub_1804F7914.c)
 *     sub_1804F8260 @ 0x1804F8260 (sub_1804F8260.c)
 *     sub_180589594 @ 0x180589594 (sub_180589594.c)
 *     sub_1805896BC @ 0x1805896BC (sub_1805896BC.c)
 *     sub_180589768 @ 0x180589768 (sub_180589768.c)
 *     sub_18058A194 @ 0x18058A194 (sub_18058A194.c)
 * Callees:
 *     sub_1800D16C0 @ 0x1800D16C0 (sub_1800D16C0.c)
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 */

__int64 __fastcall sub_180037F68(__int64 a1, __int64 *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax

  v3 = 0;
  v4 = sub_1800D16C0();
  if ( v4 )
  {
    v3 = 1;
    if ( a2 )
      *a2 = v4;
    else
      sub_180589E08(v4);
  }
  else if ( a2 )
  {
    *a2 = 0LL;
  }
  return v3;
}
