/*
 * XREFs of sub_18003D190 @ 0x18003D190
 * Callers:
 *     sub_1800282CC @ 0x1800282CC (sub_1800282CC.c)
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 *     sub_1804E5B64 @ 0x1804E5B64 (sub_1804E5B64.c)
 * Callees:
 *     sub_1801E02BC @ 0x1801E02BC (sub_1801E02BC.c)
 */

BOOL __fastcall sub_18003D190(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = ResetEvent(a1);
  if ( !result )
  {
    sub_1801E02BC(retaddr, 2337LL);
    __debugbreak();
  }
  return result;
}
