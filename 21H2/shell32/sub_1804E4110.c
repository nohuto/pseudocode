/*
 * XREFs of sub_1804E4110 @ 0x1804E4110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1804E4068 @ 0x1804E4068 (sub_1804E4068.c)
 *     sub_1804E4570 @ 0x1804E4570 (sub_1804E4570.c)
 */

LSTATUS __fastcall sub_1804E4110(__int64 a1, _WORD *a2, unsigned int *a3, char a4)
{
  LSTATUS result; // eax
  __int64 v8; // r8
  __int64 v9; // rcx

  result = -2147024809;
  if ( a2 && *a3 )
  {
    if ( (a4 & 4) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 1080);
      if ( v8 )
      {
        result = sub_180092E30(a2, *a3, v8);
        if ( result >= 0 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( a2[v9] );
          *a3 = v9;
        }
      }
      else
      {
        result = sub_1804E4068(a2, a3, 1);
        if ( result >= 0 )
          return sub_1804E4570(a1, a2, 4LL);
      }
    }
    else if ( (a4 & 8) != 0 )
    {
      return sub_1804E4068(a2, a3, a4);
    }
  }
  return result;
}
