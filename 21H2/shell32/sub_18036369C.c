/*
 * XREFs of sub_18036369C @ 0x18036369C
 * Callers:
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 * Callees:
 *     sub_18029B6E0 @ 0x18029B6E0 (sub_18029B6E0.c)
 */

__int64 __fastcall sub_18036369C(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = sub_18029B6E0(a1, (__int64)L"GPS_HANDLERPROPERTIESONLY") != 0;
  if ( (unsigned int)sub_18029B6E0(a1, (__int64)L"GPS_OPENSLOWITEM") )
    v2 |= 0x10u;
  if ( (unsigned int)sub_18029B6E0(a1, (__int64)L"GPS_FASTPROPERTIESONLY") )
    v2 |= 8u;
  if ( (unsigned int)sub_18029B6E0(a1, (__int64)L"GPS_DELAYCREATION") )
    v2 |= 0x20u;
  if ( (unsigned int)sub_18029B6E0(a1, (__int64)L"GPS_BESTEFFORT") )
    v2 |= 0x40u;
  if ( (unsigned int)sub_18029B6E0(a1, (__int64)L"GPS_NO_OPLOCK") )
    v2 |= 0x80u;
  return v2;
}
