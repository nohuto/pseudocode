/*
 * XREFs of sub_18006A8E4 @ 0x18006A8E4
 * Callers:
 *     sub_1800147DC @ 0x1800147DC (sub_1800147DC.c)
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 *     sub_180259920 @ 0x180259920 (sub_180259920.c)
 *     sub_180422750 @ 0x180422750 (sub_180422750.c)
 *     sub_1804234F0 @ 0x1804234F0 (sub_1804234F0.c)
 *     sub_180466610 @ 0x180466610 (sub_180466610.c)
 *     sub_1804E5B64 @ 0x1804E5B64 (sub_1804E5B64.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 * Callees:
 *     sub_1801E02BC @ 0x1801E02BC (sub_1801E02BC.c)
 */

BOOL __fastcall sub_18006A8E4(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = SetEvent(a1);
  if ( !result )
  {
    sub_1801E02BC(retaddr, 2332LL);
    __debugbreak();
  }
  return result;
}
