/*
 * XREFs of sub_1805172D4 @ 0x1805172D4
 * Callers:
 *     sub_180516D38 @ 0x180516D38 (sub_180516D38.c)
 *     sub_180517FFC @ 0x180517FFC (sub_180517FFC.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

_BOOL8 __fastcall sub_1805172D4(void **a1)
{
  _BOOL8 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180518DB0, 0LL);
    *a1 = 0LL;
    result = sub_180054C10(0LL);
    *a1 = 0LL;
  }
  return result;
}
