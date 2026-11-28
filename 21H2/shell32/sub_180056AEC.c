/*
 * XREFs of sub_180056AEC @ 0x180056AEC
 * Callers:
 *     sub_180042360 @ 0x180042360 (sub_180042360.c)
 *     sub_1800424F0 @ 0x1800424F0 (sub_1800424F0.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_180042AEC @ 0x180042AEC (sub_180042AEC.c)
 * Callees:
 *     sub_1801E02BC @ 0x1801E02BC (sub_1801E02BC.c)
 */

BOOL __fastcall sub_180056AEC(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = CloseHandle(a1);
  if ( !result )
  {
    sub_1801E02BC(retaddr, 2342LL);
    __debugbreak();
  }
  return result;
}
