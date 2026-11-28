/*
 * XREFs of sub_1802C6070 @ 0x1802C6070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD148 @ 0x1801DD148 (sub_1801DD148.c)
 *     sub_180249F68 @ 0x180249F68 (sub_180249F68.c)
 *     sub_1802C51B0 @ 0x1802C51B0 (sub_1802C51B0.c)
 */

__int64 __fastcall sub_1802C6070(RTL_SRWLOCK *a1, HSTRING a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_180249F68(a1 + 26, &v6);
  LODWORD(v3) = sub_1802C51B0(v4, a2, 0x100u, (HSTRING *)&v3[29]);
  sub_1801DD148(&v6);
  return (unsigned int)v3;
}
