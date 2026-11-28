/*
 * XREFs of ?_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z @ 0x69B3B9D1
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UAGJPBG@Z @ 0x69B39DD0 (-OnItemPreview@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?OnItemSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B39FD0 (-OnItemSelected@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?PreCreate@CMVPEditControl@@UAGJXZ @ 0x69B3A280 (-PreCreate@CMVPEditControl@@UAGJXZ.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AAEJPAPAGPAU_charrange@@@Z @ 0x69B3B960 (-_GetCurrentSegment@CMVPEditControl@@AAEJPAPAGPAU_charrange@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z @ 0x69B3BB83 (-_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z.c)
 *     ?_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z @ 0x69B3BC9F (-_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z.c)
 *     ?_GetStartOfLastSegment@CMVPEditControl@@AAEXPBGJJPAJ@Z @ 0x69B3BE74 (-_GetStartOfLastSegment@CMVPEditControl@@AAEXPBGJJPAJ@Z.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BEF6 (-_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 */

int __thiscall CMVPEditControl::_GetCurrentSegmentRange(const unsigned __int16 **this, struct _charrange *a2, int a3)
{
  LONG cpMin; // ecx
  LONG v5; // edi
  LONG cpMax; // eax
  int result; // eax
  struct _charrange v8; // [esp+Ch] [ebp-1Ch] BYREF
  int v9; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+18h] [ebp-10h] BYREF
  struct _charrange v11; // [esp+1Ch] [ebp-Ch] BYREF

  a2->cpMax = 0;
  a2->cpMin = 0;
  CMVPEditControl::_GetTokenSelRange((CMVPEditControl *)this, &v8);
  if ( v8.cpMin != v8.cpMax )
    return -2147467259;
  CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v11);
  CMVPEditControl::_GetFreeTextRange((CMVPEditControl *)this, v11.cpMin, &v8);
  cpMin = v11.cpMin;
  if ( v11.cpMin < v8.cpMin
    || v11.cpMin > v8.cpMax
    || v11.cpMax < v8.cpMin
    || v11.cpMax > v8.cpMax
    || v8.cpMin == v8.cpMax )
  {
    return -2147467259;
  }
  if ( v11.cpMin >= v11.cpMax )
    cpMin = v11.cpMax;
  CMVPEditControl::_GetEndOfTokenString((CMVPEditControl *)this, this[104], cpMin, v8.cpMax, &v10, &v9, 0);
  v5 = v10;
  if ( v11.cpMax > v10 )
    return -2147467259;
  if ( a3 )
    v5 = v9;
  cpMax = v11.cpMin;
  if ( v11.cpMin <= v11.cpMax )
    cpMax = v11.cpMax;
  CMVPEditControl::_GetStartOfLastSegment((CMVPEditControl *)this, this[104], v8.cpMin, cpMax, &v9);
  if ( v9 == v5 )
    return -2147467259;
  a2->cpMin = v9;
  result = 0;
  a2->cpMax = v5;
  return result;
}
