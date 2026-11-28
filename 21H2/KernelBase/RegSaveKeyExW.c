/*
 * XREFs of RegSaveKeyExW @ 0x180087580
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180066E80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x180066F10 (MapSAToRpcSA.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6E8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegSaveKeyExInternal @ 0x1800B697C (BaseRegSaveKeyExInternal.c)
 */

LSTATUS __stdcall RegSaveKeyExW(
        HKEY hKey,
        LPCWSTR lpFile,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD Flags)
{
  LSTATUS v8; // ebx
  int inited; // eax
  __int64 v10; // rcx
  PVOID *v11; // rsi
  unsigned __int64 v12; // r14
  LSTATUS v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v17[32]; // [rsp+50h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF

  KeyHandle = hKey;
  v15 = 0LL;
  v14 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v8 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v15, (PVOID *)&v14);
  v13 = v8;
  if ( !v8 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
    if ( inited >= 0 )
    {
      if ( DestinationString.Length )
        DestinationString.Length += 2;
      if ( lpSecurityAttributes )
      {
        v11 = (PVOID *)v17;
        v8 = MapSAToRpcSA((__int64)lpSecurityAttributes, (__int64)v17);
        v13 = v8;
        if ( v8 )
          goto LABEL_18;
      }
      else
      {
        v11 = 0LL;
      }
      v12 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
        {
          v8 = BaseRegSaveKeyEx(v12 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v11, Flags);
          v13 = v8;
        }
      }
      else
      {
        v8 = BaseRegSaveKeyExInternal(KeyHandle);
        v13 = v8;
      }
      if ( v11 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11[1]);
        v8 = v13;
      }
      goto LABEL_18;
    }
    v8 = RtlNtStatusToDosError(inited);
  }
LABEL_18:
  CLOSE_LOCAL_HANDLE_INTERNAL(v15, v14);
  return v8;
}
