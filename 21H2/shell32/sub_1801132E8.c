/*
 * XREFs of sub_1801132E8 @ 0x1801132E8
 * Callers:
 *     sub_180113200 @ 0x180113200 (sub_180113200.c)
 *     sub_18050FA20 @ 0x18050FA20 (sub_18050FA20.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_1801132E8(__int64 a1, int a2)
{
  DWORD result; // eax

  result = WaitForSingleObject(*(HANDLE *)(a1 + 24), -(a2 != 0));
  if ( result )
  {
    if ( result == 128 )
      return 1;
    else
      return -2147467259;
  }
  return result;
}
