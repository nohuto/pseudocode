/*
 * XREFs of sub_18045CAC0 @ 0x18045CAC0
 * Callers:
 *     sub_1804C7AF0 @ 0x1804C7AF0 (sub_1804C7AF0.c)
 *     sub_1804C8560 @ 0x1804C8560 (sub_1804C8560.c)
 *     sub_1804C88B0 @ 0x1804C88B0 (sub_1804C88B0.c)
 *     sub_1804C8F10 @ 0x1804C8F10 (sub_1804C8F10.c)
 *     sub_1804CA5F8 @ 0x1804CA5F8 (sub_1804CA5F8.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18045CAC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805EB418;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
