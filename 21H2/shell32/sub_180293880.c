/*
 * XREFs of sub_180293880 @ 0x180293880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180108630 @ 0x180108630 (sub_180108630.c)
 *     sub_180264D3C @ 0x180264D3C (sub_180264D3C.c)
 */

__int64 __fastcall sub_180293880(__int64 a1)
{
  unsigned __int8 v2; // bl
  IUnknown *v3; // rcx

  v2 = 0;
  if ( (unsigned int)sub_180108630() || GetTickCount() - *(_DWORD *)(a1 + 48) <= 0x1388 )
  {
    v3 = *(IUnknown **)(a1 + 32);
    if ( v3 )
      return (unsigned int)sub_180264D3C(v3) != 0;
  }
  else
  {
    return 1;
  }
  return v2;
}
