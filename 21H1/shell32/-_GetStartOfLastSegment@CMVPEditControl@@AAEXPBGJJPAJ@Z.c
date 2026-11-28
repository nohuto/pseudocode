/*
 * XREFs of ?_GetStartOfLastSegment@CMVPEditControl@@AAEXPBGJJPAJ@Z @ 0x69B3BE74
 * Callers:
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z @ 0x69B3B9D1 (-_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z.c)
 * Callees:
 *     ?_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z @ 0x69B3BB83 (-_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z.c)
 */

void __thiscall CMVPEditControl::_GetStartOfLastSegment(PCWSTR *this, unsigned __int16 *a2, int a3, int a4, int *a5)
{
  int v5; // eax
  int v7; // esi
  int v8; // [esp+8h] [ebp-4h] BYREF

  v5 = a3;
  v8 = a3;
  do
  {
    v7 = v5;
    CMVPEditControl::_GetEndOfTokenString(this, a2, v5, a4, 0, &v8, 0);
    v5 = v8;
  }
  while ( v8 < a4 );
  *a5 = v7;
}
