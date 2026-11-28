/*
 * XREFs of ?_GetNextSegment@CMVPEditControl@@AAEHPBGPAU_charrange@@@Z @ 0x69B3BD18
 * Callers:
 *     ?PreCreate@CMVPEditControl@@UAGJXZ @ 0x69B3A280 (-PreCreate@CMVPEditControl@@UAGJXZ.c)
 * Callees:
 *     ?_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z @ 0x69B3BB83 (-_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z.c)
 */

int __thiscall CMVPEditControl::_GetNextSegment(PCWSTR *this, LPCWSTR lpString, struct _charrange *a3)
{
  int v4; // edi
  int v5; // esi
  int v6; // eax
  int v8; // [esp+10h] [ebp-4h] BYREF

  v4 = 0;
  v5 = lstrlenW(lpString);
  CMVPEditControl::_GetEndOfTokenString(this, lpString, a3->cpMax, v5 + 1, 0, &v8, 0);
  v6 = v8;
  if ( v8 < v5 )
  {
    a3->cpMin = v8;
    CMVPEditControl::_GetEndOfTokenString(this, lpString, v6, v5 + 1, &a3->cpMax, 0, 0);
    return 1;
  }
  return v4;
}
