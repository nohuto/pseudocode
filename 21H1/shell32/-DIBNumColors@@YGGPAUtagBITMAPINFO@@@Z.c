/*
 * XREFs of ?DIBNumColors@@YGGPAUtagBITMAPINFO@@@Z @ 0x69CF65CB
 * Callers:
 *     ?AdjustIconImagePointers@@YG_NPAUICONIMAGE@@@Z @ 0x69CF6506 (-AdjustIconImagePointers@@YG_NPAUICONIMAGE@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __thiscall DIBNumColors(int this)
{
  __int16 v1; // dx

  v1 = 0;
  if ( *(_DWORD *)(this + 32) )
    return *(_DWORD *)(this + 32);
  switch ( *(_WORD *)(this + 14) )
  {
    case 1:
      return 2;
    case 4:
      return 16;
    case 8:
      return 256;
  }
  return v1;
}
