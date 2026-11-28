/*
 * XREFs of HidpGetDeviceFlags @ 0x1C000DD30
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0032780 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0003830 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A630 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C760 (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 *     memset @ 0x1C00142C0 (memset.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001B41C (TraceLoggingStrSafeOverflow.c)
 */

void __fastcall HidpGetDeviceFlags(__int64 *a1, _QWORD *a2)
{
  void *v2; // rbx
  __int64 v5; // rax
  int v6; // edx
  NTSTATUS DeviceProperty; // ecx
  ULONG v8; // esi
  PVOID PoolWithTag; // rax
  int v10; // edx
  NTSTATUS v11; // eax
  int v12; // edx
  PULONG ResultLength; // [rsp+20h] [rbp-B8h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-B8h]
  ULONG BufferLength; // [rsp+40h] [rbp-98h] BYREF
  __int128 v16; // [rsp+48h] [rbp-90h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-78h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v5 = *a1;
  v16 = 0uLL;
  BufferLength = 0;
  DeviceProperty = IoGetDeviceProperty(
                     **(PDEVICE_OBJECT **)(v5 + 64),
                     DevicePropertyEnumeratorName,
                     0,
                     0LL,
                     &BufferLength);
  if ( DeviceProperty == -1073741789 )
  {
    v8 = BufferLength;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, BufferLength, 0x43646948u);
    v2 = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, v8);
    if ( !v2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_q(a1[84], v10, 3, 76, (__int64)&WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids, *a1);
      }
      goto LABEL_21;
    }
LABEL_10:
    v11 = IoGetDeviceProperty(
            **(PDEVICE_OBJECT **)(*a1 + 64),
            DevicePropertyEnumeratorName,
            BufferLength,
            v2,
            &BufferLength);
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_qd(a1[84], v12, 3, 78, (__int64)&WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids, *a1, v11);
      }
      goto LABEL_21;
    }
    if ( v2 )
    {
      if ( wcsncmp(L"USB", (const wchar_t *)v2, 3uLL) )
      {
LABEL_21:
        if ( v2 )
          ExFreePoolWithTag(v2, 0);
        return;
      }
      *((_BYTE *)a1 + 1968) = 1;
    }
    LODWORD(ResultLength) = *((unsigned __int16 *)a1 + 55);
    if ( RtlStringCbPrintfW(
           pszDest,
           0x50uLL,
           L"HID:USB\\VID_%04X&PID_%04X&REV_%04X",
           *((unsigned __int16 *)a1 + 54),
           ResultLength,
           *((unsigned __int16 *)a1 + 56)) >= 0 )
    {
      KseQueryDeviceFlags(pszDest, L"HID", (char *)&v16 + 8);
      LODWORD(ResultLengtha) = *((unsigned __int16 *)a1 + 55);
      if ( RtlStringCbPrintfW(
             pszDest,
             0x50uLL,
             L"HID:USB\\VID_%04X&PID_%04X",
             *((unsigned __int16 *)a1 + 54),
             ResultLengtha) >= 0 )
      {
        KseQueryDeviceFlags(pszDest, L"HID", &v16);
        *a2 = *((_QWORD *)&v16 + 1) | v16;
      }
      else
      {
        TraceLoggingStrSafeOverflow("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", 4431LL);
      }
    }
    else
    {
      TraceLoggingStrSafeOverflow("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", 4413LL);
    }
    goto LABEL_21;
  }
  if ( DeviceProperty >= 0 )
    goto LABEL_10;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      a1[84],
      v6,
      3,
      77,
      (__int64)&WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids,
      *a1,
      DeviceProperty);
  }
}
