/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x69BE6B9F
 * Callers:
 *     ?Save@CApplicationTileInformation@@UAGJPAUIStream@@H@Z @ 0x69BE5A90 (-Save@CApplicationTileInformation@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x698B0446 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIPers.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AAEJABVCPropertyStoreHelper@@AAV2@K@Z @ 0x69BE6135 (-_CopyFlags@CApplicationTileInformation@@AAEJABVCPropertyStoreHelper@@AAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YGJABU_tagpropertykey@@GPAUIPropertyStore@@1_N@Z @ 0x69BE61E5 (-_CopyPropertyIfPresent@@YGJABU_tagpropertykey@@GPAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ @ 0x69BE640D (-_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AAEJPAUIUnknown@@PAUIStream@@@Z @ 0x69BE6B03 (-_PersistToStream@CApplicationTileInformation@@AAEJPAUIUnknown@@PAUIStream@@@Z.c)
 */

HRESULT __thiscall CApplicationTileInformation::_SerializeAppInfo(
        CApplicationTileInformation *this,
        struct IStream *a2,
        int a3)
{
  CApplicationTileInformation *v3; // edi
  HRESULT v4; // esi
  int v5; // ecx
  CApplicationTileInformation *v6; // ecx
  int v7; // eax
  int *v8; // edx
  struct IPropertyStore *v9; // eax
  int v10; // ecx
  __int16 v11; // cx
  bool v12; // ch
  bool v13; // dl
  char v14; // cl
  __int16 v15; // dx
  int v16; // eax
  unsigned __int16 **v17; // ecx
  const void *v18; // ecx
  int v20[5]; // [esp-18h] [ebp-74h] BYREF
  struct IPropertyStore *v21; // [esp+0h] [ebp-5Ch]
  bool v22; // [esp+4h] [ebp-58h]
  struct IStream *v23; // [esp+10h] [ebp-4Ch]
  int v24; // [esp+14h] [ebp-48h]
  int v25; // [esp+18h] [ebp-44h]
  CApplicationTileInformation *v26; // [esp+1Ch] [ebp-40h]
  HRESULT v27; // [esp+20h] [ebp-3Ch]
  unsigned __int16 *v28; // [esp+24h] [ebp-38h] BYREF
  int v29; // [esp+28h] [ebp-34h]
  int v30; // [esp+2Ch] [ebp-30h]
  unsigned __int16 *v31; // [esp+30h] [ebp-2Ch] BYREF
  int v32; // [esp+34h] [ebp-28h]
  int v33; // [esp+38h] [ebp-24h]
  void *ppv; // [esp+3Ch] [ebp-20h] BYREF
  void *v35; // [esp+40h] [ebp-1Ch] BYREF
  CApplicationTileInformation *v36; // [esp+44h] [ebp-18h] BYREF
  struct _tagpropertykey *v37[4]; // [esp+48h] [ebp-14h] BYREF
  int v38; // [esp+58h] [ebp-4h]

  v3 = this;
  v26 = this;
  v23 = a2;
  v4 = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( v4 < 0 )
    return v4;
  ppv = 0;
  v38 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  v4 = SHCoCreateInstance(0, &CLSID_ShellLink, 0, &_GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  if ( v4 < 0 )
    goto LABEL_71;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(*((const unsigned __int16 **)v3 + 8));
  if ( !*((_DWORD *)v3 + 17) )
  {
    v35 = 0;
    LOBYTE(v38) = 2;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v35);
    v4 = SHCoCreateInstance(0, &CLSID_ShellLink, 0, &_GUID_000214f9_0000_0000_c000_000000000046, &v35);
    if ( v4 >= 0 )
    {
      v37[0] = 0;
      LOBYTE(v38) = 3;
      v4 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>((_DWORD ***)&v35, (int)v37);
      v27 = v4;
      if ( v4 >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, struct _tagpropertykey *, struct IStream *))(v37[0]->fmtid.Data1 + 20))(
               *(_DWORD *)(v37[0]->fmtid.Data1 + 20),
               v37[0],
               v23) < 0 )
        {
          v4 = v27;
        }
        else
        {
          v36 = 0;
          LOBYTE(v38) = 4;
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v36);
          v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, CApplicationTileInformation **))v35)(
                 **(_DWORD **)v35,
                 v35,
                 &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v36);
          if ( v4 >= 0 )
            v4 = CApplicationTileInformation::_CopyFlags(
                   v6,
                   (const struct CPropertyStoreHelper *)&v36,
                   (CApplicationTileInformation *)((char *)v3 + 44),
                   2u);
          LOBYTE(v38) = 5;
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v36);
        }
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v37);
    }
    LOBYTE(v38) = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v35);
  }
  if ( v4 < 0 )
    goto LABEL_66;
  v37[0] = 0;
  LOBYTE(v38) = 6;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v37);
  v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct _tagpropertykey **))ppv)(
         **(_DWORD **)ppv,
         ppv,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         v37);
  v27 = v4;
  if ( v4 < 0 )
    goto LABEL_65;
  v7 = *((_DWORD *)v3 + 17);
  v8 = dword_698298D8;
  if ( v7 )
    v8 = dword_69829A88;
  v36 = (CApplicationTileInformation *)v8;
  v9 = (struct IPropertyStore *)(v7 != 0 ? 31 : 18);
  v10 = 0;
  v35 = v9;
  v24 = 0;
  while ( v10 < (int)v9 )
  {
    v11 = *((_WORD *)v8 - 4);
    v25 = 29;
    v12 = v11 != 29 || *v8 == 13;
    if ( *v8 != 8 )
    {
      v13 = 1;
      v3 = v26;
      if ( *(_DWORD *)v36 == 9 )
      {
        v14 = 0;
LABEL_30:
        if ( !v12 || !v13 || !v14 )
          goto LABEL_60;
        if ( *(_DWORD *)v36 == 13 )
          v15 = 19;
        else
          v15 = *((_WORD *)v36 - 4);
        if ( *(_DWORD *)v36 == 13 )
        {
          v16 = CApplicationTileInformation::_CopyFlags(
                  v36,
                  (CApplicationTileInformation *)((char *)v3 + 44),
                  (struct CPropertyStoreHelper *)v37,
                  *((_DWORD *)v3 + 15));
          goto LABEL_58;
        }
        if ( *(_DWORD *)v36 == 9 )
        {
          v28 = 0;
          v29 = 0;
          v30 = 0;
          LOBYTE(v38) = 7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
          v29 = -1;
          v30 = -1;
          qmemcpy(v20, &PKEY_Link_TargetParsingPath, sizeof(v20));
          v3 = v26;
          if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 (_DWORD *)v26 + 11,
                 v20[0],
                 v20[1],
                 v20[2],
                 v20[3],
                 v20[4],
                 &v28) < 0 )
          {
            v4 = v27;
          }
          else
          {
            v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *))(*(_DWORD *)ppv + 80))(
                   *(_DWORD *)(*(_DWORD *)ppv + 80),
                   ppv,
                   v28);
            v27 = v4;
          }
          LOBYTE(v38) = 8;
          v17 = &v28;
LABEL_43:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v17);
          LOBYTE(v38) = 6;
LABEL_59:
          v9 = (struct IPropertyStore *)v35;
          goto LABEL_60;
        }
        if ( *(_DWORD *)v36 != 10 )
        {
          LOBYTE(v9) = *(_DWORD *)v36 == 11 || *((_DWORD *)v3 + 17) != 3 && *(_DWORD *)v36 == 2;
          v16 = _CopyPropertyIfPresent(
                  v15,
                  *((const void **)v36 - 1),
                  *((const struct _tagpropertykey **)v3 + 11),
                  (int *)v37[0],
                  v9,
                  v21,
                  v22);
LABEL_58:
          v4 = v16;
          v27 = v16;
          goto LABEL_59;
        }
        v18 = (const void *)*((_DWORD *)v36 - 1);
        v25 = (int)v3 + 44;
        v4 = _CopyPropertyIfPresent(v15, v18, *((const struct _tagpropertykey **)v3 + 11), (int *)v37[0], 0, v21, v22);
        v27 = v4;
        if ( v4 < 0 )
          goto LABEL_59;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        LOBYTE(v38) = 9;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
        v32 = -1;
        v33 = -1;
        qmemcpy(v20, &PKEY_AppUserModel_ActivationContext, sizeof(v20));
        if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               (_DWORD *)v25,
               v20[0],
               v20[1],
               v20[2],
               v20[3],
               v20[4],
               &v31) < 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
          v32 = -1;
          v33 = -1;
          qmemcpy(v20, &PKEY_AppUserModel_ActivationContext, sizeof(v20));
          v3 = v26;
          v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 (_DWORD *)v26 + 13,
                 v20[0],
                 v20[1],
                 v20[2],
                 v20[3],
                 v20[4],
                 &v31);
          v27 = v4;
          if ( v4 >= 0 )
          {
LABEL_50:
            v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *))(*(_DWORD *)ppv + 44))(
                   *(_DWORD *)(*(_DWORD *)ppv + 44),
                   ppv,
                   v31);
            v27 = v4;
          }
          LOBYTE(v38) = 10;
          v17 = &v31;
          goto LABEL_43;
        }
        v3 = v26;
        goto LABEL_50;
      }
      v8 = (int *)v36;
    }
    v14 = 1;
    v13 = *v8 != 8;
    v9 = (struct IPropertyStore *)v35;
    if ( *(_DWORD *)v36 != -1 )
      goto LABEL_30;
LABEL_60:
    v10 = v24 + 1;
    v8 = (int *)((char *)v36 + 24);
    ++v24;
    v36 = (CApplicationTileInformation *)((char *)v36 + 24);
    if ( v4 < 0 )
      break;
  }
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, struct _tagpropertykey *))(v37[0]->fmtid.Data1 + 28))(
           *(_DWORD *)(v37[0]->fmtid.Data1 + 28),
           v37[0]);
    if ( v4 >= 0 && *((_DWORD *)v3 + 17) == 3 )
      _CopyPropertyIfPresent(31, PKEY_AppUserModel_PackageFullName, v37[0], *((int **)v3 + 11), 0, v21, v22);
  }
LABEL_65:
  LOBYTE(v38) = 11;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v37);
  LOBYTE(v38) = 0;
LABEL_66:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)TileManagement_AppTileInfo_PopulateShortcut_Stop,
      v4);
  if ( v4 < 0
    || (v4 = CApplicationTileInformation::_PersistToStream((const unsigned __int16 **)v3, (struct IUnknown *)ppv, v23),
        v4 < 0) )
  {
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((_DWORD *)v3 + 13);
  }
LABEL_71:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  return v4;
}
