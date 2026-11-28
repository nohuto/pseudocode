/*
 * XREFs of sub_18006BB20 @ 0x18006BB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4A9C @ 0x1800D4A9C (sub_1800D4A9C.c)
 */

__int64 __fastcall sub_18006BB20(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  sub_1800D4A9C(a1, a2, a3);
  AcquireSRWLockExclusive(&stru_1807033E8);
  dword_180701B70 = 1;
  ReleaseSRWLockExclusive(&stru_1807033E8);
  return 1LL;
}
