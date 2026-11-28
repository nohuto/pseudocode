/*
 * XREFs of sub_18012FF14 @ 0x18012FF14
 * Callers:
 *     sub_18012F39C @ 0x18012F39C (sub_18012F39C.c)
 *     sub_180131770 @ 0x180131770 (sub_180131770.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180416B9C @ 0x180416B9C (sub_180416B9C.c)
 */

__int64 __fastcall sub_18012FF14(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax
  _QWORD *v6; // r8
  unsigned int v7; // r9d

  if ( sub_1800981D0(a2, &stru_180620E30) )
  {
    *v4 = a1;
    return 0LL;
  }
  result = sub_180416B9C(a1 + 8, a2);
  if ( (_DWORD)result != -2147467262 )
    return result;
  if ( sub_1800981D0(a2, dword_180623D68) )
  {
    *v6 = a1 + 128;
    return 0LL;
  }
  return v7;
}
