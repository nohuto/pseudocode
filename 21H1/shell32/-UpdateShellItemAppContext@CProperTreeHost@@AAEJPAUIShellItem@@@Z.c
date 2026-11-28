/*
 * XREFs of ?UpdateShellItemAppContext@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x698D9B93
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z @ 0x698D9AC7 (-_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x698CB2B4 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTO.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x698D9CEA (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     BindCtx_CreateWithObjectParam_8 @ 0x69BF47DE (BindCtx_CreateWithObjectParam_8.c)
 */

void *__thiscall CProperTreeHost::UpdateShellItemAppContext(CProperTreeHost *this, struct IShellItem *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // edi
  int (__thiscall *v5)(_DWORD, void *, GUID *, void **); // esi
  int v7[5]; // [esp-18h] [ebp-54h] BYREF
  unsigned int v8; // [esp+0h] [ebp-3Ch]
  const char *v9; // [esp+4h] [ebp-38h]
  int v10; // [esp+8h] [ebp-34h]
  void *v11; // [esp+10h] [ebp-2Ch]
  unsigned __int16 *v12; // [esp+14h] [ebp-28h] BYREF
  int v13; // [esp+18h] [ebp-24h]
  int v14; // [esp+1Ch] [ebp-20h]
  int v15; // [esp+20h] [ebp-1Ch] BYREF
  unsigned int v16; // [esp+24h] [ebp-18h] BYREF
  void *v17[4]; // [esp+28h] [ebp-14h] BYREF
  int v18; // [esp+38h] [ebp-4h]

  v11 = a2;
  v15 = 0;
  v18 = 0;
  v2 = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v15, a2, 8u);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    LOBYTE(v18) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
    v13 = -1;
    v14 = -1;
    qmemcpy(v7, &PKEY_AppUserModel_ID, sizeof(v7));
    if ( wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           v7[0],
           v7[1],
           v7[2],
           v7[3],
           v7[4],
           &v12) >= 0
      && v12 )
    {
      v16 = 0;
      LOBYTE(v18) = 2;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v16);
      if ( BindCtx_CreateWithObjectParam_8(&v16) >= 0 )
      {
        v17[0] = 0;
        v4 = v11;
        LOBYTE(v18) = 3;
        v5 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v11;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v17);
        v3 = (void *)v5(v5, v4, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v17);
        if ( (int)v3 < 0
          || (v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v17[0] + 48))(
                             *(_DWORD *)(*(_DWORD *)v17[0] + 48),
                             v17[0],
                             v16),
              (int)v3 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
            v3,
            v8,
            v9,
            v10);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v17);
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v16);
LABEL_12:
          LOBYTE(v18) = 4;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
          goto LABEL_13;
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v17);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v16);
    }
    v3 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp", v2, v8, v9, v10);
LABEL_13:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v15);
  return v3;
}
