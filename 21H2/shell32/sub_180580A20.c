/*
 * XREFs of sub_180580A20 @ 0x180580A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 */

__int64 __fastcall sub_180580A20(RTL_SRWLOCK *a1, void *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800CA974(a1 + 12, &v5);
  a1[10].Ptr = a2;
  sub_1800AAD7C(&v5);
  return 0LL;
}
