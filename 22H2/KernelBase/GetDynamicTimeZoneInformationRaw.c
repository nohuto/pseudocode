/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x1800620B8
 * Callers:
 *     GetDynamicTimeZoneInformation @ 0x180060FF0 (GetDynamicTimeZoneInformation.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x180061160 (RtlpGetDynamicTimeZoneInformation.c)
 *     RetrieveTimeZoneInformation @ 0x180061C98 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     GetSystemGlobalData @ 0x1800B370C (GetSystemGlobalData.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) != -1 )
    return GetClientDynamicTimeZoneInformation(SystemInformation);
  v2 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v2 >= 0 )
  {
    GetSystemGlobalData(v3, &v4);
    return v4;
  }
  else
  {
    BaseSetLastNTError(v2);
    return 0xFFFFFFFFLL;
  }
}
