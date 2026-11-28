/*
 * XREFs of sub_18012961C @ 0x18012961C
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 * Callees:
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_1801EA180 @ 0x1801EA180 (sub_1801EA180.c)
 */

__int64 __fastcall sub_18012961C(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, __int64 *a6)
{
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  sub_1801E9968(a1, &v10);
  sub_1801EA180(*(_QWORD *)(a1 + 48), 0LL, 0LL);
  sub_1800AAD7C(&v10);
  return sub_18012AA88(a1, *a3, *a4, *a5, *a6);
}
