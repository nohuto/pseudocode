/*
 * XREFs of ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x102892DA (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x100A1A7B (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CGJPBG0PAH@Z @ 0x1013F8CD (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CGJPBG0PAH@Z.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x10282C2E (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 *     ?AssocElementQueryExists@@YG_NPBG0@Z @ 0x10284186 (-AssocElementQueryExists@@YG_NPBG0@Z.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z @ 0x1028490C (-DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AAEJPBGPAUIAssocHandler@@PAVElement@DirectUI@@@Z @ 0x10286F74 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AAEJPBGPAUIAssocHandler@@PAVElement@DirectUI@@@Z.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAVElement@DirectUI@@@Z @ 0x1028705B (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAVElement@DirectUI@@@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z @ 0x102875BC (-SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAG@Z @ 0x10287D6A (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAG@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 */

int __thiscall CImmersiveOpenWithUI::_CreateTileForAssocHandler(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        const unsigned __int16 *a3,
        bool a4,
        struct DirectUI::Element **a5,
        struct ISharedBitmap **a6,
        enum AppCategories *a7)
{
  int v8; // ebx
  CImmersiveOpenWithUI *v9; // ecx
  int v10; // esi
  int (__thiscall *v11)(_DWORD, _DWORD, void *, int, struct DirectUI::Element **); // ecx
  struct IAssocHandler *v12; // esi
  void *v13; // eax
  void *v14; // eax
  int v15; // ebx
  const WCHAR *v16; // eax
  const WCHAR *v17; // esi
  const WCHAR *v18; // eax
  struct ISharedBitmap *v19; // eax
  const WCHAR *FileNameW; // [esp+34h] [ebp-64h]
  double v22; // [esp+40h] [ebp-58h]
  int v23; // [esp+48h] [ebp-50h]
  struct DirectUI::Element *v24; // [esp+4Ch] [ebp-4Ch] BYREF
  struct ISharedBitmap *v25; // [esp+50h] [ebp-48h] BYREF
  int v26; // [esp+54h] [ebp-44h]
  void *ppv; // [esp+58h] [ebp-40h] BYREF
  int v28; // [esp+5Ch] [ebp-3Ch] BYREF
  int v29; // [esp+60h] [ebp-38h] BYREF
  int v30; // [esp+64h] [ebp-34h] BYREF
  int v31; // [esp+68h] [ebp-30h] BYREF
  int Color; // [esp+6Ch] [ebp-2Ch] BYREF
  unsigned __int16 v33[2]; // [esp+70h] [ebp-28h] BYREF
  LPCWCH lpString2; // [esp+74h] [ebp-24h] BYREF
  int v35; // [esp+78h] [ebp-20h]
  int v36; // [esp+7Ch] [ebp-1Ch]
  PCWSTR pszItem; // [esp+80h] [ebp-18h] BYREF
  int v38; // [esp+84h] [ebp-14h]
  int v39; // [esp+88h] [ebp-10h]
  LPCWSTR pszPath; // [esp+8Ch] [ebp-Ch] BYREF
  int v41; // [esp+90h] [ebp-8h]
  int v42; // [esp+94h] [ebp-4h]
  void *retaddr; // [esp+9Ch] [ebp+4h]

  v8 = -2147467259;
  v26 = -2147467259;
  *a5 = 0;
  lpString2 = 0;
  v35 = 0;
  v36 = 0;
  *a6 = 0;
  *(_DWORD *)a7 = 8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
  v35 = -1;
  v36 = -1;
  CImmersiveOpenWithUI::TryGetProgIdFromHandler(v9, a2, (unsigned __int16 **)&lpString2);
  if ( (*((_BYTE *)this + 276) & 8) == 0
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&lpString2)
    || CompareStringOrdinal(*((LPCWCH *)this + 44), -1, lpString2, -1, 1) != 2
    || AssocElementQueryExists(*((_DWORD *)this + 44), (int)L"Url Protocol") )
  {
    v24 = 0;
    pszItem = 0;
    v38 = 0;
    v39 = 0;
    v29 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IAssocHandler *, const IID *const, void **), struct IAssocHandler *, GUID *, int *))a2->lpVtbl->QueryInterface)(
           a2->lpVtbl->QueryInterface,
           a2,
           &_GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
           &v29) < 0 )
    {
      v12 = a2;
    }
    else
    {
      ppv = 0;
      v10 = v29;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszItem);
      v38 = -1;
      v39 = -1;
      if ( (*(int (__thiscall **)(_DWORD, int, PCWSTR *))(*(_DWORD *)v10 + 16))(
             *(_DWORD *)(*(_DWORD *)v10 + 16),
             v10,
             &pszItem) < 0
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&pszItem)
        || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv),
            SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              pszItem,
              &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &ppv) < 0) )
      {
        v12 = a2;
      }
      else
      {
        v11 = *(int (__thiscall **)(_DWORD, _DWORD, void *, int, struct DirectUI::Element **))(**((_DWORD **)this + 35)
                                                                                             + 24);
        v12 = a2;
        v8 = v11(v11, *((_DWORD *)this + 35), ppv, 6, &v24);
        v26 = v8;
        if ( v8 >= 0 )
        {
          v13 = CImmersiveOpenWithUI::SetEdpStringFromAppId(this, (const unsigned __int16 *)pszItem, a2, v24);
          if ( (int)v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
              v13,
              LODWORD(v22),
              (const char *)HIDWORD(v22),
              v23);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
    v25 = 0;
    if ( v8 >= 0 )
      goto LABEL_23;
    v30 = 0;
    if ( Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>((_DWORD *)this + 35, &v30) >= 0 )
    {
      v31 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
      if ( CImmersiveOpenWithUI::_GetIcon(this, v12, &v25) >= 0 )
        ((void (__thiscall *)(HRESULT (__stdcall *)(ISharedBitmap *, HBITMAP *), struct ISharedBitmap *, int *))v25->lpVtbl->GetSharedBitmap)(
          v25->lpVtbl->GetSharedBitmap,
          v25,
          &v31);
      Color = CImmersiveColor::GetColor((void *)4);
      v8 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, _DWORD, int, int *, int, struct DirectUI::Element **))(*(_DWORD *)v30 + 24))(
             *(_DWORD *)(*(_DWORD *)v30 + 24),
             v30,
             a3,
             0,
             v31,
             &Color,
             6,
             &v24);
      v26 = v8;
      if ( v8 >= 0 )
      {
        v14 = CImmersiveOpenWithUI::SetEdpStringFromAppPath(this, a2, v24);
        if ( (int)v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
            v14,
            LODWORD(v22),
            (const char *)HIDWORD(v22),
            v23);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    if ( v8 >= 0 )
    {
LABEL_23:
      if ( a4 )
      {
        DirectUI::Element::SetID(v24, L"DefaultBrowserTile");
        v15 = 64;
      }
      else
      {
        v15 = (*((_DWORD *)this + 69) & 0x10) != 0 ? 32 : 8;
        if ( !((int (__thiscall *)(HRESULT (__stdcall *)(IAssocHandler *), struct IAssocHandler *))a2->lpVtbl->IsRecommended)(
                a2->lpVtbl->IsRecommended,
                a2) )
          v15 = (*((_DWORD *)this + 69) & 0x10) != 0 ? 32 : 4;
        v16 = (const WCHAR *)*((_DWORD *)this + 66);
        if ( v16 )
        {
          if ( lpString2 )
          {
            if ( CompareStringOrdinal(lpString2, -1, v16, -1, 1) == 2 )
              v15 = 1;
          }
          else
          {
            pszPath = 0;
            v41 = 0;
            v42 = 0;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
            v41 = -1;
            v42 = -1;
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IAssocHandler *, LPWSTR *), struct IAssocHandler *, LPCWSTR *))a2->lpVtbl->GetName)(
                   a2->lpVtbl->GetName,
                   a2,
                   &pszPath) >= 0 )
            {
              v17 = (const WCHAR *)*((_DWORD *)this + 66);
              FileNameW = PathFindFileNameW(pszPath);
              v18 = PathFindFileNameW(v17);
              if ( CompareStringOrdinal(v18, -1, FileNameW, -1, 1) == 2 )
                v15 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pszPath);
          }
        }
        v28 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IAssocHandler *, const IID *const, void **), struct IAssocHandler *, GUID *, int *))a2->lpVtbl->QueryInterface)(
               a2->lpVtbl->QueryInterface,
               a2,
               &_GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec,
               &v28) >= 0 )
        {
          if ( *((_BYTE *)this + 294) )
          {
            if ( CImmersiveOpenWithUI::GetFeaturedAppStringId(
                   *((const WCHAR **)this + 44),
                   lpString2,
                   v33,
                   (const unsigned __int16 *)LODWORD(v22),
                   (int *)HIDWORD(v22)) >= 0 )
            {
              v15 |= 2u;
              *((_BYTE *)this + 292) = 1;
              if ( (*((_DWORD *)this + 77) & 0x800) == 0 )
                v26 = (int)CImmersiveOpenWithUI::SetTileDescriptionText(this, *(int *)v33, v24, 0);
            }
          }
          if ( (v15 & 0xA) == 0
            && (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v28 + 12))(*(_DWORD *)(*(_DWORD *)v28 + 12), v28) )
          {
            DirectUI::Element::SetID(v24, L"New");
            v26 = (int)CImmersiveOpenWithUI::SetTileDescriptionText(this, 3209, v24, 1);
          }
        }
        if ( (*((_DWORD *)this + 69) & 0x810) == 0x810
          && CompareStringOrdinal(*((LPCWCH *)this + 71), -1, pszItem, -1, 1) == 2 )
        {
          v15 = 128;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
      }
      DUI_SetDescendentElementFontSizeForScaleFactor((int)L"DisplayName", v24, *((double *)this + 37), v22);
      *a5 = v24;
      v19 = v25;
      v25 = 0;
      *a6 = v19;
      *(_DWORD *)a7 = v15;
      v8 = v26;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pszItem);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&lpString2);
  return v8;
}
