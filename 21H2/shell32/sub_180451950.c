/*
 * XREFs of sub_180451950 @ 0x180451950
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_1800C5990 @ 0x1800C5990 (sub_1800C5990.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 * Callees:
 *     sub_18007AE20 @ 0x18007AE20 (sub_18007AE20.c)
 *     sub_1800BF8DC @ 0x1800BF8DC (sub_1800BF8DC.c)
 *     sub_1800BFB54 @ 0x1800BFB54 (sub_1800BFB54.c)
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_180453478 @ 0x180453478 (sub_180453478.c)
 */

__int64 __fastcall sub_180451950(__int64 a1, unsigned int a2)
{
  int v4; // edi
  unsigned int v5; // r14d
  unsigned int v6; // esi
  int v7; // eax

  sub_1800BF8DC(a1, 0);
  sub_18007AE20(a1);
  sub_1800BFB54(a1);
  v4 = 0;
  v5 = sub_1800BFBFC(*(_QWORD *)(a1 + 936));
  v6 = 0;
  do
  {
    if ( v6 >= v5 )
      break;
    v7 = sub_180453478(a1, a2, v6++);
    v4 = v7;
  }
  while ( v7 >= 0 );
  if ( v4 < 0 )
    sub_18007AE20(a1);
  ungetwc_text_mode_nolock(a1, a2, 3);
  sub_1800BF8DC(a1, 1);
  return (unsigned int)v4;
}
