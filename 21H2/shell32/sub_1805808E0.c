/*
 * XREFs of sub_1805808E0 @ 0x1805808E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 *     sub_180200448 @ 0x180200448 (sub_180200448.c)
 */

__int64 __fastcall sub_1805808E0(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800CA974((RTL_SRWLOCK *)(a1 + 96), &v5);
  sub_180200448((__int64 *)(a1 + 56), a2);
  sub_1800AAD7C(&v5);
  return 0LL;
}
