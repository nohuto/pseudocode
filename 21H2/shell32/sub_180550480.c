/*
 * XREFs of sub_180550480 @ 0x180550480
 * Callers:
 *     sub_180550A26 @ 0x180550A26 (sub_180550A26.c)
 * Callees:
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 */

__int64 (__fastcall **__fastcall sub_180550480(_QWORD *a1))()
{
  __int64 v2; // rcx
  __int64 (__fastcall **result)(); // rax

  v2 = a1[4];
  if ( v2 )
  {
    sub_180237A9C(v2);
    sub_180236F88((volatile signed __int32 *)a1[4]);
    a1[4] = 0LL;
  }
  result = off_1805C9768;
  *a1 = off_1805C9768;
  return result;
}
