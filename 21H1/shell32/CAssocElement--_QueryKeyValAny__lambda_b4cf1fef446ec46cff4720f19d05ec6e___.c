/*
 * XREFs of CAssocElement::_QueryKeyValAny__lambda_b4cf1fef446ec46cff4720f19d05ec6e___ @ 0x699885F6
 * Callers:
 *     ?QueryGuid@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x698D22B0 (-QueryGuid@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FindKeyVal@@YGPBUQUERYKEYVAL@@W4ASSOCQUERY@@PBU1@I@Z @ 0x698D277F (-_FindKeyVal@@YGPBUQUERYKEYVAL@@W4ASSOCQUERY@@PBU1@I@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAssocElement::_QueryKeyValAny__lambda_b4cf1fef446ec46cff4720f19d05ec6e___(
        int a1,
        int a2,
        int a3,
        int a4,
        va_list a5,
        _DWORD *a6)
{
  int v6; // esi
  _DWORD *KeyVal; // eax
  int v8; // ecx
  unsigned __int16 *v9; // edx
  va_list v10; // ebx
  unsigned __int16 v12[128]; // [esp+Ch] [ebp-104h] BYREF

  v6 = -2147024894;
  KeyVal = _FindKeyVal(a4, &dword_6981CD88, 2u);
  if ( KeyVal )
  {
    v9 = (unsigned __int16 *)KeyVal[1];
    v10 = (va_list)KeyVal[2];
    if ( (v8 & 0x1000000) == 0 )
    {
      if ( (v8 & 0x800000) != 0 )
        v10 = a5;
      return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, va_list, _DWORD))(**(_DWORD **)(*a6 + 168) + 24))(
               *(_DWORD *)(**(_DWORD **)(*a6 + 168) + 24),
               *(_DWORD *)(*a6 + 168),
               v9,
               v10,
               a6[1]);
    }
    if ( !v9 )
      return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, va_list, _DWORD))(**(_DWORD **)(*a6 + 168) + 24))(
               *(_DWORD *)(**(_DWORD **)(*a6 + 168) + 24),
               *(_DWORD *)(*a6 + 168),
               v9,
               v10,
               a6[1]);
    v6 = StringCchPrintfW(a5, v12, 128, v9, a5);
    if ( v6 >= 0 )
    {
      v9 = v12;
      return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, va_list, _DWORD))(**(_DWORD **)(*a6 + 168) + 24))(
               *(_DWORD *)(**(_DWORD **)(*a6 + 168) + 24),
               *(_DWORD *)(*a6 + 168),
               v9,
               v10,
               a6[1]);
    }
  }
  return v6;
}
