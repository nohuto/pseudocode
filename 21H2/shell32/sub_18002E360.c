/*
 * XREFs of sub_18002E360 @ 0x18002E360
 * Callers:
 *     sub_180015F70 @ 0x180015F70 (sub_180015F70.c)
 *     sub_18002DBD0 @ 0x18002DBD0 (sub_18002DBD0.c)
 *     sub_1803CEE1C @ 0x1803CEE1C (sub_1803CEE1C.c)
 * Callees:
 *     sub_18002E958 @ 0x18002E958 (sub_18002E958.c)
 */

__int64 __fastcall sub_18002E360(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  int DriveNumberW; // eax

  v3 = 1;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW < 0 || (unsigned int)SHCORE_174((unsigned int)DriveNumberW) != 3 )
    return (unsigned int)sub_18002E958(a2);
  return v3;
}
