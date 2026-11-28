/*
 * XREFs of sub_18032F3D0 @ 0x18032F3D0
 * Callers:
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18032F3D0(__int64 a1)
{
  _DWORD *v2; // rax
  unsigned int v3; // edx

  v2 = sub_180114470(0x18uLL);
  v3 = 0;
  if ( v2 )
  {
    v2[5] = -1;
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    v2[4] = 1015222895;
  }
  else
  {
    v2 = 0LL;
  }
  if ( v2 )
    *(_QWORD *)(a1 + 2056) = v2;
  else
    return (unsigned int)-2147024882;
  return v3;
}
