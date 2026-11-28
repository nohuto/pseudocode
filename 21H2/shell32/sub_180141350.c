/*
 * XREFs of sub_180141350 @ 0x180141350
 * Callers:
 *     sub_18013F208 @ 0x18013F208 (sub_18013F208.c)
 *     sub_18013F2F4 @ 0x18013F2F4 (sub_18013F2F4.c)
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 *     sub_180148494 @ 0x180148494 (sub_180148494.c)
 *     sub_180148544 @ 0x180148544 (sub_180148544.c)
 * Callees:
 *     sub_18014014C @ 0x18014014C (sub_18014014C.c)
 */

__int64 __fastcall sub_180141350(volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 82);
  if ( !v2 )
  {
    sub_18014014C(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
