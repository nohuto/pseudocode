/*
 * XREFs of ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x10323AEA
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x10323DA0 (-GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x10302A04 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@_NPA_N@Z @ 0x103226CB (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJ.c)
 *     ??$GetAsBoolean@PBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z @ 0x103226FF (--$GetAsBoolean@PBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z.c)
 *     ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x103234C8 (-DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YGJPAUILocationDescription@@ABU_GUID@@PAPAX@Z @ 0x10324628 (-GetValidatedLocationItem@@YGJPAUILocationDescription@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x10324ED9 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 */

HRESULT __fastcall GetDefaultSaveLocation(int a1, void *a2, int a3, _DWORD *a4)
{
  _DWORD *v5; // edi
  const PROPERTYKEY *v6; // esi
  int v7; // eax
  HRESULT AsBoolWith; // esi
  int v9; // edi
  bool v10; // al
  int *v11; // eax
  _DWORD **v12; // eax
  int v14[5]; // [esp-1Ch] [ebp-68h] BYREF
  GUID *v15; // [esp-8h] [ebp-54h]
  int *v16; // [esp-4h] [ebp-50h]
  struct ILocationDescription *v17; // [esp+0h] [ebp-4Ch]
  void **v18; // [esp+4h] [ebp-48h]
  int v19; // [esp+10h] [ebp-3Ch]
  unsigned int v20; // [esp+14h] [ebp-38h] BYREF
  int v21; // [esp+18h] [ebp-34h]
  const PROPERTYKEY *v22; // [esp+1Ch] [ebp-30h]
  int v23; // [esp+20h] [ebp-2Ch]
  int v24; // [esp+24h] [ebp-28h] BYREF
  _DWORD **v25; // [esp+28h] [ebp-24h] BYREF
  _DWORD **v26; // [esp+2Ch] [ebp-20h] BYREF
  _DWORD **v27; // [esp+30h] [ebp-1Ch] BYREF
  int v28; // [esp+34h] [ebp-18h] BYREF
  int v29; // [esp+38h] [ebp-14h] BYREF
  bool v30; // [esp+3Dh] [ebp-Fh] BYREF
  bool v31; // [esp+3Eh] [ebp-Eh] BYREF
  bool v32; // [esp+3Fh] [ebp-Dh] BYREF
  int v33; // [esp+48h] [ebp-4h]

  v5 = a4;
  *a4 = 0;
  v6 = &PKEY_IsDefaultNonOwnerSaveLocation;
  if ( DoesCurrentUserOwnLibrary(a2) )
    v6 = &PKEY_IsDefaultSaveLocation;
  v22 = v6;
  v21 = (int)L"IsFallbackNonOwnerSaveLocation";
  if ( DoesCurrentUserOwnLibrary(a2) )
    v21 = (int)L"IsFallbackSaveLocation";
  v19 = operator==(v6, &PKEY_IsDefaultNonOwnerSaveLocation);
  v25 = 0;
  v33 = 2;
  v26 = 0;
  v27 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a2 + 52))(
         *(_DWORD *)(*(_DWORD *)a2 + 52),
         a2,
         &v20);
  v23 = 0;
  AsBoolWith = v7;
  if ( v20 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_37;
      v29 = 0;
      LOBYTE(v33) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
      AsBoolWith = (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)a2 + 56))(
                     *(_DWORD *)(*(_DWORD *)a2 + 56),
                     a2,
                     v23,
                     &v29);
      if ( AsBoolWith >= 0 && !IsLibraryLocationOwnedByAnotherMachine(v17) )
        break;
LABEL_29:
      LOBYTE(v33) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
      if ( ++v23 >= v20 )
      {
        v5 = a4;
        goto LABEL_31;
      }
    }
    v28 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v28);
    LOBYTE(v33) = 4;
    v9 = v29;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
    AsBoolWith = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v9 + 88))(
                   *(_DWORD *)(*(_DWORD *)v9 + 88),
                   v9,
                   &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v28);
    if ( AsBoolWith < 0
      || (qmemcpy(v14, v22, sizeof(v14)),
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         v14[0],
                         v14[1],
                         v14[2],
                         v14[3],
                         v14[4],
                         (int)v15,
                         &v31),
          AsBoolWith < 0) )
    {
LABEL_28:
      LOBYTE(v33) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
      goto LABEL_29;
    }
    if ( v31 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
      AsBoolWith = GetValidatedLocationItem((struct ILocationDescription *)&v25, (const struct _GUID *)v17, v18);
      goto LABEL_28;
    }
    if ( v25 || v26 )
      goto LABEL_28;
    v24 = 0;
    LOBYTE(v33) = 5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    v16 = &v24;
    v15 = &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422;
    v14[4] = v28;
    AsBoolWith = (**(int (__thiscall ***)(_DWORD, int, GUID *, int *))v28)(
                   **(_DWORD **)v28,
                   v28,
                   &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v24);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolean<unsigned short const *>(v21, &v32);
      if ( AsBoolWith == -2147023728 )
      {
        v10 = 0;
        AsBoolWith = 0;
        v32 = 0;
      }
      else
      {
        v10 = v32;
      }
      if ( AsBoolWith >= 0 )
      {
        if ( v10 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
          v11 = (int *)&v26;
        }
        else
        {
          if ( !v19 )
            goto LABEL_27;
          if ( v27 )
            goto LABEL_27;
          qmemcpy(v14, &PKEY_IsDefaultSaveLocation, sizeof(v14));
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         v14[0],
                         v14[1],
                         v14[2],
                         v14[3],
                         v14[4],
                         (int)v15,
                         &v30);
          if ( AsBoolWith < 0 )
            goto LABEL_27;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
          v11 = (int *)&v27;
        }
        AsBoolWith = GetValidatedLocationItem((struct ILocationDescription *)v11, (const struct _GUID *)v17, v18);
      }
    }
LABEL_27:
    LOBYTE(v33) = 7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    LOBYTE(v33) = 4;
    goto LABEL_28;
  }
LABEL_31:
  if ( AsBoolWith >= 0 )
  {
    v12 = v25;
    if ( v25 || (v12 = v26) != 0 || (v12 = v27) != 0 )
      AsBoolWith = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v12)(
                     **v12,
                     v12,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     v5);
    else
      AsBoolWith = -2144927232;
  }
LABEL_37:
  LOBYTE(v33) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
  LOBYTE(v33) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
  v33 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
  return AsBoolWith;
}
