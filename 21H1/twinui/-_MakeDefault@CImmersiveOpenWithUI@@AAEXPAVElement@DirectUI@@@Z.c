/*
 * XREFs of ?_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1028AABF
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z @ 0x10285CF7 (-InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013FB31 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@details@wi.c)
 *     ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AAEJPAPAU?$IVectorView@PAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x10284D30 (-FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AAEJPAPAU-$IVectorView@PAVExtensionInf.c)
 *     ?GetItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAVElement@DirectUI@@AAPAUElementData@CImmersiveOpenWithUI@@@Z @ 0x10285011 (-GetItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$CDefaul.c)
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z @ 0x10285FFD (-IsDefaultBrowserTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z.c)
 *     ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AAE_NPAUHSTRING__@@0@Z @ 0x1028769A (-ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AAE_NPAUHSTRING__@@0@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAG@Z @ 0x10287D6A (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAG@Z.c)
 *     _SetDefaultAssociationForAssocHandler@12 @ 0x103BF0EA (_SetDefaultAssociationForAssocHandler@12.c)
 */

void __thiscall CImmersiveOpenWithUI::_MakeDefault(unsigned __int16 **this, struct DirectUI::Element *a2)
{
  WCHAR *v3; // ebx
  int v4; // ecx
  int v5; // edi
  HSTRING v6; // esi
  HSTRING v7; // esi
  LPVOID v8; // ebx
  PCWSTR StringRawBuffer; // edi
  PCWSTR v10; // eax
  void **v11; // eax
  int v12; // edi
  HSTRING v13; // esi
  HSTRING v14; // esi
  const WCHAR *v15; // esi
  const WCHAR *v16; // eax
  int v17; // edi
  int v18; // esi
  int v19; // esi
  const WCHAR *v20; // esi
  const WCHAR *v21; // eax
  CImmersiveOpenWithUI *v22; // ecx
  LPVOID v23; // ebx
  PCWSTR v24; // edi
  PCWSTR v25; // eax
  LPVOID v26; // edi
  PCWSTR v27; // eax
  CImmersiveOpenWithUI *v28; // [esp+4h] [ebp-24h] BYREF
  LPCWCH lpString2; // [esp+8h] [ebp-20h] BYREF
  void (__stdcall *v30)(LPVOID); // [esp+Ch] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  HSTRING v32; // [esp+14h] [ebp-14h] BYREF
  int v33; // [esp+18h] [ebp-10h] BYREF
  unsigned int v34; // [esp+1Ch] [ebp-Ch] BYREF
  HSTRING v35; // [esp+20h] [ebp-8h] BYREF
  HSTRING string; // [esp+24h] [ebp-4h] BYREF

  if ( ((_BYTE)this[69] & 0x10) != 0 )
  {
    v3 = 0;
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( CoCreateInstance(&CLSID_AppUrlDefaults, 0, 1u, &_GUID_7bd0775a_6b34_4a94_9465_81963c09d4ba, &ppv) >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport>::GetImpl'::`2'::impl,
        1u,
        v4,
        v4);
      v33 = 0;
      v34 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
      if ( CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers(this, &v33) >= 0
        && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v33 + 28))(
             *(_DWORD *)(*(_DWORD *)v33 + 28),
             v33,
             &v34) >= 0 )
      {
        lpString2 = 0;
        if ( CImmersiveOpenWithUI::IsDefaultBrowserTile(a2) )
        {
          if ( v34 )
          {
            do
            {
              v32 = 0;
              string = 0;
              v35 = 0;
              v5 = v33;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
              if ( (*(int (__thiscall **)(_DWORD, int, WCHAR *, HSTRING *))(*(_DWORD *)v5 + 24))(
                     *(_DWORD *)(*(_DWORD *)v5 + 24),
                     v5,
                     v3,
                     &v32) >= 0 )
              {
                v6 = v32;
                WindowsDeleteString(string);
                string = 0;
                if ( (*(int (__thiscall **)(_DWORD, HSTRING, HSTRING *))(*(_DWORD *)v6 + 76))(
                       *(_DWORD *)(*(_DWORD *)v6 + 76),
                       v6,
                       &string) >= 0 )
                {
                  v7 = v32;
                  WindowsDeleteString(v35);
                  v35 = 0;
                  if ( (*(int (__thiscall **)(_DWORD, HSTRING, HSTRING *))(*(_DWORD *)v7 + 28))(
                         *(_DWORD *)(*(_DWORD *)v7 + 28),
                         v7,
                         &v35) >= 0 )
                  {
                    v8 = ppv;
                    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
                    v10 = WindowsGetStringRawBuffer(v35, 0);
                    (*(void (__thiscall **)(_DWORD, LPVOID, PCWSTR, PCWSTR, _DWORD))(*(_DWORD *)v8 + 16))(
                      *(_DWORD *)(*(_DWORD *)v8 + 16),
                      v8,
                      v10,
                      StringRawBuffer,
                      0);
                    v3 = (WCHAR *)lpString2;
                  }
                }
              }
              WindowsDeleteString(v35);
              v35 = 0;
              WindowsDeleteString(string);
              string = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
              v3 = (WCHAR *)((char *)v3 + 1);
              lpString2 = v3;
            }
            while ( (unsigned int)v3 < v34 );
          }
        }
        else
        {
          v35 = 0;
          if ( CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                 (int)(this + 57),
                 &a2,
                 &v28) >= 0 )
          {
            v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
            if ( CImmersiveOpenWithUI::TryGetProgIdFromHandler(
                   v28,
                   *(struct IAssocHandler **)v28,
                   (unsigned __int16 **)v11) >= 0 )
            {
              if ( v34 )
              {
                while ( 1 )
                {
                  v32 = 0;
                  string = 0;
                  v12 = v33;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
                  if ( (*(int (__thiscall **)(_DWORD, int, WCHAR *, HSTRING *))(*(_DWORD *)v12 + 24))(
                         *(_DWORD *)(*(_DWORD *)v12 + 24),
                         v12,
                         v3,
                         &v32) >= 0 )
                  {
                    v13 = v32;
                    WindowsDeleteString(v35);
                    v35 = 0;
                    if ( (*(int (__thiscall **)(_DWORD, HSTRING, HSTRING *))(*(_DWORD *)v13 + 76))(
                           *(_DWORD *)(*(_DWORD *)v13 + 76),
                           v13,
                           &v35) >= 0 )
                    {
                      v14 = v32;
                      WindowsDeleteString(string);
                      string = 0;
                      if ( (*(int (__thiscall **)(_DWORD, HSTRING, HSTRING *))(*(_DWORD *)v14 + 28))(
                             *(_DWORD *)(*(_DWORD *)v14 + 28),
                             v14,
                             &string) >= 0 )
                      {
                        v15 = lpString2;
                        v16 = WindowsGetStringRawBuffer(string, 0);
                        if ( CompareStringOrdinal(v16, -1, v15, -1, 1) == 2 )
                          break;
                      }
                    }
                  }
                  WindowsDeleteString(string);
                  string = 0;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
                  v3 = (WCHAR *)((char *)v3 + 1);
                  if ( (unsigned int)v3 >= v34 )
                    goto LABEL_23;
                }
                v26 = ppv;
                v3 = 0;
                v27 = WindowsGetStringRawBuffer(v35, 0);
                (*(void (__thiscall **)(_DWORD, LPVOID, LPCWCH, PCWSTR, int))(*(_DWORD *)v26 + 16))(
                  *(_DWORD *)(*(_DWORD *)v26 + 16),
                  v26,
                  lpString2,
                  v27,
                  1);
                WindowsDeleteString(string);
                string = 0;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
              }
              else
              {
LABEL_23:
                v3 = 0;
              }
            }
          }
          v28 = 0;
          if ( v34 )
          {
            do
            {
              v30 = 0;
              v32 = 0;
              string = 0;
              v17 = v33;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
              if ( (*(int (__thiscall **)(_DWORD, int, WCHAR *, void (__stdcall **)(LPVOID)))(*(_DWORD *)v17 + 24))(
                     *(_DWORD *)(*(_DWORD *)v17 + 24),
                     v17,
                     v3,
                     &v30) >= 0 )
              {
                v18 = (int)v30;
                WindowsDeleteString(v32);
                v32 = 0;
                if ( (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v18 + 76))(
                       *(_DWORD *)(*(_DWORD *)v18 + 76),
                       v18,
                       &v32) >= 0 )
                {
                  v19 = (int)v30;
                  WindowsDeleteString(string);
                  string = 0;
                  if ( (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v19 + 28))(
                         *(_DWORD *)(*(_DWORD *)v19 + 28),
                         v19,
                         &string) >= 0 )
                  {
                    v20 = lpString2;
                    v21 = WindowsGetStringRawBuffer(string, 0);
                    if ( CompareStringOrdinal(v21, -1, v20, -1, 1) != 2
                      && CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(v22, v35, v32) )
                    {
                      v23 = ppv;
                      v24 = WindowsGetStringRawBuffer(v35, 0);
                      v25 = WindowsGetStringRawBuffer(string, 0);
                      (*(void (__thiscall **)(_DWORD, LPVOID, PCWSTR, PCWSTR, _DWORD))(*(_DWORD *)v23 + 16))(
                        *(_DWORD *)(*(_DWORD *)v23 + 16),
                        v23,
                        v25,
                        v24,
                        0);
                      v3 = (WCHAR *)v28;
                    }
                  }
                }
              }
              WindowsDeleteString(string);
              string = 0;
              WindowsDeleteString(v32);
              v32 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
              v3 = (WCHAR *)((char *)v3 + 1);
              v28 = (CImmersiveOpenWithUI *)v3;
            }
            while ( (unsigned int)v3 < v34 );
          }
          WindowsDeleteString(v35);
          v35 = 0;
          if ( lpString2 )
          {
            v28 = (CImmersiveOpenWithUI *)lpString2;
            v30 = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, &v28);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  else if ( CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (int)(this + 57),
              &a2,
              &v28) >= 0 )
  {
    SetDefaultAssociationForAssocHandler(this[44], *(_DWORD *)v28);
  }
}
