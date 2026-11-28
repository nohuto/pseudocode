/*
 * XREFs of sub_18048EB04 @ 0x18048EB04
 * Callers:
 *     sub_18048E650 @ 0x18048E650 (sub_18048E650.c)
 *     sub_18048E840 @ 0x18048E840 (sub_18048E840.c)
 *     sub_18048EAB8 @ 0x18048EAB8 (sub_18048EAB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048EB04(unsigned int a1, int a2, int a3, int a4)
{
  int v4; // ecx

  if ( a2 == 1 )
  {
    if ( a1 != 3 && a1 != 9 )
    {
      if ( a1 - 10 <= 1 )
      {
        v4 = 0;
        if ( a4 )
        {
          LOBYTE(v4) = a3 != 2;
          return (unsigned int)(v4 + 9);
        }
        else
        {
          return 11 - (unsigned int)(a3 != 2);
        }
      }
      return a1;
    }
    a1 = 9;
    goto LABEL_19;
  }
  if ( a1 == 3 )
    goto LABEL_18;
  if ( a1 != 9 )
  {
    if ( a1 != 10 )
    {
      if ( a1 != 11 )
        return a1;
      goto LABEL_13;
    }
LABEL_18:
    a1 = 10;
LABEL_19:
    if ( a3 != 2 )
      return 3;
    return a1;
  }
LABEL_13:
  if ( a4 )
  {
    return 10 - (unsigned int)(a3 != 2);
  }
  else
  {
    a1 = 11;
    if ( a3 != 2 )
      return 9;
  }
  return a1;
}
