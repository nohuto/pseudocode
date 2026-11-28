/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0
 * Callers:
 *     WerpRegisterMetadata @ 0x18000350C (WerpRegisterMetadata.c)
 *     PathRelativePathToW @ 0x180003F70 (PathRelativePathToW.c)
 *     CheckGroupPolicyEnabled @ 0x180004D80 (CheckGroupPolicyEnabled.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x18000560C (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x1800057A4 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180006988 (_lambda_50c28b8ca753cd065d7ec9513d8c1a80_--operator().c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x1800100B4 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     Internal_EnumSystemLocales @ 0x180012860 (Internal_EnumSystemLocales.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18001D804 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18001D9E0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18001E420 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180021914 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180022330 (SHLoadIndirectStringInternal.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180025B74 (-WerpInitPEBStore@@YAJXZ.c)
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 *     ValidateLocaleRegistryKey @ 0x1800267EC (ValidateLocaleRegistryKey.c)
 *     OpenRegKeyForUser @ 0x180027CD0 (OpenRegKeyForUser.c)
 *     PathCchCombineEx @ 0x180030060 (PathCchCombineEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800304A0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180031FE4 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     StrDupW @ 0x180032150 (StrDupW.c)
 *     UrlCanonicalizeW @ 0x180032AF0 (UrlCanonicalizeW.c)
 *     GetUserDefaultLocaleName @ 0x180033340 (GetUserDefaultLocaleName.c)
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x1800355F8 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 *     QueryRegSortVersionDll @ 0x1800379E0 (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x180037AD4 (NlsConvertIntegerToString.c)
 *     OpenSortingKey @ 0x180037D2C (OpenSortingKey.c)
 *     MakeSortHashNode @ 0x180037EE8 (MakeSortHashNode.c)
 *     GetExtensionProgIds @ 0x180038CB0 (GetExtensionProgIds.c)
 *     GetFinalPathNameByHandleW @ 0x18004C9B0 (GetFinalPathNameByHandleW.c)
 *     GetCPFileNameFromRegistry @ 0x18004DDA0 (GetCPFileNameFromRegistry.c)
 *     OpenCodePageKey @ 0x18004DE84 (OpenCodePageKey.c)
 *     SHExpandEnvironmentStringsW @ 0x180060260 (SHExpandEnvironmentStringsW.c)
 *     PathRemoveBlanksW @ 0x180064110 (PathRemoveBlanksW.c)
 *     GetNumberFormatWorker @ 0x18006A854 (GetNumberFormatWorker.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006F7DC (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18006F9B4 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     GetUserGeoID @ 0x180072830 (GetUserGeoID.c)
 *     GetTwoDigitYearInfo @ 0x180075EE8 (GetTwoDigitYearInfo.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x1800791E4 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180079A2C (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     PathCchAddExtension @ 0x18007DD40 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x18007EBE0 (PathCchStripPrefix.c)
 *     PathStripPathW @ 0x18007EC90 (PathStripPathW.c)
 *     GetSystemDefaultLocaleName @ 0x180080400 (GetSystemDefaultLocaleName.c)
 *     WerpRegisterRestart @ 0x18008100C (WerpRegisterRestart.c)
 *     OpenExtendedLocaleKey @ 0x1800818C8 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180081A70 (OpenCustomLocaleKey.c)
 *     EnumerateExtensionNames @ 0x180084E00 (EnumerateExtensionNames.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180093228 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180095218 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     GetDirOfFile @ 0x1800DF754 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800DF8B0 (MakeFileName.c)
 *     VerFindFileW @ 0x1800DF990 (VerFindFileW.c)
 *     PathCchRenameExtension @ 0x1800E70C0 (PathCchRenameExtension.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800E7204 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800E7914 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800E7A38 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x1800E9120 (UrlFixupW.c)
 *     OpenAltSortsKey @ 0x1800EF23C (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800EF410 (OpenLocaleKey.c)
 *     CreateTransientSpecificChain @ 0x1800F2C64 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800F4380 (GetCurrencyFormatWorker.c)
 *     OpenJapaneseCalendarKey @ 0x1800F7570 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x1800F771C (OpenJapaneseErasKey.c)
 *     GetUserDefaultGeoName @ 0x1800F7EB0 (GetUserDefaultGeoName.c)
 *     MinSortGetHandle @ 0x1800F8D04 (MinSortGetHandle.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800FA1C0 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathAddExtensionW @ 0x1800FA430 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800FA560 (PathRenameExtensionW.c)
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x180109160 (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x18010B110 (GetExtensionApplicationUserModelId.c)
 *     PublisherFromPackageFullName @ 0x18010D860 (PublisherFromPackageFullName.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x18011334C (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x180116590 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     TelpReadUsersPolicySetting @ 0x18011AA24 (TelpReadUsersPolicySetting.c)
 *     WerpGetDebugger @ 0x18011B360 (WerpGetDebugger.c)
 *     WerpGetRestartCommandLine @ 0x18011B8FC (WerpGetRestartCommandLine.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18011C484 (WerpRegisterAppLocalDumpSubpath.c)
 *     URLSubstitution @ 0x1801303F0 (URLSubstitution.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  int v3; // r10d
  __int64 v4; // r9
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - a1;
      while ( v4 + a2 )
      {
        v6 = *(_WORD *)&a1[v5];
        if ( !v6 )
          break;
        *(_WORD *)a1 = v6;
        a1 += 2;
        if ( !--a2 )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      a1 -= 2;
      v3 = -2147024774;
    }
  }
  *(_WORD *)a1 = 0;
  return (unsigned int)v3;
}
