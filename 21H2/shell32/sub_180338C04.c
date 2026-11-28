/*
 * XREFs of sub_180338C04 @ 0x180338C04
 * Callers:
 *     sub_180324108 @ 0x180324108 (sub_180324108.c)
 *     sub_180331050 @ 0x180331050 (sub_180331050.c)
 *     sub_18033914C @ 0x18033914C (sub_18033914C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180338C04(__int64 a1, int a2)
{
  UINT v3; // ecx
  int v4; // edx

  v3 = 0;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        v3 = 33177;
    }
    else
    {
      v3 = 33176;
    }
  }
  else
  {
    v3 = 33175;
  }
  return sub_180238F30(v3, (LPWSTR)(a1 + 56), 0x104u, *(unsigned int *)(a1 + 40));
}
