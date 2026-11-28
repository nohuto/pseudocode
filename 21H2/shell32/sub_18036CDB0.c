/*
 * XREFs of sub_18036CDB0 @ 0x18036CDB0
 * Callers:
 *     sub_18036A2D0 @ 0x18036A2D0 (sub_18036A2D0.c)
 *     sub_18036E48C @ 0x18036E48C (sub_18036E48C.c)
 *     sub_18036E75C @ 0x18036E75C (sub_18036E75C.c)
 * Callees:
 *     sub_180368BA4 @ 0x180368BA4 (sub_180368BA4.c)
 */

__int64 __fastcall sub_18036CDB0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180368BA4((_QWORD *)a1);
  return v1;
}
