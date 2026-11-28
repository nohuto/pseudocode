/*
 * XREFs of SetPnpFailureDescription @ 0x1C0038CD0
 * Callers:
 *     HidpStartDevice @ 0x1C0035D10 (HidpStartDevice.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0003830 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A630 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 *     memset @ 0x1C00142C0 (memset.c)
 *     GetImageBase @ 0x1C00198E4 (GetImageBase.c)
 *     RtlUnalignedStringCbLengthW @ 0x1C001AC0C (RtlUnalignedStringCbLengthW.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C001AEC0 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001B41C (TraceLoggingStrSafeOverflow.c)
 */

void __fastcall SetPnpFailureDescription(__int64 *a1, void *a2)
{
  wchar_t *Data; // rdi
  ULONG v4; // r15d
  NTSTATUS v5; // ebx
  __int64 v6; // rax
  _DEVICE_OBJECT **v7; // rcx
  _DEVICE_OBJECT *v8; // r12
  int ImageBase; // eax
  int v10; // edx
  NTSTATUS Message; // eax
  char *v12; // rsi
  wchar_t *PoolWithTag; // rax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-59h]
  PVOID BaseAddress; // [rsp+40h] [rbp-39h] BYREF
  PMESSAGE_RESOURCE_ENTRY v16; // [rsp+48h] [rbp-31h] BYREF
  _OWORD v17[3]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v18; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  wchar_t v20; // [rsp+8Ch] [rbp+13h]

  v16 = 0LL;
  BaseAddress = 0LL;
  v19 = *(_DWORD *)L"ys";
  Data = 0LL;
  v4 = (unsigned int)a2;
  v20 = aSystem32Driver[30];
  LOBYTE(v5) = 0;
  v6 = *a1;
  v17[0] = *(_OWORD *)L"@System32\\drivers\\hidclass.sys";
  v17[1] = *(_OWORD *)L"2\\drivers\\hidclass.sys";
  v18 = *(_QWORD *)L"ss.sys";
  v17[2] = *(_OWORD *)L"s\\hidclass.sys";
  v7 = *(_DEVICE_OBJECT ***)(v6 + 64);
  v8 = *v7;
  if ( (_DWORD)a2 )
  {
    ImageBase = GetImageBase((__int64)v7, &BaseAddress);
    v5 = ImageBase;
    if ( ImageBase < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_qd(
          a1[84],
          v10,
          3,
          48,
          (__int64)&WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids,
          *a1,
          ImageBase);
      }
      TraceLoggingGetImageBaseFailed();
      goto LABEL_19;
    }
    Message = RtlFindMessage(BaseAddress, 0xBu, 0, v4, &v16);
    v5 = Message;
    if ( Message < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_qd(
          a1[84],
          (_DWORD)a2,
          3,
          49,
          (__int64)&WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids,
          *a1,
          Message);
      }
      goto LABEL_19;
    }
    a2 = (void *)(v16->Length - 4LL);
    BaseAddress = a2;
    if ( (unsigned __int64)a2 > 0xFFFFFFFE )
      goto LABEL_19;
    v5 = RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v16->Text, (size_t)a2, (size_t *)&BaseAddress);
    if ( v5 >= 0 )
    {
      v12 = (char *)BaseAddress + 90;
      BaseAddress = (char *)BaseAddress + 90;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, (SIZE_T)BaseAddress, 0x43646948u);
      Data = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, (size_t)v12);
      if ( !Data )
      {
LABEL_19:
        if ( v5 >= 0 )
          goto LABEL_22;
        goto LABEL_20;
      }
      LODWORD(MessageResourceEntry) = v4;
      v5 = RtlStringCbPrintfW(Data, (size_t)v12, L"%s,#%d;%s", v17, MessageResourceEntry, v16->Text);
      if ( v5 >= 0 )
      {
        v5 = RtlUnalignedStringCbLengthW(Data, (size_t)v12, (size_t *)&BaseAddress);
        if ( v5 >= 0 )
        {
          v5 = IoSetDevicePropertyData(
                 v8,
                 &DEVPKEY_Device_DriverProblemDesc,
                 0,
                 0,
                 0x19u,
                 (_DWORD)BaseAddress + 2,
                 Data);
          goto LABEL_19;
        }
      }
    }
    TraceLoggingStrSafeOverflow();
    goto LABEL_19;
  }
LABEL_20:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qd(a1[84], (_DWORD)a2, 3, 50, (__int64)&WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids, *a1, v5);
  }
LABEL_22:
  if ( Data )
    ExFreePoolWithTag(Data, 0);
}
