/*
 * XREFs of sub_1805728F4 @ 0x1805728F4
 * Callers:
 *     sub_18056E4B0 @ 0x18056E4B0 (sub_18056E4B0.c)
 *     sub_18056F570 @ 0x18056F570 (sub_18056F570.c)
 *     sub_180570860 @ 0x180570860 (sub_180570860.c)
 *     sub_180571670 @ 0x180571670 (sub_180571670.c)
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 *     sub_180572670 @ 0x180572670 (sub_180572670.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 * Callees:
 *     sub_18056073C @ 0x18056073C (sub_18056073C.c)
 */

LRESULT __fastcall sub_1805728F4(__int64 a1)
{
  LRESULT result; // rax
  int v3; // eax

  result = *(int *)(a1 + 436);
  if ( (_DWORD)result != -1 )
  {
    v3 = SendMessageW(*(HWND *)(a1 + 240), 0x419u, result, 0LL);
    result = sub_18056073C(a1, v3);
    *(_DWORD *)(a1 + 436) = -1;
  }
  return result;
}
