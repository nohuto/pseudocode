/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180038F50
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__ @ 0x180003A30 (SystemSettings--Accessibility--_dynamic_initializer_for__c_brailleDeviceRegKeyPath__.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x1800203EC (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028B74 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B450 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800349A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x18006F074 (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180128FB0 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801292A8 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1801ABF44 (-GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B371C (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B6310 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 *     ?ToString@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801DFF80 (-ToString@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x18021B0D8 (-ValidateRegistrySubKey@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@Z @ 0x180043370 (--$_Reallocate_grow_by@V_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@-$basic_string@GU-$cha.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *Src, _WORD *a2)
{
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // cf
  __int64 v7; // rsi
  _QWORD *v8; // rdi

  v3 = Src;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = Src[2];
  if ( v4 > v3[3] - v5 )
    return (_QWORD *)std::wstring::_Reallocate_grow_by<_lambda_7030d12a21dba11210293044e97fe9c7_,unsigned short const *,unsigned __int64>(
                       v3,
                       v4);
  v6 = v3[3] < 8uLL;
  v7 = v5 + v4;
  v3[2] = v5 + v4;
  v8 = v3;
  if ( !v6 )
    v8 = (_QWORD *)*v3;
  memmove_0((char *)v8 + 2 * v5, a2, 2 * v4);
  *((_WORD *)v8 + v7) = 0;
  return v3;
}
