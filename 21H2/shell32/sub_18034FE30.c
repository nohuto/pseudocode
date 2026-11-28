/*
 * XREFs of sub_18034FE30 @ 0x18034FE30
 * Callers:
 *     sub_18034FD50 @ 0x18034FD50 (sub_18034FD50.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18034FE30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805E0190;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
