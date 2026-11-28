/*
 * XREFs of ?QueryString@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C76C (-_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C820 (-QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?QueryValueMuiString@@YGJPAUIQuerySource@@W4ASSOCQUERY@@PBG2PAPAG@Z @ 0x699643BA (-QueryValueMuiString@@YGJPAUIQuerySource@@W4ASSOCQUERY@@PBG2PAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z @ 0x69A6E054 (-GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z.c)
 */

int __stdcall CAssocProgidElement::QueryString(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  int *v7; // ecx
  int v8; // esi
  int String; // esi
  int v10; // eax
  int v11; // eax
  const unsigned __int16 *v13; // [esp+0h] [ebp-48h]
  unsigned __int16 **v14; // [esp+4h] [ebp-44h]
  int v15; // [esp+14h] [ebp-34h] BYREF
  int v16; // [esp+18h] [ebp-30h]
  int v17; // [esp+1Ch] [ebp-2Ch]
  int v18; // [esp+20h] [ebp-28h] BYREF
  int v19; // [esp+24h] [ebp-24h]
  int v20; // [esp+28h] [ebp-20h]
  int v21; // [esp+2Ch] [ebp-1Ch] BYREF
  int v22; // [esp+30h] [ebp-18h]
  int v23; // [esp+34h] [ebp-14h]
  int v24; // [esp+44h] [ebp-4h]

  v4 = a3;
  if ( a2 != 1507328 || !*(_DWORD *)(a1 + 160) )
  {
LABEL_14:
    String = CAssocShellElement::QueryString(a1, a2, v4, a4);
    if ( String < 0 )
      return CAssocProgidElement::_QueryStringFallback(a1 - 4, a2, a3, a4);
    return String;
  }
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
  v5 = *(_DWORD *)(a1 + 160);
  v22 = -1;
  v23 = -1;
  v6 = QueryValueMuiString(v5, 1507328, 0, L"FriendlyTypeName", &v21);
  v7 = *(int **)(a1 + 160);
  v8 = *v7;
  if ( v6 < 0 )
  {
    String = (*(int (__thiscall **)(_DWORD, int *, _DWORD, _DWORD, _DWORD *))(v8 + 16))(
               *(_DWORD *)(v8 + 16),
               v7,
               0,
               0,
               a4);
  }
  else
  {
    if ( (*(int (__thiscall **)(_DWORD, int *, _DWORD, const wchar_t *))(v8 + 28))(
           *(_DWORD *)(v8 + 28),
           v7,
           0,
           L"Action Protocol") < 0 )
      goto LABEL_10;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    LOBYTE(v24) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
    v16 = -1;
    v17 = -1;
    String = GetContactServiceDisplayNameForContractId(v13, v14);
    if ( String >= 0 )
    {
      v18 = 0;
      v19 = 0;
      v20 = 0;
      LOBYTE(v24) = 2;
      String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (int)&v18,
                 (int)L"%s %s",
                 v21,
                 v15);
      if ( String >= 0 )
      {
        v10 = v18;
        v18 = 0;
        v20 = 0;
        v19 = 0;
        *a4 = v10;
      }
      LOBYTE(v24) = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
    }
    LOBYTE(v24) = 4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
    if ( String < 0 )
    {
LABEL_10:
      v11 = v21;
      String = 0;
      v21 = 0;
      v23 = 0;
      v22 = 0;
      *a4 = v11;
    }
  }
  v24 = 5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
  v24 = -1;
  if ( String < 0 )
  {
    v4 = a3;
    goto LABEL_14;
  }
  return String;
}
