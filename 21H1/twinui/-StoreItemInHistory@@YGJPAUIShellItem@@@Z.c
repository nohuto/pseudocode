/*
 * XREFs of ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXPAUHSTRING__@@@Z @ 0x102226CB (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEX.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 *     ?GetUILanguage@@YGJPAPAG@Z @ 0x103DFDD7 (-GetUILanguage@@YGJPAPAG@Z.c)
 *     ?UAFireEvent@@YGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x103E0174 (-UAFireEvent@@YGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 *     ?_GetActivationContext@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E01E7 (-_GetActivationContext@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_GetItemDisplayName@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E0AE3 (-_GetItemDisplayName@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_GetLocalWeights@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E0B5E (-_GetLocalWeights@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_HistoryItemExists@@YGJPBGPA_N@Z @ 0x103E0BAD (-_HistoryItemExists@@YGJPBGPA_N@Z.c)
 *     ?_ScheduleCleanupCheck@@YGXXZ @ 0x103E0C06 (-_ScheduleCleanupCheck@@YGXXZ.c)
 *     ?_SerializeAsShellLink@@YGJPAUIShellItem@@PBG111@Z @ 0x103E0C24 (-_SerializeAsShellLink@@YGJPAUIShellItem@@PBG111@Z.c)
 *     ?_ShouldAddItemToHistory@@YG_NW4ConnectedSearchHistoryType@@PAUIShellItem@@@Z @ 0x103E0EBC (-_ShouldAddItemToHistory@@YG_NW4ConnectedSearchHistoryType@@PAUIShellItem@@@Z.c)
 *     ?_ShouldAddTypeToHistory@@YG_NW4ConnectedSearchHistoryType@@@Z @ 0x103E0F4B (-_ShouldAddTypeToHistory@@YG_NW4ConnectedSearchHistoryType@@@Z.c)
 */

HRESULT __thiscall StoreItemInHistory(_DWORD **this)
{
  HRESULT UILanguage; // edi
  struct IShellItemVtbl *lpVtbl; // esi
  unsigned __int16 **v5; // [esp+0h] [ebp-50h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-50h]
  struct IShellItem *v7; // [esp+0h] [ebp-50h]
  struct IShellItem *v8; // [esp+0h] [ebp-50h]
  struct IShellItem *v9; // [esp+0h] [ebp-50h]
  enum ConnectedSearchHistoryType *v10; // [esp+4h] [ebp-4Ch]
  bool *v11; // [esp+4h] [ebp-4Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-4Ch]
  unsigned __int16 **v13; // [esp+4h] [ebp-4Ch]
  unsigned __int16 **v14; // [esp+4h] [ebp-4Ch]
  int v15; // [esp+Ch] [ebp-44h] BYREF
  int v16; // [esp+10h] [ebp-40h]
  int v17; // [esp+14h] [ebp-3Ch]
  struct IShellItem *v18; // [esp+18h] [ebp-38h] BYREF
  int v19; // [esp+1Ch] [ebp-34h]
  int v20; // [esp+20h] [ebp-30h]
  unsigned __int16 *v21; // [esp+24h] [ebp-2Ch] BYREF
  int v22; // [esp+28h] [ebp-28h]
  int v23; // [esp+2Ch] [ebp-24h]
  unsigned __int16 *v24; // [esp+30h] [ebp-20h] BYREF
  int v25; // [esp+34h] [ebp-1Ch]
  int v26; // [esp+38h] [ebp-18h]
  struct IShellItem v27; // [esp+3Ch] [ebp-14h] BYREF
  int v28; // [esp+40h] [ebp-10h]
  int v29; // [esp+44h] [ebp-Ch]
  enum GETPROPERTYSTOREFLAGS v30; // [esp+48h] [ebp-8h] BYREF
  char v31; // [esp+4Fh] [ebp-1h]

  v15 = 0;
  v16 = 0;
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  v16 = -1;
  v17 = -1;
  UILanguage = GetUILanguage(&v15);
  if ( UILanguage >= 0 )
  {
    v27.lpVtbl = 0;
    v28 = 0;
    v29 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
    v28 = -1;
    v29 = -1;
    UILanguage = GetItemHistoryIdentity(this, v15, (const unsigned __int16 *)8, &v27, (int *)&v30, v5, v10);
    if ( UILanguage < 0 )
      goto LABEL_16;
    if ( !(unsigned __int8)_ShouldAddTypeToHistory(v30) || !(unsigned __int8)_ShouldAddItemToHistory() )
      goto LABEL_17;
    UILanguage = _HistoryItemExists(v6, v11);
    if ( UILanguage < 0 )
      goto LABEL_16;
    if ( !v31 )
    {
      v18 = 0;
      v19 = 0;
      v20 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
      v19 = -1;
      v20 = -1;
      UILanguage = _GetItemDisplayName(v7, v12);
      if ( UILanguage >= 0 )
      {
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        if ( v30 == GPS_HANDLERPROPERTIESONLY )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
          v22 = -1;
          v23 = -1;
          _GetActivationContext(v8, v13);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
          v25 = -1;
          v26 = -1;
          _GetLocalWeights(v9, v14);
        }
        UILanguage = _SerializeAsShellLink(v18, v21, v24, (const unsigned __int16 *)v8, (const unsigned __int16 *)v13);
        if ( UILanguage >= 0 )
          _ScheduleCleanupCheck();
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
    }
    if ( UILanguage < 0 )
    {
LABEL_16:
      UILanguage = 0;
    }
    else
    {
      lpVtbl = v27.lpVtbl;
      UAFireEvent(v27.lpVtbl, 10000);
      UAFireEvent(lpVtbl, 0);
    }
LABEL_17:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  return UILanguage;
}
