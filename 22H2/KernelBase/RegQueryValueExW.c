/*
 * XREFs of RegQueryValueExW @ 0x18002BB90
 * Callers:
 *     IsInternetESCEnabled @ 0x180004620 (IsInternetESCEnabled.c)
 *     GetPackageVolumeSisPath @ 0x180006270 (GetPackageVolumeSisPath.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180009E9C (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000A298 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000C024 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18000C62C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18000CA04 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     RegGetValueW @ 0x18002B220 (RegGetValueW.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180035BEC (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180035F8C (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18003D1D8 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     NullTerminateRegExpandSzString @ 0x1800602A4 (NullTerminateRegExpandSzString.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180062CFC (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x180062FF0 (GetFirstAndLastEntryValues.c)
 *     AddExtensionProgId @ 0x180084710 (AddExtensionProgId.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18008682C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     GetPackageInstallTime @ 0x18010AAA0 (GetPackageInstallTime.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18010BD08 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x180110EE0 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18002C290 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DB84 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180073C7C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6D8 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v8; // rsi
  LPBYTE v9; // r15
  LPDWORD v10; // r14
  ULONG v11; // ebx
  int inited; // eax
  __int64 v13; // rcx
  DWORD v14; // edi
  unsigned __int64 v15; // r12
  unsigned int v16; // edx
  DWORD v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rdi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  LSTATUS v24; // [rsp+30h] [rbp-78h]
  DWORD v25; // [rsp+34h] [rbp-74h] BYREF
  int v26; // [rsp+38h] [rbp-70h] BYREF
  __int64 v27; // [rsp+40h] [rbp-68h] BYREF
  __int64 v28; // [rsp+48h] [rbp-60h] BYREF
  __int64 v29; // [rsp+50h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF
  HKEY v31; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+18h] BYREF
  LPDWORD v33; // [rsp+C8h] [rbp+20h]

  v33 = lpType;
  v31 = hKey;
  v8 = 0LL;
  v25 = 0;
  v28 = 0LL;
  v29 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v11 = MapPredefinedHandleInternal(hKey, &v31, &v28, &v29);
  v24 = v11;
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      v24 = v11;
      goto LABEL_36;
    }
    DestinationString.Length += 2;
    v26 = 0;
    if ( v10 )
      v14 = *v10;
    else
      v14 = 0;
    LODWORD(v27) = v14;
    v32 = v14;
    v15 = (unsigned __int64)v31;
    if ( ((unsigned __int8)v31 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
      {
        v11 = RemoteRegQueryValueWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v25, v9, &v32, &v26);
        v24 = v11;
        if ( !v11 || v11 == 234 )
        {
          v16 = v32;
          if ( v32 > 0x7FFF0000 )
          {
            v11 = 13;
            v24 = 13;
            goto LABEL_36;
          }
        }
        else
        {
          v16 = v32;
        }
        if ( v11 )
          goto LABEL_31;
        if ( v9 && v16 > v14 )
        {
          v11 = 13;
          v24 = 13;
          goto LABEL_36;
        }
LABEL_13:
        if ( !v11 && v9 )
        {
          v17 = v25;
          if ( (v25 - 1 <= 1 || v25 == 7) && v16 > 2 )
          {
            v18 = v16 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v18 - 1)] )
            {
              if ( (unsigned __int64)v16 + 2 <= v14 )
                *(_WORD *)&v9[2 * v18] = 0;
            }
          }
          goto LABEL_32;
        }
LABEL_31:
        v17 = v25;
LABEL_32:
        if ( v10 )
          *v10 = v16;
        if ( lpType )
          *lpType = v17;
        goto LABEL_36;
      }
    }
    else
    {
      v11 = LocalBaseRegQueryValue(v31, &DestinationString, &v25, v9, &v32, &v26);
      v24 = v11;
    }
    v16 = v32;
    goto LABEL_13;
  }
LABEL_36:
  v27 = v28;
  if ( v28 )
    BaseRegCloseKeyInternal(&v27);
  v19 = v29;
  if ( v29 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v21 = *(_QWORD **)(v19 + 16);
      v22 = v21[1];
      if ( v19 != v22 || *(_QWORD *)v19 != *v21 )
      {
        v8 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v22, v19);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v24;
    }
  }
  return v11;
}
