/*
 * XREFs of ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YGJPAUIItem@@PAPAG1@Z @ 0x1020E239
 * Callers:
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020D0AF (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z @ 0x103E1721 (-GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z.c)
 */

int __userpurge LoggerHelpers::GetSettingDataFromSuggestionItem@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        LoggerHelpers *this,
        struct IItem *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  int PCSettingsCommandStringFromItem; // esi
  int v9; // edi
  int v10; // eax
  int v12; // [esp+10h] [ebp-1Ch] BYREF
  int v13; // [esp+14h] [ebp-18h]
  int v14; // [esp+18h] [ebp-14h]
  int v15; // [esp+1Ch] [ebp-10h] BYREF
  int v16; // [esp+20h] [ebp-Ch]
  int v17; // [esp+24h] [ebp-8h]
  int v18; // [esp+28h] [ebp-4h] BYREF

  v18 = 0;
  *a1 = 0;
  *(_DWORD *)this = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  PCSettingsCommandStringFromItem = (*(int (__thiscall **)(_DWORD, int, int *, GUID *, int *))(*(_DWORD *)a2 + 36))(
                                      *(_DWORD *)(*(_DWORD *)a2 + 36),
                                      a2,
                                      dword_1007ECFC,
                                      &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                      &v18);
  if ( PCSettingsCommandStringFromItem >= 0 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
    v13 = -1;
    v14 = -1;
    PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(1, v18, &v12);
    if ( PCSettingsCommandStringFromItem >= 0 )
    {
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v9 = v18;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
      v16 = -1;
      v17 = -1;
      PCSettingsCommandStringFromItem = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v9 + 20))(
                                          *(_DWORD *)(*(_DWORD *)v9 + 20),
                                          v9,
                                          0,
                                          &v15);
      if ( PCSettingsCommandStringFromItem >= 0 )
      {
        *a1 = v12;
        v10 = v15;
        v12 = 0;
        v14 = 0;
        v13 = 0;
        v15 = 0;
        v17 = 0;
        v16 = 0;
        *(_DWORD *)this = v10;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return PCSettingsCommandStringFromItem;
}
