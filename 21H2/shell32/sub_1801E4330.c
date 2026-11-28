/*
 * XREFs of sub_1801E4330 @ 0x1801E4330
 * Callers:
 *     sub_1801E2A00 @ 0x1801E2A00 (sub_1801E2A00.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1801E4330(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805D56A8;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
