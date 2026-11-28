/*
 * XREFs of ??$_Median@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@00@Z @ 0x101D7DA5
 * Callers:
 *     ??$_Unguarded_partition@PAVString@Internal@Windows@@@std@@YG?AU?$pair@PAVString@Internal@Windows@@PAV123@@0@PAVString@Internal@Windows@@0@Z @ 0x101D7FCC (--$_Unguarded_partition@PAVString@Internal@Windows@@@std@@YG-AU-$pair@PAVString@Internal@Windows.c)
 * Callees:
 *     ??$_Med3@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@00@Z @ 0x101D7D47 (--$_Med3@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@00@Z.c)
 */

int __fastcall std::_Median<Windows::Internal::String *>(int *a1, int *a2, int *a3)
{
  int *v3; // ebx
  int v4; // eax
  int v5; // esi
  int v6; // edi
  int *v8; // [esp+4h] [ebp-Ch]
  int *v9; // [esp+Ch] [ebp-4h]

  v3 = a3;
  v9 = a2;
  v4 = a3 - a1;
  if ( v4 > 40 )
  {
    v5 = (v4 + 1) / 8;
    v6 = 8 * v5;
    v5 *= 4;
    v8 = (int *)((char *)a1 + v5);
    std::_Med3<Windows::Internal::String *>(a1, (int *)((char *)a1 + v5), &a1[v6 / 4u]);
    std::_Med3<Windows::Internal::String *>((int *)((char *)v9 - v5), v9, (int *)((char *)v9 + v5));
    std::_Med3<Windows::Internal::String *>(&a3[v6 / 0xFFFFFFFC], (int *)((char *)a3 - v5), a3);
    v3 = (int *)((char *)a3 - v5);
    a2 = v9;
    a1 = v8;
  }
  return std::_Med3<Windows::Internal::String *>(a1, a2, v3);
}
