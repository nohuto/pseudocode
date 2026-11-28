/*
 * XREFs of ?_CursorInFreeText@CMVPEditControl@@AAEHJ@Z @ 0x69B3ADD0
 * Callers:
 *     ?_DropTokens@CMVPEditControl@@AAEJPBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x69B3AEC2 (-_DropTokens@CMVPEditControl@@AAEJPBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 * Callees:
 *     ?_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z @ 0x69B3BC9F (-_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z.c)
 */

BOOL __thiscall CMVPEditControl::_CursorInFreeText(CMVPEditControl *this, int a2)
{
  struct _charrange v3; // [esp+4h] [ebp-8h] BYREF

  CMVPEditControl::_GetFreeTextRange(this, a2, &v3);
  return v3.cpMax - v3.cpMin > 0;
}
