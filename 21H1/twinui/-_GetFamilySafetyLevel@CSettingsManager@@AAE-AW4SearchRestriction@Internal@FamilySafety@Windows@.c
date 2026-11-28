/*
 * XREFs of ?_GetFamilySafetyLevel@CSettingsManager@@AAE?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x102135EF
 * Callers:
 *     ?GetSafeSearch@CSettingsManager@@QAEJPAW4SETTINGS_SAFE_SEARCH_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x102129FF (-GetSafeSearch@CSettingsManager@@QAEJPAW4SETTINGS_SAFE_SEARCH_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LE.c)
 *     ?GetUseConnectedSearch@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212BD0 (-GetUseConnectedSearch@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@Internal@Windows@@QAEJABU_GUID@@PAPAX@Z @ 0x10212252 (-CopyLocal@-$GitPtrSupportsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@Internal@Windows.c)
 */

int __thiscall CSettingsManager::_GetFamilySafetyLevel(_DWORD *this)
{
  Microsoft::WRL::AgileRef *v1; // esi
  int v2; // ecx
  int v3; // esi
  int v5; // [esp+4h] [ebp-8h] BYREF
  void *v6; // [esp+8h] [ebp-4h] BYREF

  v1 = (Microsoft::WRL::AgileRef *)(this + 11);
  v6 = 0;
  v5 = 0;
  if ( this[11] )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
    if ( Windows::Internal::GitPtrSupportsAgile<Windows::FamilySafety::Internal::IUserSettings>::CopyLocal(v1, v2, &v6) >= 0 )
    {
      if ( v6 )
        (*(void (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v6 + 24))(*(_DWORD *)(*(_DWORD *)v6 + 24), v6, &v5);
    }
  }
  v3 = v5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return v3;
}
