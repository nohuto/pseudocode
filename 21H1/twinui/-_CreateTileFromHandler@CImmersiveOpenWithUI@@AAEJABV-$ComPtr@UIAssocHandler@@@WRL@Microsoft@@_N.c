/*
 * XREFs of ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x102892DA
 * Callers:
 *     _lambda_7b290990677e129c928a30123abadae4_::operator() @ 0x10283F7D (_lambda_7b290990677e129c928a30123abadae4_--operator().c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x10282B9E (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x10282BCE (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QAE@PAUIAssocHandler@@PAUISharedBitmap@@W4AppCategories@@@Z @ 0x10283CCF (--0ElementData@CImmersiveOpenWithUI@@QAE@PAUIAssocHandler@@PAUISharedBitmap@@W4AppCategories@@@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEJABQAVElement@DirectUI@@@Z @ 0x102849C7 (-DeleteItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$CDef.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x102872FF (-SetSelectedTile@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAVElement@DirectUI@@ABQAUElementData@CImmersiveOpenWithUI@@PAPAU45@@Z @ 0x10287DE5 (-_AddUpdateItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@Direct.c)
 */

int __thiscall CImmersiveOpenWithUI::_CreateTileFromHandler(DirectUI::Element **this, int *a2, bool a3)
{
  struct IAssocHandler *v4; // esi
  int updated; // edi
  int v6; // esi
  struct ISharedBitmap *v7; // edi
  WCHAR *v8; // esi
  int v9; // eax
  DirectUI::Element *v10; // esi
  int *v11; // eax
  int *v12; // ecx
  int *v13; // eax
  int *v14; // ebx
  int v16; // [esp+Ch] [ebp-2Ch] BYREF
  int v17; // [esp+10h] [ebp-28h]
  int v18; // [esp+14h] [ebp-24h]
  unsigned __int16 *v19; // [esp+18h] [ebp-20h] BYREF
  int v20; // [esp+1Ch] [ebp-1Ch]
  int v21; // [esp+20h] [ebp-18h]
  LPWSTR pszPath; // [esp+24h] [ebp-14h] BYREF
  int v23; // [esp+28h] [ebp-10h] BYREF
  LPWSTR v24; // [esp+2Ch] [ebp-Ch] BYREF
  struct ISharedBitmap *v25; // [esp+30h] [ebp-8h] BYREF
  struct DirectUI::Element *v26; // [esp+34h] [ebp-4h] BYREF

  v19 = 0;
  v4 = (struct IAssocHandler *)*a2;
  v20 = 0;
  v21 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
  v20 = -1;
  v21 = -1;
  updated = ((int (__thiscall *)(HRESULT (__stdcall *)(IAssocHandler *, LPWSTR *), struct IAssocHandler *, unsigned __int16 **))v4->lpVtbl->GetUIName)(
              v4->lpVtbl->GetUIName,
              v4,
              &v19);
  if ( updated >= 0 )
    goto LABEL_14;
  v24 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v26 = 0;
  v25 = 0;
  if ( Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(a2, (int *)&v24) >= 0 )
  {
    v6 = (int)v24;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
    v17 = -1;
    v18 = -1;
    if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), v6, &v16) >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
      if ( (int)AssocCreateElement(&CLSID_AssocFixedProgidElement, &_GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v26) >= 0
        && (*(int (__thiscall **)(_DWORD, struct DirectUI::Element *, int))(*(_DWORD *)v26 + 16))(
             *(_DWORD *)(*(_DWORD *)v26 + 16),
             v26,
             v16) >= 0
        && Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v26, (int *)&v25) >= 0 )
      {
        v7 = v25;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
        v20 = -1;
        v21 = -1;
        updated = ((int (__thiscall *)(HRESULT (__stdcall *)(ISharedBitmap *, HBITMAP *), struct ISharedBitmap *, int, _DWORD, unsigned __int16 **))v7->lpVtbl->GetSharedBitmap)(
                    v7->lpVtbl->GetSharedBitmap,
                    v7,
                    34013184,
                    0,
                    &v19);
        if ( updated >= 0 )
        {
          updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                      &v19,
                      &pszPath);
          if ( updated >= 0 )
          {
            v8 = pszPath;
            PathRemoveArgsW(pszPath);
            PathUnquoteSpacesW(v8);
            if ( !PathFileExistsW(v8) && GetLastError() == 2 )
              updated = -2147467259;
            CoTaskMemFree(v8);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  if ( updated >= 0 )
  {
LABEL_14:
    v26 = 0;
    v25 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    v9 = CImmersiveOpenWithUI::_CreateTileForAssocHandler(
           (CImmersiveOpenWithUI *)this,
           (struct IAssocHandler *)*a2,
           v19,
           a3,
           &v26,
           &v25,
           (enum AppCategories *)&v23);
    v10 = v26;
    updated = v9;
    if ( v9 < 0 )
    {
LABEL_43:
      if ( v10 )
        DirectUI::Element::Destroy(v10, 0);
      goto LABEL_45;
    }
    v11 = (int *)operator new(0xCu);
    v12 = std::nothrow;
    if ( v11 )
      v13 = CImmersiveOpenWithUI::ElementData::ElementData(v11, *a2, (int)v25, v23);
    else
      v13 = 0;
    v24 = (LPWSTR)v13;
    pszPath = (LPWSTR)v13;
    if ( !v13 )
    {
      updated = -2147024882;
      goto LABEL_41;
    }
    updated = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (int)(this + 57),
                (int)v12,
                &v26,
                &pszPath,
                (int)v12);
    if ( updated >= 0 )
    {
      if ( (v23 & 1) != 0 )
      {
        updated = DirectUI::Element::Add(this[25], v10);
        if ( updated >= 0 )
        {
          this[50] = (DirectUI::Element *)((char *)this[50] + 1);
          if ( ((_BYTE)this[77] & 1) == 0 )
            CImmersiveOpenWithUI::SetSelectedTile(this, v10);
          goto LABEL_45;
        }
        goto LABEL_40;
      }
      if ( (v23 & 2) != 0 )
      {
        updated = DirectUI::Element::Add(this[27], v10);
        if ( updated >= 0 )
        {
          this[51] = (DirectUI::Element *)((char *)this[51] + 1);
LABEL_45:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
          goto LABEL_46;
        }
      }
      else if ( (v23 & 4) != 0 )
      {
        updated = DirectUI::Element::Add(this[29], v10);
        if ( updated >= 0 )
        {
          this[54] = (DirectUI::Element *)((char *)this[54] + 1);
          goto LABEL_45;
        }
      }
      else if ( (v23 & 0x20) != 0 )
      {
        updated = DirectUI::Element::Add(this[26], v10);
        if ( updated >= 0 )
        {
          this[52] = (DirectUI::Element *)((char *)this[52] + 1);
          goto LABEL_45;
        }
      }
      else if ( (v23 & 0x80u) != 0 || (v23 & 0x40) != 0 )
      {
        updated = DirectUI::Element::Add(this[28], v10);
        if ( updated >= 0 )
        {
          this[53] = (DirectUI::Element *)((char *)this[53] + 1);
          goto LABEL_45;
        }
      }
      else
      {
        updated = DirectUI::Element::Add(this[30], v10);
        if ( updated >= 0 )
        {
          this[55] = (DirectUI::Element *)((char *)this[55] + 1);
          goto LABEL_45;
        }
      }
    }
LABEL_40:
    v24 = pszPath;
LABEL_41:
    CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (int)(this + 57),
      &v26);
    v14 = (int *)v24;
    if ( v24 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v24 + 1);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
      operator delete(v14);
    }
    goto LABEL_43;
  }
LABEL_46:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
  return updated;
}
