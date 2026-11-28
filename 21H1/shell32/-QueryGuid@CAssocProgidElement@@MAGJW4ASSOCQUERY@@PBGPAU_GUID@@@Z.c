/*
 * XREFs of ?QueryGuid@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x698D22B0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryGuid@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x698D22F0 (-QueryGuid@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z.c)
 *     CAssocElement::_QueryKeyValAny__lambda_b4cf1fef446ec46cff4720f19d05ec6e___ @ 0x699885F6 (CAssocElement--_QueryKeyValAny__lambda_b4cf1fef446ec46cff4720f19d05ec6e___.c)
 */

int __stdcall CAssocProgidElement::QueryGuid(int a1, int a2, int a3, int a4)
{
  int result; // eax
  int v5; // [esp-18h] [ebp-2Ch]
  int v6; // [esp-14h] [ebp-28h]
  int v7; // [esp-10h] [ebp-24h]
  _DWORD v8[2]; // [esp+8h] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-4h]

  v9 = a4;
  result = CAssocShellElement::QueryGuid(a1, a2, a3, a4);
  if ( result < 0 && a2 < 0 )
  {
    if ( *(_DWORD *)(a1 + 164) )
    {
      v8[0] = a1 - 4;
      v8[1] = v9;
      return CAssocElement::_QueryKeyValAny__lambda_b4cf1fef446ec46cff4720f19d05ec6e___(v5, v6, v7, a2, a3, v8);
    }
  }
  return result;
}
