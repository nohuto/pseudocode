/*
 * XREFs of _CalcBitsOffsetInDIB@8 @ 0x69BE237F
 * Callers:
 *     ?CreateThumbnailFromClipboardProperty@@YGJABUtagPROPVARIANT@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69BE1A15 (-CreateThumbnailFromClipboardProperty@@YGJABUtagPROPVARIANT@@UtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?CalcBitmapSize@@YGKPBUtagBITMAPINFO@@@Z @ 0x69BE1358 (-CalcBitmapSize@@YGKPBUtagBITMAPINFO@@@Z.c)
 */

int __fastcall CalcBitsOffsetInDIB(int a1, unsigned int a2)
{
  int v3; // edi
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // ecx
  int v8; // [esp+Ch] [ebp-4h]

  v3 = 0;
  if ( a1 && a2 >= 0x2C )
  {
    v4 = *(_DWORD *)(a1 + 32);
    if ( !v4 )
    {
      v5 = *(unsigned __int16 *)(a1 + 14);
      if ( v5 <= 8 )
        v4 = 1 << v5;
    }
    v6 = *(unsigned __int16 *)(a1 + 14);
    if ( (v6 == 16 || v6 == 32) && *(_DWORD *)(a1 + 16) == 3 )
      v4 = 3;
    v8 = 4 * v4;
    if ( (unsigned int)(4 * v4) + (unsigned __int64)(unsigned int)CalcBitmapSize((_DWORD *)a1) + 40 <= a2 )
      return a1 + v8 + 40;
  }
  return v3;
}
