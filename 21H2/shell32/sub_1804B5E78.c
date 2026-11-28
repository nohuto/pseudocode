/*
 * XREFs of sub_1804B5E78 @ 0x1804B5E78
 * Callers:
 *     sub_1804B2D60 @ 0x1804B2D60 (sub_1804B2D60.c)
 *     sub_1804B53CC @ 0x1804B53CC (sub_1804B53CC.c)
 * Callees:
 *     sub_1800608EC @ 0x1800608EC (sub_1800608EC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1804B5E78(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v3 = sub_180114470(0x28uLL);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      v3[2] = 0LL;
      v3[3] = 0LL;
      v3[4] = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    *(_QWORD *)(a1 + 64) = v3;
    if ( v3 )
    {
      if ( !v3[2] )
        return (unsigned int)sub_1800608EC((__int64)v3, 0x1Fu, 4, 8u, 4u, 0LL);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
