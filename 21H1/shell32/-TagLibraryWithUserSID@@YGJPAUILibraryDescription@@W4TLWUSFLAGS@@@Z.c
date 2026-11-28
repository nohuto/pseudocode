/*
 * XREFs of ?TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x69A93FB9
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YGXXZ @ 0x69A94E2B (-_UpdateSIDsOnLibraries@@YGXXZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShellItemArray@@3@Z @ 0x69CA4416 (-SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShel.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x698D9CEA (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69A83BC3 (-Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 */

signed int __fastcall TagLibraryWithUserSID(int a1, int a2)
{
  int v2; // edi
  signed int v3; // esi
  int (__thiscall *v4)(_DWORD, int, int, GUID *, int *); // esi
  BOOL v5; // ebx
  int v6; // eax
  int v8[5]; // [esp-18h] [ebp-60h] BYREF
  struct tagPROPVARIANT v9; // [esp+10h] [ebp-38h] BYREF
  int v10; // [esp+24h] [ebp-24h]
  LPCWSTR pszStr2; // [esp+28h] [ebp-20h] BYREF
  int v12; // [esp+2Ch] [ebp-1Ch]
  LPCWSTR pszStr1; // [esp+30h] [ebp-18h] BYREF
  int v14[5]; // [esp+34h] [ebp-14h] BYREF

  v12 = a2;
  v2 = a1;
  v10 = a1;
  v3 = SHGetUserSid(a1, (LPWSTR *)&pszStr1);
  if ( v3 >= 0 )
  {
    v14[0] = 0;
    v14[4] = 0;
    v4 = *(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v2 + 48);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v14);
    v3 = v4(v4, v2, 17, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v14);
    if ( v3 >= 0 )
    {
      v5 = 1;
      if ( (v12 & 6) != 0 )
      {
        qmemcpy(v8, &PKEY_OwnerSID, sizeof(v8));
        v6 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               v8[0],
               v8[1],
               v8[2],
               v8[3],
               v8[4],
               (unsigned __int16 **)&pszStr2);
        v3 = v6;
        if ( v6 < 0 )
          v3 = v6 != -2147023728 ? v6 : 0;
        else
          v5 = 0;
        if ( v3 >= 0 && !v5 && (v12 & 4) != 0 )
          v5 = StrCmpICW(pszStr1, pszStr2) != 0;
        CoTaskMemFree((LPVOID)pszStr2);
        v2 = v10;
      }
      if ( v3 >= 0 )
      {
        if ( v5 )
        {
          v9.vt = 31;
          v9.lVal = (LONG)pszStr1;
          v3 = wil::PropertyStoreHelper::Set((wil::PropertyStoreHelper *)v14, &PKEY_OwnerSID, &v9);
        }
        else
        {
          v3 = 1;
        }
        if ( v3 >= 0 && (v12 & 1) == 0 )
          v3 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 72))(*(_DWORD *)(*(_DWORD *)v2 + 72), v2);
      }
    }
    LocalFree((HLOCAL)pszStr1);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v14);
  }
  return v3;
}
