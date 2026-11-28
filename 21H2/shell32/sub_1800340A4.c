/*
 * XREFs of sub_1800340A4 @ 0x1800340A4
 * Callers:
 *     sub_180034020 @ 0x180034020 (sub_180034020.c)
 *     sub_1803C5350 @ 0x1803C5350 (sub_1803C5350.c)
 *     sub_1803C5510 @ 0x1803C5510 (sub_1803C5510.c)
 *     sub_1803C5660 @ 0x1803C5660 (sub_1803C5660.c)
 *     sub_1803C5700 @ 0x1803C5700 (sub_1803C5700.c)
 *     sub_1803C5750 @ 0x1803C5750 (sub_1803C5750.c)
 *     sub_1803C58C0 @ 0x1803C58C0 (sub_1803C58C0.c)
 *     sub_1803C5960 @ 0x1803C5960 (sub_1803C5960.c)
 *     sub_1803C5C60 @ 0x1803C5C60 (sub_1803C5C60.c)
 *     sub_1803C5F00 @ 0x1803C5F00 (sub_1803C5F00.c)
 * Callees:
 *     sub_180034168 @ 0x180034168 (sub_180034168.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_1800AC558 @ 0x1800AC558 (sub_1800AC558.c)
 *     sub_1800C6584 @ 0x1800C6584 (sub_1800C6584.c)
 */

__int64 __fastcall sub_1800340A4(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  unsigned int *v4; // rcx
  unsigned int v5; // esi

  v2 = 1;
  v3 = SHCORE_130(44LL);
  if ( !*(_DWORD *)(a1 + 32) || v3 > *(_DWORD *)(a1 + 36) )
  {
    *(_DWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 36) = v3;
    v4 = *(unsigned int **)(a1 + 64);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    if ( v4 )
    {
      sub_180049370(v4);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    if ( (unsigned int)sub_180035524(a1 + 64, v5) )
    {
      v2 = sub_1800C6584(a1);
      if ( v2 >= 0 )
      {
        v2 = sub_1800AC558(a1);
        if ( v2 >= 0 )
        {
          sub_180034168(a1, 0LL);
          *(_DWORD *)(a1 + 32) = 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v2;
}
