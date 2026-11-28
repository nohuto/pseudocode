/*
 * XREFs of sub_18006D374 @ 0x18006D374
 * Callers:
 *     sub_18001C800 @ 0x18001C800 (sub_18001C800.c)
 *     sub_18010A6C0 @ 0x18010A6C0 (sub_18010A6C0.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_18006D374(DirectUI::Layout **a1)
{
  DirectUI::Layout *v2; // rax
  DirectUI::Layout *v3; // rbx
  __int64 result; // rax

  *a1 = 0LL;
  v2 = (DirectUI::Layout *)sub_180070F80(88LL);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  DirectUI::Layout::Layout(v2);
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 8) = 0LL;
  *(_QWORD *)v3 = &off_1805B88B8;
  result = 0LL;
  *((_BYTE *)v3 + 84) = 0;
  *a1 = v3;
  return result;
}
