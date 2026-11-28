/*
 * XREFs of ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x69BD91CD
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UAGJPBGK@Z @ 0x69BD9290 (-IsMemberOf@CBaseOverlayHandler@@UAGJPBGK@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z @ 0x69CB8DD6 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x698CB2B4 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTO.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x698D9CEA (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x69AB7B8E (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?IsBuiltInStorageProvider@@YG_NPBG@Z @ 0x69BD9142 (-IsBuiltInStorageProvider@@YG_NPBG@Z.c)
 */

bool __usercall IsItemUnderStorageProvider@<al>(int a1@<edx>, int a2@<ecx>, int a3@<ebp>)
{
  const WCHAR *v3; // eax
  bool v4; // al
  int v6[5]; // [esp-5Ch] [ebp-5Ch] BYREF
  unsigned int v7; // [esp-48h] [ebp-48h]
  int v8; // [esp-8h] [ebp-8h]
  int v9; // [esp-4h] [ebp-4h]

  v9 = 8;
  v8 = 32;
  *(_DWORD *)(a3 - 44) = a1;
  *(_DWORD *)(a3 - 40) = 0;
  *(_DWORD *)(a3 - 36) = 0;
  *(_DWORD *)(a3 - 32) = 0;
  *(_DWORD *)(a3 - 28) = 0;
  *(_DWORD *)(a3 - 4) = 0;
  *(_DWORD *)(a3 - 24) = 0;
  v7 = 8;
  v6[4] = a2;
  *(_BYTE *)(a3 - 4) = 1;
  if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (void *)(a3 - 24),
         (int (__thiscall ***)(_DWORD, void *, GUID *, void **))v6[4],
         v7) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a3 - 36);
    *(_DWORD *)(a3 - 32) = -1;
    *(_DWORD *)(a3 - 28) = -1;
    qmemcpy(v6, &PKEY_StorageProviderId, sizeof(v6));
    if ( wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           v6[0],
           v6[1],
           v6[2],
           v6[3],
           v6[4],
           (unsigned __int16 **)(a3 - 36)) >= 0 )
    {
      v3 = *(const WCHAR **)(a3 - 44);
      if ( v3 )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const unsigned __int16 **)(a3 - 36),
               v3,
               -1) == 2;
      else
        v4 = IsBuiltInStorageProvider(*(const WCHAR **)(a3 - 36)) == 0;
      *(_BYTE *)(a3 - 40) = v4;
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)(a3 - 24));
  *(_DWORD *)(a3 - 4) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a3 - 36);
  return *(_BYTE *)(a3 - 40);
}
