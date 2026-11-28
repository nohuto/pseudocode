/*
 * XREFs of ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x69C139BA
 * Callers:
 *     ?GetDefaultSaveLocationPropertyKey@@YGABU_tagpropertykey@@W4DSLFLAGS@@PAUILibraryDescription@@@Z @ 0x69C14049 (-GetDefaultSaveLocationPropertyKey@@YGABU_tagpropertykey@@W4DSLFLAGS@@PAUILibraryDescription@@@Z.c)
 *     ?GetFallbackSaveLocationPropertyName@@YGPBGW4DSLFLAGS@@PAUILibraryDescription@@@Z @ 0x69C1406A (-GetFallbackSaveLocationPropertyName@@YGPBGW4DSLFLAGS@@PAUILibraryDescription@@@Z.c)
 *     ?_IsValidSaveLocation@@YGHPAUILibraryDescription@@PAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x69CA475C (-_IsValidSaveLocation@@YGHPAUILibraryDescription@@PAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     _ShouldAllowLibraryEditing@8 @ 0x69CA5E34 (_ShouldAllowLibraryEditing@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x698D9CEA (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __thiscall DoesCurrentUserOwnLibrary(void *this)
{
  BOOL v2; // ebx
  int (__thiscall *v3)(_DWORD, void *, _DWORD, GUID *, int *); // esi
  int v4; // ecx
  int v6[5]; // [esp-18h] [ebp-48h] BYREF
  LPCWSTR pszStr1; // [esp+14h] [ebp-1Ch] BYREF
  LPCWSTR pszStr2; // [esp+18h] [ebp-18h] BYREF
  int v9[5]; // [esp+1Ch] [ebp-14h] BYREF

  v9[0] = 0;
  v2 = 1;
  v9[4] = 0;
  v3 = *(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, int *))(*(_DWORD *)this + 48);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v9);
  if ( v3(v3, this, 0, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v9) >= 0 )
  {
    qmemcpy(v6, &PKEY_OwnerSID, sizeof(v6));
    if ( wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           v6[0],
           v6[1],
           v6[2],
           v6[3],
           v6[4],
           (unsigned __int16 **)&pszStr1) >= 0 )
    {
      if ( SHGetUserSid(v4, (LPWSTR *)&pszStr2) >= 0 )
      {
        v2 = StrCmpICW(pszStr1, pszStr2) == 0;
        LocalFree((HLOCAL)pszStr2);
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v9);
  return v2;
}
