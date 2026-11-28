/*
 * XREFs of sub_1802C5D20 @ 0x1802C5D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD178 @ 0x1801DD178 (sub_1801DD178.c)
 *     sub_1802C1108 @ 0x1802C1108 (sub_1802C1108.c)
 */

__int64 __fastcall sub_1802C5D20(__int64 a1, HSTRING *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1802C1108((RTL_SRWLOCK *)(a1 + 112), &v5);
  LODWORD(a2) = WindowsDuplicateString(*(HSTRING *)(a1 + 128), a2);
  sub_1801DD178(&v5);
  return (unsigned int)a2;
}
