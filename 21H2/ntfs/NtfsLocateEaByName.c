/*
 * XREFs of NtfsLocateEaByName @ 0x1C014F034
 * Callers:
 *     NtfsBuildEaList @ 0x1C014C41C (NtfsBuildEaList.c)
 *     NtfsQueryEaUserEaList @ 0x1C014ED74 (NtfsQueryEaUserEaList.c)
 *     NtfsQueryLxMetadataEa @ 0x1C020FB74 (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     RtlULongAdd @ 0x1C000ADD0 (RtlULongAdd.c)
 *     Feature_4101493050__private_IsEnabledDeviceUsage @ 0x1C0035310 (Feature_4101493050__private_IsEnabledDeviceUsage.c)
 */

char __fastcall NtfsLocateEaByName(__int64 a1, unsigned int a2, const STRING *a3, ULONG *a4)
{
  unsigned __int64 v4; // rsi
  ULONG v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  bool v12; // zf
  ULONG v13; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  ULONG pulResult; // [rsp+50h] [rbp+8h] BYREF

  v4 = a2;
  DestinationString = 0LL;
  if ( !a1 )
    return 0;
  *a4 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = a1 + v8;
    if ( (unsigned int)Feature_4101493050__private_IsEnabledDeviceUsage() )
    {
      v10 = *a4;
      if ( v10 + 9 > v4 )
        return 0;
      v11 = *(unsigned __int8 *)(v9 + 5);
      if ( v11 + (unsigned __int64)*(unsigned __int16 *)(v9 + 6) + v10 + 9 > v4 )
        return 0;
      DestinationString.MaximumLength = *(unsigned __int8 *)(v9 + 5);
      DestinationString.Length = v11;
      DestinationString.Buffer = (PCHAR)(v9 + 8);
    }
    else
    {
      RtlInitString(&DestinationString, (PCSZ)(v9 + 8));
    }
    if ( !RtlCompareString(a3, &DestinationString, 1u) )
      break;
    v12 = (unsigned int)Feature_4101493050__private_IsEnabledDeviceUsage() == 0;
    v13 = *(_DWORD *)v9;
    if ( v12 )
    {
      if ( !v13 )
        v13 = (*(unsigned __int16 *)(v9 + 6) + *(unsigned __int8 *)(v9 + 5) + 12) & 0xFFFFFFFC;
      *a4 += v13;
      v8 = *a4;
    }
    else
    {
      if ( !v13 )
        v13 = (*(unsigned __int16 *)(v9 + 6) + *(unsigned __int8 *)(v9 + 5) + 12) & 0xFFFFFFFC;
      pulResult = 0;
      if ( RtlULongAdd(*a4, v13, &pulResult) < 0 )
        return 0;
      v8 = pulResult;
      *a4 = pulResult;
    }
    if ( v8 >= (unsigned int)v4 )
      return 0;
  }
  return 1;
}
