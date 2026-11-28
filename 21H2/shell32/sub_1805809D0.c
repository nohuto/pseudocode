/*
 * XREFs of sub_1805809D0 @ 0x1805809D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 */

__int64 __fastcall sub_1805809D0(__int64 a1, _OWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800CA974((RTL_SRWLOCK *)(a1 + 40), &v5);
  *(_OWORD *)(a1 + 24) = *a2;
  sub_1800AAD7C(&v5);
  return 0LL;
}
