/*
 * XREFs of sub_18036CC70 @ 0x18036CC70
 * Callers:
 *     sub_180159600 @ 0x180159600 (sub_180159600.c)
 *     sub_1803708C0 @ 0x1803708C0 (sub_1803708C0.c)
 * Callees:
 *     sub_180368AB0 @ 0x180368AB0 (sub_180368AB0.c)
 */

__int64 __fastcall sub_18036CC70(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180368AB0((LPVOID)a1, 1);
  return v1;
}
