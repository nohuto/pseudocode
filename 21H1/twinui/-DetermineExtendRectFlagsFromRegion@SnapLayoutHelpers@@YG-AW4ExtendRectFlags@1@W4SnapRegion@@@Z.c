/*
 * XREFs of ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YG?AW4ExtendRectFlags@1@W4SnapRegion@@@Z @ 0x1038B81C
 * Callers:
 *     ?GetCorrectedFramePosition@CSnappedWindow@@UBG?AUCRect@Geometry@@XZ @ 0x1038CAB0 (-GetCorrectedFramePosition@CSnappedWindow@@UBG-AUCRect@Geometry@@XZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(int a1)
{
  int result; // eax
  int v2; // [esp-4h] [ebp-4h]

  result = 0;
  if ( a1 <= 0 )
    goto LABEL_10;
  if ( a1 <= 3 )
  {
    v2 = 4;
    goto LABEL_9;
  }
  if ( a1 == 4 )
    goto LABEL_6;
  if ( a1 <= 7 )
  {
    v2 = 8;
    goto LABEL_9;
  }
  if ( a1 == 8 )
  {
LABEL_6:
    v2 = 12;
LABEL_9:
    result = v2;
  }
LABEL_10:
  if ( a1 == 1 )
    return result | 1;
  if ( a1 == 2 )
    return result | 3;
  if ( a1 <= 2 )
    return result;
  if ( a1 <= 5 )
    return result | 2;
  if ( a1 == 6 )
    return result | 3;
  if ( a1 <= 8 )
    return result | 1;
  return result;
}
