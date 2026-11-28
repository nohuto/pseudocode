/*
 * XREFs of sub_180049010 @ 0x180049010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049114 @ 0x180049114 (sub_180049114.c)
 */

__int64 __fastcall sub_180049010(int a1, __int64 a2, int a3, _DWORD *a4, int a5, unsigned int a6)
{
  int v7; // r10d
  int v8; // eax

  v7 = -2147024809;
  if ( a6 < 4 )
  {
    if ( !a2
      || (a5 & 4) != 0
      || (v7 = sub_180049114(a1, a2, a3, *((_DWORD *)&unk_180700AF0 + 4 * (int)a6 + 3), (__int64)a4, a5), v7 < 0) )
    {
      v7 = 0;
      if ( (a5 & 2) != 0 )
        v8 = *((_DWORD *)&unk_180700AF0 + 4 * (int)a6 + 1);
      else
        v8 = *((_DWORD *)&unk_180700AF0 + 4 * (int)a6 + 2);
      *a4 = v8;
    }
  }
  return (unsigned int)v7;
}
