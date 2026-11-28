/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC
 * Callers:
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z @ 0x18000F1BC (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z.c)
 *     ??$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z @ 0x180010AF4 (--$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800895C0 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180099890 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009A38C (-_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A0F7C (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B5560 (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetUserSIDString@@YAJPEAG@Z @ 0x1800BC8E8 (-GetUserSIDString@@YAJPEAG@Z.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800D7E88 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800D8BC0 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800D8C70 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800D8ED8 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0160 (-GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0550 (-GetProperty@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0960 (-GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?GetProperty@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0DE0 (-GetProperty@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E11F0 (-GetProperty@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E1650 (-GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E1B20 (-GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800F059C (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800F0CAC (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x1800F66FC (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18011F180 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x180128BE0 (-SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x18012B800 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180137E40 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 *     ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801424B0 (-Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801AFC64 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1801BA718 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801BE184 (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801BE4C4 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801C3050 (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z.c)
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1801C35F8 (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801C72C0 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1801CA3A4 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 *     StripDSTOFFSuffix @ 0x1801D0E9C (StripDSTOFFSuffix.c)
 *     GetCurrentTimeZoneId @ 0x1801D110C (GetCurrentTimeZoneId.c)
 *     CaseInsensitiveCompareEnumProc @ 0x1801D1540 (CaseInsensitiveCompareEnumProc.c)
 *     UtcToTzTime @ 0x1801D16A4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801D1908 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801D1D9C (SetSystemTimeZone.c)
 *     GetTimeZoneDisplayName @ 0x1801D2180 (GetTimeZoneDisplayName.c)
 *     GetLocalizedName @ 0x1801D3668 (GetLocalizedName.c)
 *     FindResourceId @ 0x1801D3864 (FindResourceId.c)
 *     LoadStringResource @ 0x1801D394C (LoadStringResource.c)
 *     MatchStandardNameEnumProc @ 0x1801D3AB0 (MatchStandardNameEnumProc.c)
 *     GetStringFromReg @ 0x1801D3BB8 (GetStringFromReg.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801D4B14 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801D5588 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801D5850 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801DE050 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_83e98d1a4926b3425bac7d6da330651b___ @ 0x1801DEAC8 (std--for_each_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsign.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801DF6E8 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801DF8A8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801E54C0 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@PEAUWCM_INTERF.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x1801ED234 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 *     ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801ED940 (-GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     WwanProfileGenerateXml @ 0x1801F2A14 (WwanProfileGenerateXml.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1801F4E5C (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1801F5894 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x1801F5B8C (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x180203F84 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1802252B8 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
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
