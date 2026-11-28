/*
 * XREFs of sub_1802825BC @ 0x1802825BC
 * Callers:
 *     sub_18027FC80 @ 0x18027FC80 (sub_18027FC80.c)
 *     sub_180284254 @ 0x180284254 (sub_180284254.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1802825BC(__int64 a1, int a2, int a3)
{
  char v3; // cl
  int v4; // eax
  int v5; // edx
  int v6; // edx

  v3 = 1;
  v4 = 2;
  v5 = a2 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return 0;
      v4 = 4;
    }
  }
  else
  {
    v4 = 1;
  }
  if ( (v4 & a3) == 0 )
    return 0;
  return v3;
}
