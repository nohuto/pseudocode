/*
 * XREFs of sub_18020B1E0 @ 0x18020B1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020B1E0(_DWORD *a1, int a2, int *a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // eax

  v3 = 0;
  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v7 = a1[149];
        }
        else
        {
          v7 = -1879048193;
          v3 = -2147024809;
        }
      }
      else
      {
        v7 = a1[148];
      }
    }
    else
    {
      v7 = a1[146];
    }
  }
  else
  {
    v7 = a1[147];
  }
  *a3 = v7;
  return v3;
}
