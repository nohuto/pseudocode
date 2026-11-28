/*
 * XREFs of ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18000A1A0
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000B170 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180009DBC (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x18000A3BC (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18000AD8C (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x18001947C (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18007EBA8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18007EBCC (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_e6e6bb76a50d49881e76a0b932b902ca___ @ 0x18025FA88 (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHashPolicy_Dire.c)
 *     wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_ @ 0x18025FB08 (wil--details--functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__-_--functor_wrapper.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x180260418 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180260830 (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180261918 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x1802639E0 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     McTemplateU0qt_EventWriteTransfer @ 0x180264D00 (McTemplateU0qt_EventWriteTransfer.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FillListByEnumHandlers(IEnumAssocHandlers *this)
{
  int lpVtbl; // eax
  unsigned int v2; // esi
  IEnumAssocHandlers *v3; // rdi
  __int64 v4; // rdx
  HRESULT v5; // eax
  HRESULT v6; // ebx
  __int64 v7; // rdx
  struct IEnumAssocHandlersVtbl **v8; // rbx
  bool v10; // zf
  char v11; // al
  IEnumAssocHandlers *v12; // rbx
  void *v13; // rbx
  __int64 v14; // rax
  const WCHAR *v15; // rcx
  struct wil::details::IFunctorHost *v16; // r8
  unsigned int v17; // ebx
  struct IEnumAssocHandlersVtbl *v18; // rax
  __int64 v19; // [rsp+30h] [rbp-89h] BYREF
  __int64 v20; // [rsp+38h] [rbp-81h] BYREF
  void *ppv; // [rsp+40h] [rbp-79h] BYREF
  struct DirectUI::Element *v22; // [rsp+48h] [rbp-71h] BYREF
  struct IEnumAssocHandlersVtbl **v23; // [rsp+50h] [rbp-69h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-61h] BYREF
  int cchCount1[2]; // [rsp+60h] [rbp-59h]
  __int64 v26; // [rsp+68h] [rbp-51h]
  _QWORD v27[2]; // [rsp+70h] [rbp-49h] BYREF
  struct DiagnosticsInfo v28; // [rsp+80h] [rbp-39h] BYREF
  const char *v29; // [rsp+88h] [rbp-31h]
  __int64 v30; // [rsp+90h] [rbp-29h]
  __int16 v31; // [rsp+98h] [rbp-21h]
  _BYTE v32[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v33[8]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-1h]
  int v35; // [rsp+C4h] [rbp+Bh]
  struct DiagnosticsInfo retaddr; // [rsp+118h] [rbp+5Fh]
  char v37; // [rsp+120h] [rbp+67h] BYREF
  unsigned int v38; // [rsp+128h] [rbp+6Fh] BYREF
  unsigned int v39; // [rsp+130h] [rbp+77h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+138h] [rbp+7Fh] BYREF

  lpVtbl = (int)this[64].lpVtbl;
  v2 = 0;
  v3 = this;
  if ( !BYTE1(this[66].lpVtbl) || (v4 = 0x2000LL, (lpVtbl & 1) != 0) )
    v4 = 0LL;
  v38 = 0;
  if ( !BYTE1(this[68].lpVtbl) )
  {
    ppEnumHandler = 0LL;
    if ( (lpVtbl & 8) != 0 )
    {
      v5 = SHAssocEnumHandlersForProtocolByApplicationInternal(
             this[43].lpVtbl,
             v4,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &ppEnumHandler);
    }
    else
    {
      if ( (lpVtbl & 0x10) == 0 )
      {
        v6 = SHAssocEnumHandlers((PCWSTR)this[43].lpVtbl, (ASSOC_FILTER)v4, &ppEnumHandler);
        if ( v6 < 0 )
        {
LABEL_8:
          this = ppEnumHandler;
          if ( ppEnumHandler )
          {
            ppEnumHandler = 0LL;
            ((void (__fastcall *)(IEnumAssocHandlers *))this->lpVtbl->Release)(this);
          }
          goto LABEL_10;
        }
        if ( (int)GetCategoryForFileExtension(
                    (const unsigned __int16 *)v3[43].lpVtbl,
                    (enum Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *)&v39) < 0
          || (v10 = (unsigned __int8)IsFeaturedApplicationDisabled(v39) == 0, v11 = 0, v10) )
        {
          v11 = 1;
        }
        BYTE6(v3[66].lpVtbl) = v11;
LABEL_7:
        if ( v6 >= 0 )
        {
          v19 = 0LL;
          while ( 1 )
          {
            v12 = ppEnumHandler;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, __int64 *, _QWORD))v12->lpVtbl->Next)(
                   v12,
                   1LL,
                   &v19,
                   0LL) )
            {
              break;
            }
            if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler((CImmersiveOpenWithUI *)v3) >= 0 )
              ++v38;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
        goto LABEL_8;
      }
      v5 = SHAssocEnumHandlersForUrl(
             (const unsigned __int16 *)this[46].lpVtbl,
             (enum ASSOC_FILTER)v4,
             0,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             (void **)&ppEnumHandler);
    }
    v6 = v5;
    goto LABEL_7;
  }
LABEL_10:
  if ( LODWORD(v3[51].lpVtbl) + HIDWORD(v3[49].lpVtbl) + LODWORD(v3[49].lpVtbl) )
    goto LABEL_14;
  if ( !LOBYTE(v3[68].lpVtbl) )
  {
    if ( ((__int64)v3[64].lpVtbl & 0x10) == 0 )
    {
      HIDWORD(v3[68].lpVtbl) |= 0x40u;
      BYTE3(v3[66].lpVtbl) = 1;
    }
LABEL_14:
    if ( !LOBYTE(v3[68].lpVtbl) )
      goto LABEL_15;
  }
  if ( (BYTE4(v3[68].lpVtbl) & 0x20) == 0 )
  {
LABEL_17:
    if ( ((__int64)v3[64].lpVtbl & 0x10) == 0 )
      goto LABEL_18;
    goto LABEL_53;
  }
LABEL_15:
  if ( ((__int64)v3[64].lpVtbl & 0x10) == 0 )
  {
    HIDWORD(v3[68].lpVtbl) |= 0x80u;
    goto LABEL_17;
  }
LABEL_53:
  HIDWORD(v3[68].lpVtbl) |= 0x400u;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  if ( SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv) >= 0 )
  {
    v13 = ppv;
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v26 = -1LL;
    if ( (*(int (__fastcall **)(void *, const wchar_t *, __int64, __int64, LPCWCH *))(*(_QWORD *)v13 + 64LL))(
           v13,
           L"http",
           1LL,
           1LL,
           &lpString1) >= 0 )
    {
      LODWORD(v14) = cchCount1[0];
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( lpString1[v14] );
        }
        else
        {
          LODWORD(v14) = 0;
        }
      }
      v15 = (const WCHAR *)&word_1804A34A3[1];
      if ( lpString1 )
        v15 = lpString1;
      if ( CompareStringOrdinal(v15, v14, L"Undecided", -1, 0) != 2 )
      {
        if ( ((__int64)v3[64].lpVtbl & 0x810) == 0x810 )
        {
          v27[0] = v3;
          v27[1] = &v38;
          v28 = retaddr;
          v29 = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
          v31 = 2791;
          v30 = 0LL;
          wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____(
            v32,
            v27);
          wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v33, 0x8C7A52u, &v28);
          wil::details::RunFunctor((wil::details *)v32, (struct wil::details::IFunctor *)v33, v16);
          if ( v34 )
            *(_DWORD *)(v34 + 16) = v35;
        }
        else
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          SHCreateAssocHandler(64LL, L"http", lpString1, &v20);
          if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler((CImmersiveOpenWithUI *)v3) >= 0 )
            ++v38;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
LABEL_18:
  if ( SBYTE4(v3[68].lpVtbl) < 0 && (int)CImmersiveOpenWithUI::_EnsureStoreAssocHandler((CImmersiveOpenWithUI *)v3) >= 0 )
  {
    if ( (int)CImmersiveOpenWithUI::_CreateElementForStoreTile((CImmersiveOpenWithUI *)v3, &v22) < 0 )
      goto LABEL_27;
    v8 = (struct IEnumAssocHandlersVtbl **)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      *v8 = v3[202].lpVtbl;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v8);
      v8[1] = 0LL;
      *((_DWORD *)v8 + 4) = 16;
    }
    else
    {
      v8 = 0LL;
    }
    v23 = v8;
    if ( v8 )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  &v3[53],
                  v7,
                  &v22,
                  &v23) >= 0 )
      {
        if ( (int)DirectUI::Element::Add((DirectUI::Element *)v3[28].lpVtbl, v22) >= 0 )
        {
          ++LODWORD(v3[51].lpVtbl);
          ++v38;
          goto LABEL_27;
        }
        CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          &v3[53],
          &v22);
      }
      v8 = v23;
    }
    DirectUI::Element::Destroy(v22, 0);
    if ( v8 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'((CImmersiveOpenWithUI::ElementData *)v8, v4);
  }
  HIDWORD(v3[68].lpVtbl) &= 0xFFFFFF5F;
LABEL_27:
  if ( HIDWORD(v3[51].lpVtbl) )
    DirectUI::Element::SortChildren(
      (DirectUI::Element *)v3[29].lpVtbl,
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( LODWORD(v3[51].lpVtbl) )
    DirectUI::Element::SortChildren(
      (DirectUI::Element *)v3[28].lpVtbl,
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( LODWORD(v3[50].lpVtbl) )
    DirectUI::Element::SortChildren(
      (DirectUI::Element *)v3[25].lpVtbl,
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( (BYTE4(v3[68].lpVtbl) & 1) != 0 )
  {
    v4 = 1LL;
    v37 = 0;
    if ( v3[55].lpVtbl )
    {
      v17 = 0;
      do
      {
        if ( v17 >= HIDWORD(v3[53].lpVtbl) )
          break;
        this = (IEnumAssocHandlers *)(3LL * v17);
        v18 = v3[55].lpVtbl;
        if ( *((_DWORD *)&v18->QueryInterface + 6 * v17) == 1 )
          v4 = (unsigned int)CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_e6e6bb76a50d49881e76a0b932b902ca___(
                               &v37,
                               &v18->AddRef + 3 * v17,
                               &v18->Release + 3 * v17);
        ++v17;
      }
      while ( (_DWORD)v4 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LOBYTE(v2) = v3[61].lpVtbl != 0LL;
    McTemplateU0qt_EventWriteTransfer(
      this,
      v4,
      (unsigned int)(LODWORD(v3[51].lpVtbl) + HIDWORD(v3[49].lpVtbl) + LODWORD(v3[49].lpVtbl)),
      v2);
  }
  return v38;
}
