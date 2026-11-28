/*
 * XREFs of sub_18033B798 @ 0x18033B798
 * Callers:
 *     sub_180339F14 @ 0x180339F14 (sub_180339F14.c)
 * Callees:
 *     sub_18032E0F8 @ 0x18032E0F8 (sub_18032E0F8.c)
 *     sub_180331DDC @ 0x180331DDC (sub_180331DDC.c)
 *     sub_18033B640 @ 0x18033B640 (sub_18033B640.c)
 *     sub_18033C310 @ 0x18033C310 (sub_18033C310.c)
 *     sub_1804932C4 @ 0x1804932C4 (sub_1804932C4.c)
 */

__m128 __fastcall sub_18033B798(__int64 a1)
{
  __int128 v1; // xmm0
  __int128 v3; // xmm6
  bool v4; // di
  __int64 v5; // rax

  *(double *)&v1 = sub_1804932C4(*(_QWORD *)(a1 + 2088));
  v3 = v1;
  if ( *(double *)&v1 <= 0.0 )
    v3 = 0LL;
  v4 = 0;
  if ( (unsigned __int8)sub_18033C310(250LL, 0LL, *(_QWORD *)(a1 + 160), a1 + 160) )
  {
    if ( sub_18033B640(a1, *(double *)&v3) < 0 )
    {
      *(_WORD *)(a1 + 1496) = 0;
      *(_QWORD *)(a1 + 1488) = 0LL;
      *(_DWORD *)(a1 + 2016) = 0;
      *(_DWORD *)(a1 + 152) = 0;
    }
    else
    {
      *(_QWORD *)(a1 + 1488) = v3;
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)(a1 + 2 * v5 + 1496) );
      *(_DWORD *)(a1 + 2016) = v5;
      *(_DWORD *)(a1 + 152) = sub_180331DDC(a1);
      v4 = sub_18032E0F8(a1);
    }
    *(_BYTE *)(a1 + 64) = v4;
  }
  else if ( *(_WORD *)(a1 + 1496) )
  {
    *(_QWORD *)(a1 + 1488) = v3;
  }
  return (__m128)v3;
}
