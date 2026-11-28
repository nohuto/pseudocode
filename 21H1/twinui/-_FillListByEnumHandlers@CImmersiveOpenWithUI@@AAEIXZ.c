/*
 * XREFs of ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x100ACF00 (--0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF68 (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x100ACF75 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0IFunctor@details@wil@@QAE@XZ @ 0x1019D76F (--0IFunctor@details@wil@@QAE@XZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_db7fd895406ec26a5d86f45690460b35__const___ @ 0x10282F0D (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHas_ea_10282F0D.c)
 *     ?DeleteItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEJABQAVElement@DirectUI@@@Z @ 0x102849C7 (-DeleteItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$CDef.c)
 *     ?IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z @ 0x10286030 (-IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAVElement@DirectUI@@ABQAUElementData@CImmersiveOpenWithUI@@PAPAU45@@Z @ 0x10287DE5 (-_AddUpdateItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z @ 0x10288B5B (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x102892DA (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028962A (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     _McTemplateU0qt_EventWriteTransfer@16 @ 0x1028BD0F (_McTemplateU0qt_EventWriteTransfer@16.c)
 */

int __thiscall CImmersiveOpenWithUI::_FillListByEnumHandlers(CImmersiveOpenWithUI *this)
{
  bool v2; // zf
  int v3; // ecx
  ASSOC_FILTER v4; // esi
  HRESULT v5; // eax
  HRESULT v6; // esi
  IEnumAssocHandlers *v7; // edi
  int v8; // edx
  void *v9; // edi
  int v10; // ecx
  int *v11; // eax
  int *v12; // esi
  int *v13; // ecx
  int v15; // [esp-4h] [ebp-74h]
  _BYTE v16[4]; // [esp+10h] [ebp-60h] BYREF
  _BYTE v17[20]; // [esp+14h] [ebp-5Ch] BYREF
  struct DiagnosticsInfo v18; // [esp+28h] [ebp-48h] BYREF
  int v19; // [esp+30h] [ebp-40h]
  __int16 v20; // [esp+34h] [ebp-3Ch]
  const unsigned __int16 *v21; // [esp+38h] [ebp-38h] BYREF
  int v22; // [esp+3Ch] [ebp-34h]
  int v23; // [esp+40h] [ebp-30h]
  _DWORD v24[2]; // [esp+44h] [ebp-2Ch] BYREF
  _DWORD v25[2]; // [esp+4Ch] [ebp-24h] BYREF
  int *v26; // [esp+54h] [ebp-1Ch] BYREF
  struct DirectUI::Element *v27; // [esp+58h] [ebp-18h] BYREF
  void *ppv; // [esp+5Ch] [ebp-14h] BYREF
  int v29; // [esp+60h] [ebp-10h] BYREF
  int v30; // [esp+64h] [ebp-Ch] BYREF
  int v31; // [esp+68h] [ebp-8h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [esp+6Ch] [ebp-4h] BYREF
  int retaddr; // [esp+74h] [ebp+4h]

  v2 = *((_BYTE *)this + 289) == 0;
  v3 = *((_DWORD *)this + 69);
  if ( v2 || (v4 = 0x2000, (v3 & 1) != 0) )
    v4 = ASSOC_FILTER_NONE;
  v2 = *((_BYTE *)this + 305) == 0;
  v31 = 0;
  if ( v2 )
  {
    ppEnumHandler = 0;
    if ( (v3 & 8) != 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppEnumHandler);
      v5 = SHAssocEnumHandlersForProtocolByApplicationInternal(
             *((_DWORD *)this + 44),
             v4,
             &_GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &ppEnumHandler);
    }
    else
    {
      if ( (v3 & 0x10) == 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppEnumHandler);
        v6 = SHAssocEnumHandlers(*((PCWSTR *)this + 44), v4, &ppEnumHandler);
        if ( v6 < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppEnumHandler);
          v3 = *((_DWORD *)this + 69);
          goto LABEL_19;
        }
        *((_BYTE *)this + 294) = IsFeaturedAppEnabledForFileExtension(*((const WCHAR **)this + 44));
LABEL_12:
        if ( v6 >= 0 )
        {
          v30 = 0;
          while ( 1 )
          {
            v7 = ppEnumHandler;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *), IEnumAssocHandlers *, int, int *, _DWORD))v7->lpVtbl->Next)(
                   v7->lpVtbl->Next,
                   v7,
                   1,
                   &v30,
                   0) )
            {
              break;
            }
            if ( CImmersiveOpenWithUI::_CreateTileFromHandler((DirectUI::Element **)this, &v30, 0) >= 0 )
              ++v31;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
        }
        goto LABEL_18;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppEnumHandler);
      v5 = SHAssocEnumHandlersForUrl(
             *((const unsigned __int16 **)this + 47),
             v4,
             0,
             &_GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             (void **)&ppEnumHandler);
    }
    v6 = v5;
    goto LABEL_12;
  }
LABEL_19:
  LOBYTE(v8) = v3;
  if ( *((_DWORD *)this + 51) + *((_DWORD *)this + 50) + *((_DWORD *)this + 54) )
    goto LABEL_23;
  if ( !*((_BYTE *)this + 304) )
  {
    if ( (v3 & 0x10) == 0 )
    {
      *((_DWORD *)this + 77) |= 0x40u;
      v8 = *((_DWORD *)this + 69);
      *((_BYTE *)this + 291) = 1;
    }
LABEL_23:
    if ( !*((_BYTE *)this + 304) )
      goto LABEL_25;
  }
  if ( (*((_BYTE *)this + 308) & 0x20) == 0 )
    goto LABEL_27;
LABEL_25:
  if ( (v8 & 0x10) == 0 )
  {
    *((_DWORD *)this + 77) |= 0x80u;
    v8 = *((_DWORD *)this + 69);
LABEL_27:
    if ( (v8 & 0x10) == 0 )
      goto LABEL_38;
  }
  *((_DWORD *)this + 77) |= 0x400u;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  if ( SHCreateAssociationRegistration(&_GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv) >= 0 )
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v9 = ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
    v22 = -1;
    v23 = -1;
    if ( (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int, int, const unsigned __int16 **))(*(_DWORD *)v9 + 32))(
           *(_DWORD *)(*(_DWORD *)v9 + 32),
           v9,
           L"http",
           1,
           1,
           &v21) >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           &v21,
           L"Undecided",
           v10) != 2 )
    {
      if ( (*((_DWORD *)this + 69) & 0x810) == 0x810 )
      {
        v24[0] = this;
        v24[1] = &v31;
        v18.cost = retaddr;
        v18.flags = (ULONG)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
        v19 = 0;
        v20 = 2827;
        wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v25);
        v25[0] = &off_1001BBE0;
        v25[1] = v24;
        wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v16, 0x8C7A52u, &v18);
        wil::details::RunFunctor((wil::details *)v25, (struct wil::details::IFunctor *)v16);
        wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v17);
      }
      else
      {
        v29 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
        SHCreateAssocHandler(64, L"http", v21, &v29);
        if ( CImmersiveOpenWithUI::_CreateTileFromHandler((DirectUI::Element **)this, &v29, 1) >= 0 )
          ++v31;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
LABEL_38:
  if ( *((char *)this + 308) < 0 && CImmersiveOpenWithUI::_EnsureStoreAssocHandler(this) >= 0 )
  {
    if ( CImmersiveOpenWithUI::_CreateElementForStoreTile(this, &v27) < 0 )
      goto LABEL_53;
    v11 = (int *)operator new(0xCu);
    v12 = v11;
    v13 = std::nothrow;
    if ( v11 )
    {
      *v11 = *((_DWORD *)this + 342);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v11);
      v12[1] = 0;
      v12[2] = 16;
    }
    else
    {
      v12 = 0;
    }
    v26 = v12;
    if ( v12 )
    {
      if ( CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
             (int)this + 228,
             (int)v13,
             &v27,
             &v26,
             (int)v13) >= 0 )
      {
        if ( DirectUI::Element::Add(*((DirectUI::Element **)this + 29), v27) >= 0 )
        {
          ++*((_DWORD *)this + 54);
          ++v31;
          goto LABEL_53;
        }
        CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          (int)this + 228,
          &v27);
      }
      v12 = v26;
    }
    DirectUI::Element::Destroy(v27, 0);
    if ( v12 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12 + 1);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
      operator delete(v12);
      v3 = v15;
    }
  }
  *((_DWORD *)this + 77) &= 0xFFFFFF5F;
LABEL_53:
  if ( *((_DWORD *)this + 55) )
    DirectUI::Element::SortChildren(
      *((DirectUI::Element **)this + 30),
      (int (__cdecl *)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( *((_DWORD *)this + 54) )
    DirectUI::Element::SortChildren(
      *((DirectUI::Element **)this + 29),
      (int (__cdecl *)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( *((_DWORD *)this + 52) )
    DirectUI::Element::SortChildren(
      *((DirectUI::Element **)this + 26),
      (int (__cdecl *)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( (*((_BYTE *)this + 308) & 1) != 0 )
    CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_db7fd895406ec26a5d86f45690460b35__const___(
      (_DWORD *)this + 57,
      v3,
      v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qt_EventWriteTransfer(
      *((_BYTE *)this + 204) + *((_BYTE *)this + 200) + *((_BYTE *)this + 216),
      *((_DWORD *)this + 66) != 0);
  return v31;
}
