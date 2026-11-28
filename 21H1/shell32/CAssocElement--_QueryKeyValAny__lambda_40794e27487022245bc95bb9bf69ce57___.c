/*
 * XREFs of CAssocElement::_QueryKeyValAny__lambda_40794e27487022245bc95bb9bf69ce57___ @ 0x69988535
 * Callers:
 *     ?_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C76C (-_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ?_FindKeyVal@@YGPBUQUERYKEYVAL@@W4ASSOCQUERY@@PBU1@I@Z @ 0x698D277F (-_FindKeyVal@@YGPBUQUERYKEYVAL@@W4ASSOCQUERY@@PBU1@I@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?QueryValueMuiString@@YGJPAUIQuerySource@@W4ASSOCQUERY@@PBG2PAPAG@Z @ 0x699643BA (-QueryValueMuiString@@YGJPAUIQuerySource@@W4ASSOCQUERY@@PBG2PAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CAssocElement::_QueryKeyValAny__lambda_40794e27487022245bc95bb9bf69ce57___(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        PCWSTR **a6)
{
  int v6; // esi
  _DWORD *KeyVal; // eax
  _DWORD *v8; // ecx
  unsigned __int16 *v9; // eax
  int v10; // ecx
  int v12; // [esp+10h] [ebp-108h]
  unsigned __int16 v13[128]; // [esp+14h] [ebp-104h] BYREF

  v6 = -2147024894;
  KeyVal = _FindKeyVal(a4, &dword_6981CD88, 2u);
  v8 = KeyVal;
  if ( KeyVal )
  {
    v9 = (unsigned __int16 *)KeyVal[1];
    v10 = v8[2];
    v12 = v10;
    if ( (a4 & 0x1000000) == 0 )
    {
      if ( (a4 & 0x800000) != 0 )
        v10 = a5;
      return QueryValueMuiString((int)(*a6)[42], a4, (unsigned int)v9, v10, a6[1]);
    }
    if ( !v9 )
      return QueryValueMuiString((int)(*a6)[42], a4, (unsigned int)v9, v10, a6[1]);
    v6 = StringCchPrintfW((va_list)a4, v13, 128, v9, a5);
    if ( v6 >= 0 )
    {
      v10 = v12;
      v9 = v13;
      return QueryValueMuiString((int)(*a6)[42], a4, (unsigned int)v9, v10, a6[1]);
    }
  }
  return v6;
}
