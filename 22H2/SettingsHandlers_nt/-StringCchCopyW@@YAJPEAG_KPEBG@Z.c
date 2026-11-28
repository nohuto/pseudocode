/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC
 * Callers:
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z @ 0x18000F1BC (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z.c)
 *     ??$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z @ 0x180010AF4 (--$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180088330 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180098AB0 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800995AC (-_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A019C (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B4780 (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetUserSIDString@@YAJPEAG@Z @ 0x1800BBB08 (-GetUserSIDString@@YAJPEAG@Z.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800D70A8 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800D7DE0 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800D7E90 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800D80F8 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DF380 (-GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DF770 (-GetProperty@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DFB80 (-GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?GetProperty@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0000 (-GetProperty@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0410 (-GetProperty@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0870 (-GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0D40 (-GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800EF7BC (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800EFECC (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x1800F591C (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18011E3A0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x180127E00 (-SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x18012AA20 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180137060 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 *     ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801416D0 (-Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801AEE84 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1801B9938 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801BD3A4 (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801BD6E4 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801C2270 (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z.c)
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1801C2818 (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801C64E0 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1801C95C4 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 *     StripDSTOFFSuffix @ 0x1801D00BC (StripDSTOFFSuffix.c)
 *     GetCurrentTimeZoneId @ 0x1801D032C (GetCurrentTimeZoneId.c)
 *     CaseInsensitiveCompareEnumProc @ 0x1801D0760 (CaseInsensitiveCompareEnumProc.c)
 *     UtcToTzTime @ 0x1801D08C4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801D0B28 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801D0FBC (SetSystemTimeZone.c)
 *     GetTimeZoneDisplayName @ 0x1801D13A0 (GetTimeZoneDisplayName.c)
 *     GetLocalizedName @ 0x1801D2888 (GetLocalizedName.c)
 *     FindResourceId @ 0x1801D2A84 (FindResourceId.c)
 *     LoadStringResource @ 0x1801D2B6C (LoadStringResource.c)
 *     MatchStandardNameEnumProc @ 0x1801D2CD0 (MatchStandardNameEnumProc.c)
 *     GetStringFromReg @ 0x1801D2DD8 (GetStringFromReg.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801D3D34 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801D47A8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801D4A70 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801DC9B4 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_83e98d1a4926b3425bac7d6da330651b___ @ 0x1801DD42C (std--for_each_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsign.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801DE04C (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801DE20C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801E3E20 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@PEAUWCM_INTERF.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x1801EBB94 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 *     ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801EC2A0 (-GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     WwanProfileGenerateXml @ 0x1801F1374 (WwanProfileGenerateXml.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1801F37BC (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1801F41F4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x1801F44EC (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x1802028E4 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180223D18 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  signed int v3; // r9d
  __int64 v4; // r10
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - a1;
      do
      {
        if ( !(v4 + a2) )
          break;
        v6 = *(_WORD *)&a1[v5];
        if ( !v6 )
          break;
        *(_WORD *)a1 = v6;
        a1 += 2;
        --a2;
      }
      while ( a2 );
    }
    v7 = (unsigned __int16 *)(a1 - 2);
    if ( a2 )
      v7 = (unsigned __int16 *)a1;
    v3 = a2 == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  return (unsigned int)v3;
}
