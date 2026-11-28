/*
 * XREFs of sub_1800B42EC @ 0x1800B42EC
 * Callers:
 *     sub_1800B4330 @ 0x1800B4330 (sub_1800B4330.c)
 *     sub_18051019C @ 0x18051019C (sub_18051019C.c)
 *     sub_180510FD8 @ 0x180510FD8 (sub_180510FD8.c)
 *     sub_1805112AC @ 0x1805112AC (sub_1805112AC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800B42EC(__int64 a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
}
