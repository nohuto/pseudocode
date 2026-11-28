/*
 * XREFs of RegDeleteValueW @ 0x180066930
 * Callers:
 *     DeleteAllKeyValues @ 0x180064AC4 (DeleteAllKeyValues.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180064D38 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x180065130 (RegDeleteKeyValueW.c)
 *     AddExtensionProgId @ 0x180084710 (AddExtensionProgId.c)
 *     DeletePackageFullName @ 0x1800856B4 (DeletePackageFullName.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180086018 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800E701C (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180102B88 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180104F88 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180066E70 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6D8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegDeleteValueInternal @ 0x1800B55F8 (BaseRegDeleteValueInternal.c)
 */

LSTATUS __stdcall RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName)
{
  LSTATUS v4; // ebx
  int inited; // eax
  __int64 v6; // rcx
  ULONG v7; // eax
  unsigned __int64 v8; // rdi
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  PVOID v11; // [rsp+60h] [rbp+18h] BYREF
  HKEY v12; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v12 = 0LL;
  v11 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v4 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v12, &v11);
  if ( !v4 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      DestinationString.Length += 2;
      v8 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v6) )
          v4 = BaseRegDeleteValue(v8 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
        goto LABEL_11;
      }
      v7 = BaseRegDeleteValueInternal(KeyHandle, &DestinationString);
    }
    else
    {
      v7 = RtlNtStatusToDosError(inited);
    }
    v4 = v7;
  }
LABEL_11:
  CLOSE_LOCAL_HANDLE_INTERNAL(v12, v11);
  return v4;
}
