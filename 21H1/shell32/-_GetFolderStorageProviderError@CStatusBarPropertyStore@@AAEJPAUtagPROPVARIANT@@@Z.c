/*
 * XREFs of ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2A57
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698BEF40 (-GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YG_NPAUIShellItem@@W4ItemSyncStatus@@PAPAG@Z @ 0x69999865 (-VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YG_NPAUIShellItem@@W4ItemSyncStatus@@PAP.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CStatusBarPropertyStore::_GetFolderStorageProviderError(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  int inited; // esi
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, _DWORD, _DWORD *); // edi
  const unsigned __int16 *v6; // [esp+0h] [ebp-34h]
  struct tagPROPVARIANT *v7; // [esp+4h] [ebp-30h]
  int v8; // [esp+14h] [ebp-20h] BYREF
  int v9; // [esp+18h] [ebp-1Ch]
  int v10; // [esp+1Ch] [ebp-18h]
  _DWORD v11[4]; // [esp+20h] [ebp-14h] BYREF
  int v12; // [esp+30h] [ebp-4h]

  inited = -2147467259;
  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  if ( *((_DWORD *)this + 7) == 1 )
  {
    v11[0] = 0;
    v12 = 0;
    v3 = *((_DWORD *)this + 6);
    v4 = *(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD *))(*(_DWORD *)v3 + 32);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v11);
    inited = v4(v4, v3, 0, v11);
    if ( inited >= 0 )
    {
      inited = -2147023728;
      v8 = 0;
      v9 = 0;
      v10 = 0;
      LOBYTE(v12) = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
      v9 = -1;
      v10 = -1;
      SyncEngineStatusUtils::VerifyItemSyncStatusInformation(v11[0], &v8);
      if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v8) )
        inited = InitPropVariantFromString(v6, v7);
      LOBYTE(v12) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v11);
  }
  return inited;
}
