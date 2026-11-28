/*
 * XREFs of sub_1805804A0 @ 0x1805804A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD0A8 @ 0x1801DD0A8 (sub_1801DD0A8.c)
 *     sub_1801E047C @ 0x1801E047C (sub_1801E047C.c)
 */

__int64 __fastcall sub_1805804A0(RTL_SRWLOCK *a1, _DWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1801E047C(a1 + 7, &v5);
  *a2 = a1[-4].Ptr;
  sub_1801DD0A8(&v5);
  return 0LL;
}
