/*
 * XREFs of sub_1802B4FD0 @ 0x1802B4FD0
 * Callers:
 *     sub_1801571A0 @ 0x1801571A0 (sub_1801571A0.c)
 *     sub_1801571B0 @ 0x1801571B0 (sub_1801571B0.c)
 *     sub_1801571C0 @ 0x1801571C0 (sub_1801571C0.c)
 *     sub_1801571D0 @ 0x1801571D0 (sub_1801571D0.c)
 *     sub_1802B5D50 @ 0x1802B5D50 (sub_1802B5D50.c)
 * Callees:
 *     sub_1802B4530 @ 0x1802B4530 (sub_1802B4530.c)
 */

__int64 __fastcall sub_1802B4FD0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 56);
  if ( !v1 && a1 )
    sub_1802B4530((LPVOID)a1, 1);
  return v1;
}
