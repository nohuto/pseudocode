/*
 * XREFs of RegCloseKey @ 0x18002C7B0
 * Callers:
 *     IsInternetESCEnabled @ 0x180004620 (IsInternetESCEnabled.c)
 *     GetPackageVolumeSisPath @ 0x180006270 (GetPackageVolumeSisPath.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800073D0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageSid @ 0x180009C60 (AppXGetPackageSid.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000A298 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x18000AAC4 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     IsDeveloperModeEnabled @ 0x18000AE50 (IsDeveloperModeEnabled.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000C024 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x18000C388 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18000C62C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18000C6FC (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18000CA04 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x18000D32C (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000D440 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     CloseStateContainer @ 0x1800123C0 (CloseStateContainer.c)
 *     RegOpenKeyExInternalA @ 0x180028610 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x180028810 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x1800299A0 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180029CE0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002A3A0 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002AC70 (RegEnumValueW.c)
 *     RegGetValueW @ 0x18002B220 (RegGetValueW.c)
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002BB90 (RegQueryValueExW.c)
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     RegSetValueExW @ 0x18002CCC0 (RegSetValueExW.c)
 *     RegSetKeyValueW @ 0x18002F830 (RegSetKeyValueW.c)
 *     SHRegCloseUSKey @ 0x180032A60 (SHRegCloseUSKey.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180035B38 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180035BEC (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180035CE0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180036D34 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180037150 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     GetExtensionProgIds @ 0x180038CB0 (GetExtensionProgIds.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003988C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180039A4C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180039CCC (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18003A68C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18003C0B0 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18003D1E8 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     RegGetValueA @ 0x18005FF30 (RegGetValueA.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180062BF0 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180062D0C (GetSpecificDynamicTimeZoneInformation.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180064D48 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x180065140 (RegDeleteKeyValueW.c)
 *     RegSetKeySecurity @ 0x180065260 (RegSetKeySecurity.c)
 *     RegDeleteTreeW @ 0x180066190 (RegDeleteTreeW.c)
 *     RegGetKeySecurity @ 0x1800664A0 (RegGetKeySecurity.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180066E80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006F7DC (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x180070758 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     common_GetAcceptLanguages @ 0x180071AFC (common_GetAcceptLanguages.c)
 *     ??1StateSpace@@QEAA@XZ @ 0x180072358 (--1StateSpace@@QEAA@XZ.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x1800742C8 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180076D94 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180079A2C (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18007A740 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18007A76C (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18007A828 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ExtensionProgIdExists @ 0x180082270 (ExtensionProgIdExists.c)
 *     SetExtensionProperty @ 0x180084540 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x180084720 (AddExtensionProgId.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180084B38 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     GetExtensionProperty @ 0x180084BD0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180084E00 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x1800851D0 (RemoveExtensionProgIds.c)
 *     DeletePackageFullName @ 0x1800856C4 (DeletePackageFullName.c)
 *     RegCopyTreeW @ 0x1800858E0 (RegCopyTreeW.c)
 *     DuplicateKey @ 0x180085B64 (DuplicateKey.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180086028 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     AddPackageToFamilyXref @ 0x180086310 (AddPackageToFamilyXref.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18008683C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     RemovePackageFromFamilyXref @ 0x180086F10 (RemovePackageFromFamilyXref.c)
 *     DestroyRegistryTree @ 0x180087188 (DestroyRegistryTree.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800872A4 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800874E8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180089194 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x1800894C8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180089A8C (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800E7204 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800E8404 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RemapPredefinedHandleInternal @ 0x1800FD090 (RemapPredefinedHandleInternal.c)
 *     RegDeleteKeyValueA @ 0x1800FD590 (RegDeleteKeyValueA.c)
 *     RegSetKeyValueA @ 0x1800FD5F0 (RegSetKeyValueA.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180100984 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180102D04 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x180102E10 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180103048 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x18010320C (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x180103354 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x1801038D0 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x1801039B0 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180103F8C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_bf547d474bac6c162d110bd867d2816e_::operator() @ 0x18010441C (_lambda_bf547d474bac6c162d110bd867d2816e_--operator().c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180104E44 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180105234 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180105448 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1801055E8 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180105718 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x180105860 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180106940 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x18010A394 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     GetPackageFamilyNameFromProgId @ 0x18010A590 (GetPackageFamilyNameFromProgId.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18010AD60 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     GetPackageInstallTime @ 0x18010AF90 (GetPackageInstallTime.c)
 *     GetExtensionApplicationUserModelId @ 0x18010B110 (GetExtensionApplicationUserModelId.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18010C1F8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     AppXGetApplicationData @ 0x18010FB30 (AppXGetApplicationData.c)
 *     AppXLookupPerMachineValue @ 0x18010FF88 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1801117A8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x1801121E0 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18011242C (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 *     TelpReadUsersPolicySetting @ 0x18011AA24 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     EnumStateDestroy @ 0x18003AC90 (EnumStateDestroy.c)
 *     StateObjectListAdd @ 0x18003AEEC (StateObjectListAdd.c)
 *     ClosePredefinedHandle @ 0x180073B84 (ClosePredefinedHandle.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6E8 (IsBaseRegCloseKeyPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)
{
  void (*v1)(void); // rax
  HANDLE v2; // rcx
  int v3; // eax
  ULONG v4; // edi
  HANDLE v6; // rsi
  _QWORD *v7; // rcx
  _QWORD *v8; // rdi
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // r8
  _QWORD *v12; // rax
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF
  char EventInformation; // [rsp+58h] [rbp+10h] BYREF
  int v15; // [rsp+5Ch] [rbp+14h]

  Handle = hKey;
  if ( !hKey )
    return 6;
  if ( (unsigned __int64)(hKey + 0x20000000) <= 7 || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return ClosePredefinedHandle();
  if ( ((unsigned __int8)hKey & 1) != 0 )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(hKey) )
      return 87;
    Handle = (HANDLE)((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL);
    return BaseRegCloseKey(&Handle);
  }
  v1 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
  if ( v1 )
    v1();
  v2 = Handle;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
      goto LABEL_14;
    v4 = PerfRegCloseKey(&Handle);
  }
  else
  {
    if ( ((unsigned __int8)Handle & 2) != 0 )
    {
      RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
      v6 = Handle;
      RtlEnterCriticalSection(&CriticalSection);
      v7 = (_QWORD *)qword_1802B9998;
      if ( qword_1802B9998 )
      {
        do
        {
          v8 = (_QWORD *)*v7;
          v9 = (_QWORD *)v7[3];
          if ( v9 )
          {
            while ( v6 != (HANDLE)v9[2] )
            {
              v9 = (_QWORD *)*v9;
              if ( !v9 )
                goto LABEL_20;
            }
            if ( v9 != (_QWORD *)v7[3] )
            {
              v11 = (_QWORD *)v9[1];
              v12 = (_QWORD *)*v9;
              if ( v11 )
                *v11 = v12;
              if ( v12 )
                v12[1] = v11;
              StateObjectListAdd();
            }
            v10 = (_QWORD *)*v9;
            v7[3] = *v9;
            if ( v10 )
              v10[1] = 0LL;
            EnumStateDestroy(v9);
          }
LABEL_20:
          v7 = v8;
        }
        while ( v8 );
      }
      RtlLeaveCriticalSection(&CriticalSection);
      v2 = Handle;
    }
    v3 = NtClose(v2);
    if ( v3 >= 0 )
    {
      Handle = 0LL;
LABEL_14:
      v4 = 0;
      goto LABEL_15;
    }
    v4 = RtlNtStatusToDosError(v3);
  }
LABEL_15:
  if ( dword_1802B9934 )
  {
    RtlRunOnceExecuteOnce(&g_ProcessAppKeyEventInit, ProcessAppKeyEventInitFn, 0LL, 0LL);
    if ( NtQueryEvent(g_ProcessAppKeyEvent, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0 && v15 == 1 )
    {
      NtResetEvent(g_ProcessAppKeyEvent, 0LL);
      _InterlockedCompareExchange(&dword_1802B9934, 0, 1);
    }
  }
  return v4;
}
