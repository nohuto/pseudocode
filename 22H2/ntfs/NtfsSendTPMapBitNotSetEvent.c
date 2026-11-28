/*
 * XREFs of NtfsSendTPMapBitNotSetEvent @ 0x1C01F5FAC
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C0182AE0 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015ACA0 (NtfsRepairGetVolumeId.c)
 */

__int64 NtfsSendTPMapBitNotSetEvent(__int64 a1, __int64 a2, ...)
{
  unsigned __int32 v4; // r15d
  char v5; // di
  char v6; // r14
  EVENT_DESCRIPTOR v8; // xmm0
  USHORT Length; // ax
  int v10; // ecx
  char v11; // [rsp+30h] [rbp-E8h] BYREF
  char v12; // [rsp+31h] [rbp-E7h]
  _WORD v13[2]; // [rsp+34h] [rbp-E4h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-D0h]
  __int64 v16; // [rsp+50h] [rbp-C8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-C0h] BYREF
  PWCH UserData; // [rsp+70h] [rbp-A8h] BYREF
  int v19; // [rsp+78h] [rbp-A0h]
  int v20; // [rsp+7Ch] [rbp-9Ch]
  _WORD *v21; // [rsp+80h] [rbp-98h]
  __int64 v22; // [rsp+88h] [rbp-90h]
  __int64 v23; // [rsp+90h] [rbp-88h]
  int v24; // [rsp+98h] [rbp-80h]
  int v25; // [rsp+9Ch] [rbp-7Ch]
  _WORD *v26; // [rsp+A0h] [rbp-78h]
  __int64 v27; // [rsp+A8h] [rbp-70h]
  va_list v28; // [rsp+B0h] [rbp-68h]
  __int64 v29; // [rsp+B8h] [rbp-60h]
  va_list v30; // [rsp+C0h] [rbp-58h]
  __int64 v31; // [rsp+C8h] [rbp-50h]
  __int64 v32; // [rsp+130h] [rbp+18h] BYREF
  va_list va; // [rsp+130h] [rbp+18h]
  __int64 v34; // [rsp+138h] [rbp+20h] BYREF
  va_list va1; // [rsp+138h] [rbp+20h]
  __int64 v36; // [rsp+140h] [rbp+28h]
  va_list va2; // [rsp+148h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v32 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v34 = va_arg(va2, _QWORD);
  v36 = va_arg(va2, _QWORD);
  v16 = a1;
  v15 = a2;
  v4 = 0;
  EventDescriptor = 0LL;
  DestinationString = 0LL;
  v13[0] = 0;
  v5 = 0;
  v12 = 0;
  v6 = 0;
  v11 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x800) == 0 )
    return 3221225480LL;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2168)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v5 = 1;
    v12 = 1;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    if ( (_BYTE)v36 )
      v8 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET_REPAIRED;
    else
      v8 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET;
    EventDescriptor = v8;
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, &v11);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    UserData = DestinationString.Buffer;
    v19 = Length;
    v20 = 0;
    v21 = v13;
    v22 = 2LL;
    v10 = *(unsigned __int16 *)(a2 + 7896);
    v23 = *(_QWORD *)(a2 + 7904);
    v24 = v10;
    v25 = 0;
    v26 = v13;
    v27 = 2LL;
    va_copy(v28, va);
    v29 = 8LL;
    va_copy(v30, va1);
    v31 = 8LL;
    v4 = EtwWrite(NtfsGeneralEventProvider_Context, &EventDescriptor, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    v6 = v11;
  }
  if ( v5 )
    NtfsReleaseVcb(a1, a2);
  if ( v6 )
    RtlFreeUnicodeString(&DestinationString);
  return v4;
}
