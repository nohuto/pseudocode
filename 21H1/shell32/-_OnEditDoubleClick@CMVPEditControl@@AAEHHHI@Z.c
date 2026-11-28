/*
 * XREFs of ?_OnEditDoubleClick@CMVPEditControl@@AAEHHHI@Z @ 0x69B3CA7C
 * Callers:
 *     ?_OnEditMouseButton@CMVPEditControl@@AAEHIIHH@Z @ 0x69B3CE56 (-_OnEditMouseButton@CMVPEditControl@@AAEHIIHH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ @ 0x69B3B566 (-_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BEF6 (-_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 */

int __thiscall CMVPEditControl::_OnEditDoubleClick(HWND *this, LONG a2, LONG a3, unsigned int a4)
{
  int v5; // esi
  WPARAM v7; // [esp-8h] [ebp-24h]
  LPARAM v8; // [esp+0h] [ebp-1Ch]
  struct _charrange v9; // [esp+8h] [ebp-14h] BYREF
  struct _charrange v10; // [esp+10h] [ebp-Ch] BYREF

  v5 = 0;
  CMVPEditControl::_GetTokenSelRange(this, &v10);
  if ( v10.cpMin != v10.cpMax )
  {
    CMVPEditControl::_ExpandSelectedTokens((CMVPEditControl *)this);
    v10.cpMin = a2;
    v10.cpMax = a3;
    HIDWORD(v7) = &v10;
    LODWORD(v7) = 0;
    v9.cpMin = SendMessageW(this[54], 0xD7u, v7, v8);
    v9.cpMax = v9.cpMin;
    CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v9);
    return 1;
  }
  return v5;
}
