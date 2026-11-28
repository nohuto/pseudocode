/*
 * XREFs of HidpGetFastResumeDisableState @ 0x1C00370E4
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0036C10 (HidRegisterMinidriver.c)
 * Callees:
 *     memset @ 0x1C00142C0 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C00164E0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0016CC8 (WPP_RECORDER_SF_d.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C0016F08 (TraceLoggingZwOpenKeyFailed.c)
 */

void __fastcall HidpGetFastResumeDisableState(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  ULONG v4; // edi
  unsigned int *PoolWithTag; // rax
  unsigned int *v6; // rbx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      3,
      10,
      (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids);
  KeyHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)(a1 + 8);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        v3,
        3,
        11,
        (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids,
        v2);
    }
    TraceLoggingZwOpenKeyFailed();
  }
  else
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"FastResumeDisable");
    Length = DestinationString.MaximumLength + 28;
    v4 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v4);
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v6, Length, &Length) >= 0
        && v6[3] == 4 )
      {
        *(_BYTE *)(a1 + 297) = *(unsigned int *)((char *)v6 + v6[2]) != 0;
      }
      ExFreePoolWithTag(v6, 0);
    }
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        3,
        12,
        (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids);
  }
}
