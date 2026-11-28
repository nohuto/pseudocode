/*
 * XREFs of CreateEventA @ 0x180058910
 * Callers:
 *     BasepProcessNameGrafting @ 0x180056760 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180056830 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 *     BasepCheckCopyChunkFile @ 0x1800E0D50 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800E158C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800E18CC (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800E1A18 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenRestartableFile @ 0x1800E21C8 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800E28D4 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800E2A1C (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800E2CA8 (BasepWriteRestartState.c)
 *     ClearCommError @ 0x180124B00 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180124D50 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x180124EB0 (GetCommConfig.c)
 *     GetCommMask @ 0x180125110 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1801251F0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x180125560 (GetCommProperties.c)
 *     GetCommState @ 0x180125670 (GetCommState.c)
 *     GetCommTimeouts @ 0x180125A20 (GetCommTimeouts.c)
 *     PurgeComm @ 0x180125C50 (PurgeComm.c)
 *     SetCommConfig @ 0x180125D40 (SetCommConfig.c)
 *     SetCommMask @ 0x180125E40 (SetCommMask.c)
 *     SetCommState @ 0x180125F50 (SetCommState.c)
 *     SetCommTimeouts @ 0x180126390 (SetCommTimeouts.c)
 *     SetupComm @ 0x1801264B0 (SetupComm.c)
 *     TransmitCommChar @ 0x1801265D0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1801266B0 (WaitCommEvent.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180027620 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseFormatObjectAttributes @ 0x180027A40 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCSTR lpName)
{
  void *v4; // rbx
  const WCHAR *Buffer; // rdx
  _OBJECT_ATTRIBUTES *v10; // r8
  NTSTATUS v11; // eax
  ULONG v12; // ecx
  HANDLE v13; // rdi
  LPVOID lpSecurityDescriptor; // rdx
  int v16; // ecx
  HANDLE EventHandle; // [rsp+38h] [rbp-19h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-1h] BYREF
  int v20; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+68h] [rbp+17h]
  __int64 v22; // [rsp+70h] [rbp+1Fh]
  int v23; // [rsp+78h] [rbp+27h]
  LPVOID v24; // [rsp+80h] [rbp+2Fh]
  __int64 v25; // [rsp+88h] [rbp+37h]
  _OBJECT_ATTRIBUTES *v26; // [rsp+D0h] [rbp+7Fh] BYREF

  v4 = 0LL;
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpName) )
      return v4;
    Buffer = UnicodeString.Buffer;
  }
  else
  {
    Buffer = 0LL;
    UnicodeString.Buffer = 0LL;
  }
  if ( Buffer )
  {
    RtlInitUnicodeString(&DestinationString, Buffer);
    v11 = BaseFormatObjectAttributes((__int64)&v20, (__int64)lpEventAttributes, (__int64)&DestinationString, &v26);
    v10 = v26;
  }
  else
  {
    if ( lpEventAttributes )
    {
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v16 = -lpEventAttributes->bInheritHandle;
      v20 = 48;
      v21 = 0LL;
      v23 = v16 & 2;
      v22 = 0LL;
      v24 = lpSecurityDescriptor;
      v25 = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v20);
      v10 = (_OBJECT_ATTRIBUTES *)&v20;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = 0;
  }
  if ( v11 < 0 || (v11 = NtCreateEvent(&EventHandle, 0x1F0003u, v10, (EVENT_TYPE)!bManualReset, bInitialState), v11 < 0) )
  {
    BaseSetLastNTError(v11);
    v13 = 0LL;
  }
  else
  {
    if ( v11 == 0x40000000 )
      v12 = 183;
    else
      v12 = 0;
    RtlSetLastWin32Error(v12);
    v13 = EventHandle;
  }
  if ( lpName )
    RtlFreeUnicodeString(&UnicodeString);
  return v13;
}
