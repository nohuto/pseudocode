/*
 * XREFs of sub_180029050 @ 0x180029050
 * Callers:
 *     sub_180028F6C @ 0x180028F6C (sub_180028F6C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180029050(__int64 a1)
{
  __int64 result; // rax

  DirectUI::Button::Button((DirectUI::Button *)a1);
  *(_QWORD *)a1 = &off_1805BA710;
  *(_DWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 212) = 31LL;
  return result;
}
