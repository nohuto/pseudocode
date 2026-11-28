/*
 * XREFs of sub_180483460 @ 0x180483460
 * Callers:
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 * Callees:
 *     sub_180298E5C @ 0x180298E5C (sub_180298E5C.c)
 */

__int64 __fastcall sub_180483460(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // ecx

  v3 = 0;
  if ( a3 )
  {
    if ( sub_180298E5C(a2, *(_DWORD *)(a1 + 152)) )
    {
      v5 = *(_DWORD *)(a1 + 152);
      v3 = 1;
      if ( v5 < 0x7D0 )
      {
        v6 = v5 + 100;
        if ( v6 > 0x7D0 )
          v6 = 2000;
        *(_DWORD *)(a1 + 152) = v6;
      }
    }
  }
  return v3;
}
