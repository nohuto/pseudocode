/*
 * XREFs of ?IsBetterFillRule@SnapLayoutHelpers@@YG_NW4FillRule@1@0@Z @ 0x1038C4AF
 * Callers:
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YG_NPAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x1038C3E8 (-IsBetterFillCandidate@SnapLayoutHelpers@@YG_NPAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::IsBetterFillRule(int a1, int a2)
{
  int v2; // edi
  int v4; // esi
  unsigned int i; // eax
  int v6; // ecx

  v2 = -1;
  v4 = -1;
  for ( i = 0; i < 5; ++i )
  {
    if ( v2 != -1 && v4 != -1 )
      break;
    v6 = dword_100911A4[i];
    if ( v6 == a1 )
      v2 = i;
    if ( v6 == a2 )
      v4 = i;
  }
  return v2 < v4;
}
