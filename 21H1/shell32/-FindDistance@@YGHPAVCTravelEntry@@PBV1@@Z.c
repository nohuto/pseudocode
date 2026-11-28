/*
 * XREFs of ?FindDistance@@YGHPAVCTravelEntry@@PBV1@@Z @ 0x69B8573D
 * Callers:
 *     ?_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B86EBD (-_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall FindDistance(int a1, int a2)
{
  int result; // eax
  int v3; // esi

  result = 0;
  if ( a1 != a2 )
  {
    v3 = a1;
    if ( !a1 )
      goto LABEL_6;
    do
    {
      if ( v3 == a2 )
        break;
      v3 = *(_DWORD *)(v3 + 68);
      --result;
    }
    while ( v3 );
    if ( !v3 )
    {
LABEL_6:
      result = 0;
      if ( !a1 )
        return 0;
      do
      {
        if ( a1 == a2 )
          break;
        a1 = *(_DWORD *)(a1 + 72);
        ++result;
      }
      while ( a1 );
      if ( !a1 )
        return 0;
    }
  }
  return result;
}
