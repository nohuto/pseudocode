/*
 * XREFs of sub_18002BD70 @ 0x18002BD70
 * Callers:
 *     sub_18002BB34 @ 0x18002BB34 (sub_18002BB34.c)
 *     sub_18002BCF0 @ 0x18002BCF0 (sub_18002BCF0.c)
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 *     sub_1802F11D0 @ 0x1802F11D0 (sub_1802F11D0.c)
 *     sub_18052ED30 @ 0x18052ED30 (sub_18052ED30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18002BD70(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    result = GdiplusShutdown();
    *a1 = 0LL;
  }
  return result;
}
