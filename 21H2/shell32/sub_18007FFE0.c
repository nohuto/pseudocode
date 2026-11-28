/*
 * XREFs of sub_18007FFE0 @ 0x18007FFE0
 * Callers:
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 *     sub_180080050 @ 0x180080050 (sub_180080050.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18007FFE0(__int64 a1, const WCHAR *a2, char a3)
{
  LPWSTR NextComponentW; // rax
  char v5; // bl

  NextComponentW = PathSkipRootW(a2);
  v5 = 0;
  if ( NextComponentW )
  {
    do
    {
      if ( !*NextComponentW )
        break;
      NextComponentW = PathFindNextComponentW(NextComponentW);
      ++v5;
    }
    while ( NextComponentW );
    if ( v5 && a3 )
      --v5;
  }
  return v5;
}
