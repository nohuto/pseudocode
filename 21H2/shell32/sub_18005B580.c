/*
 * XREFs of sub_18005B580 @ 0x18005B580
 * Callers:
 *     sub_180041E3C @ 0x180041E3C (sub_180041E3C.c)
 *     sub_180042360 @ 0x180042360 (sub_180042360.c)
 *     sub_180057D74 @ 0x180057D74 (sub_180057D74.c)
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 *     sub_1801DD0D0 @ 0x1801DD0D0 (sub_1801DD0D0.c)
 *     sub_1801E0664 @ 0x1801E0664 (sub_1801E0664.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 *     sub_1804E9338 @ 0x1804E9338 (sub_1804E9338.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_1801E02BC @ 0x1801E02BC (sub_1801E02BC.c)
 */

BOOL __fastcall sub_18005B580(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = ReleaseMutex(a1);
  if ( !result )
  {
    sub_1801E02BC(retaddr, 2352LL);
    __debugbreak();
  }
  return result;
}
