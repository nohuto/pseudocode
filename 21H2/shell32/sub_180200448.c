/*
 * XREFs of sub_180200448 @ 0x180200448
 * Callers:
 *     sub_180203240 @ 0x180203240 (sub_180203240.c)
 *     sub_180283AD0 @ 0x180283AD0 (sub_180283AD0.c)
 *     sub_1803FF5AC @ 0x1803FF5AC (sub_1803FF5AC.c)
 *     sub_180404150 @ 0x180404150 (sub_180404150.c)
 *     sub_1804049A0 @ 0x1804049A0 (sub_1804049A0.c)
 *     sub_1804C1A44 @ 0x1804C1A44 (sub_1804C1A44.c)
 *     sub_180557108 @ 0x180557108 (sub_180557108.c)
 *     sub_1805808E0 @ 0x1805808E0 (sub_1805808E0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 */

__int64 *__fastcall sub_180200448(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_18001C714(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_18001757C(&v5);
  }
  return a1;
}
