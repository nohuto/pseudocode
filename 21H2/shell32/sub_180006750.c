/*
 * XREFs of sub_180006750 @ 0x180006750
 * Callers:
 *     sub_180006348 @ 0x180006348 (sub_180006348.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_180006750(HKEY *a1, unsigned int a2)
{
  __int64 v3; // rdi
  LSTATUS result; // eax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      if ( *a1 )
      {
        result = RegCloseKey(*a1);
        *a1 = 0LL;
      }
      ++a1;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
