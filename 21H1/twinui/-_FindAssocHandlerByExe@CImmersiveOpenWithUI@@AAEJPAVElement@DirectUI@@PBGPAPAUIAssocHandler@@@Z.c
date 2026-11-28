/*
 * XREFs of ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AAEJPAVElement@DirectUI@@PBGPAPAUIAssocHandler@@@Z @ 0x10289B76
 * Callers:
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ @ 0x1028B167 (-_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAVElement@DirectUI@@AAPAUElementData@CImmersiveOpenWithUI@@@Z @ 0x10285011 (-GetItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$CDefaul.c)
 */

int __thiscall CImmersiveOpenWithUI::_FindAssocHandlerByExe(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        LPCWSTR a3,
        struct IAssocHandler **a4)
{
  int v4; // edi
  int *v5; // ebx
  int v6; // esi
  const WCHAR *v7; // eax
  const WCHAR *FileNameW; // [esp-Ch] [ebp-24h]
  LPCWSTR pszPath; // [esp+8h] [ebp-10h] BYREF
  int v11; // [esp+Ch] [ebp-Ch]
  int v12; // [esp+10h] [ebp-8h]
  int *v13; // [esp+14h] [ebp-4h] BYREF

  v4 = -2147024809;
  *a4 = 0;
  if ( CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
         (int)this + 228,
         &a2,
         &v13) >= 0 )
  {
    pszPath = 0;
    v11 = 0;
    v12 = 0;
    v5 = v13;
    v6 = *v13;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    v11 = -1;
    v12 = -1;
    if ( (*(int (__thiscall **)(_DWORD, int, LPCWSTR *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           &pszPath) >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v7 = PathFindFileNameW(a3);
      if ( CompareStringOrdinal(v7, -1, FileNameW, -1, 1) == 2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v5);
        v4 = 0;
        *a4 = (struct IAssocHandler *)*v5;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  }
  return v4;
}
