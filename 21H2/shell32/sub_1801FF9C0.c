/*
 * XREFs of sub_1801FF9C0 @ 0x1801FF9C0
 * Callers:
 *     sub_180123D4C @ 0x180123D4C (sub_180123D4C.c)
 *     sub_180123E10 @ 0x180123E10 (sub_180123E10.c)
 *     sub_180123ED4 @ 0x180123ED4 (sub_180123ED4.c)
 *     sub_18014A29C @ 0x18014A29C (sub_18014A29C.c)
 *     sub_18014A360 @ 0x18014A360 (sub_18014A360.c)
 * Callees:
 *     GetLastError @ 0x1801157FF (GetLastError.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

__int64 __fastcall sub_1801FF9C0(__int64 a1)
{
  signed int LastError; // eax

  if ( !a1 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_1801E06CC(LastError);
  }
  return a1;
}
