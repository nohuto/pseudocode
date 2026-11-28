/*
 * XREFs of sub_1800C8A10 @ 0x1800C8A10
 * Callers:
 *     sub_1800283A0 @ 0x1800283A0 (sub_1800283A0.c)
 *     sub_1800C8710 @ 0x1800C8710 (sub_1800C8710.c)
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 *     sub_1800CA27C @ 0x1800CA27C (sub_1800CA27C.c)
 *     sub_1801DEC04 @ 0x1801DEC04 (sub_1801DEC04.c)
 *     sub_1805A07F0 @ 0x1805A07F0 (sub_1805A07F0.c)
 * Callees:
 *     sub_1801DDB00 @ 0x1801DDB00 (sub_1801DDB00.c)
 */

void __fastcall sub_1800C8A10(_TP_TIMER **a1, _TP_TIMER *a2)
{
  _TP_TIMER *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_1801DDB00(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
