/*
 * XREFs of sub_180362E04 @ 0x180362E04
 * Callers:
 *     sub_180364483 @ 0x180364483 (sub_180364483.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

_BOOL8 __fastcall sub_180362E04(void **a1)
{
  void *v2; // rcx
  _BOOL8 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    *a1 = 0LL;
    result = sub_180054C10(0LL);
    *a1 = 0LL;
  }
  return result;
}
