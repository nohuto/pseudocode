/*
 * XREFs of sub_1802C5C60 @ 0x1802C5C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD178 @ 0x1801DD178 (sub_1801DD178.c)
 *     sub_1802C1108 @ 0x1802C1108 (sub_1802C1108.c)
 */

__int64 __fastcall sub_1802C5C60(__int64 a1, HSTRING *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1802C1108((RTL_SRWLOCK *)(a1 + 208), &v5);
  LODWORD(a2) = WindowsDuplicateString(*(HSTRING *)(a1 + 216), a2);
  sub_1801DD178(&v5);
  return (unsigned int)a2;
}
