/*
 * XREFs of ?GetStars@RatingValue@@QBEIXZ @ 0x6999733B
 * Callers:
 *     ?_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA8D1 (-_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA9C9 (-_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall RatingValue::GetStars(RatingValue *this)
{
  unsigned int v1; // ecx
  unsigned int result; // eax

  v1 = *(_DWORD *)this;
  result = 5;
  do
  {
    if ( v1 >= dword_6985E488[result] )
      break;
    --result;
  }
  while ( result );
  return result;
}
