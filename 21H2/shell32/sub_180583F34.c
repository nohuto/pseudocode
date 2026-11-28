/*
 * XREFs of sub_180583F34 @ 0x180583F34
 * Callers:
 *     SHELL32_865 @ 0x18023DCB0 (SHELL32_865.c)
 *     sub_18025FBA0 @ 0x18025FBA0 (sub_18025FBA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180583F34(unsigned int a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r10d
  unsigned int v5; // r11d
  unsigned int v6; // ecx

  v3 = 0;
  v4 = a2 - 16;
  v5 = a1 - 16;
  if ( a2 >= 3 )
    a2 -= 16;
  if ( a1 >= 3 )
    a1 -= 16;
  if ( a1 )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
        *a3 = a2 == 2;
      else
        v3 = -1073741637;
    }
    else
    {
      *a3 = a2 - 1 <= 1;
    }
  }
  else
  {
    *a3 = 0;
  }
  if ( v4 <= 2 && v5 > 2 )
    *a3 = 1;
  return v3;
}
