/*
 * XREFs of BaseSetDnsName @ 0x18012D418
 * Callers:
 *     SetComputerNameEx2W @ 0x18012A270 (SetComputerNameEx2W.c)
 * Callees:
 *     FreeLibrary @ 0x1800232C0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x180063BB0 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 *     DnsHostnameToComputerNameExW @ 0x18012A080 (DnsHostnameToComputerNameExW.c)
 *     BaseSetNameInReg @ 0x18012D61C (BaseSetNameInReg.c)
 *     BaseSetNetbiosName @ 0x18012D780 (BaseSetNetbiosName.c)
 */

_BOOL8 __fastcall BaseSetDnsName(PCWSTR SourceString, int a2)
{
  NTSTATUS inited; // eax
  NTSTATUS v5; // ecx
  USHORT Length; // cx
  bool v7; // zf
  HMODULE v8; // rbx
  __int64 (__fastcall *ProcAddressForCaller)(PCWSTR, __int64); // rax
  int v10; // esi
  int v11; // ebx
  NTSTATUS LastNtStatus; // eax
  ULONG LoadFlags; // [rsp+20h] [rbp-39h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-29h] BYREF
  _UNICODE_STRING v17; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DnsHostName; // [rsp+50h] [rbp-9h] BYREF
  WCHAR ComputerName[8]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v20; // [rsp+70h] [rbp+17h]
  PVOID *retaddr; // [rsp+B8h] [rbp+5Fh]

  inited = RtlInitUnicodeStringEx(&DestinationString, L"DNSAPI.DLL");
  if ( inited < 0 )
    goto LABEL_2;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_7;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v7 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v7 );
  if ( !Length )
  {
LABEL_7:
    v5 = -1073741811;
    goto LABEL_16;
  }
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_2:
    v5 = inited;
LABEL_16:
    BaseSetLastNTError(v5);
    return 0LL;
  }
  v8 = (HMODULE)BaseAddress;
  if ( !BaseAddress )
    return 0LL;
  ProcAddressForCaller = (__int64 (__fastcall *)(PCWSTR, __int64))GetProcAddressForCaller(
                                                                    (__int64)BaseAddress,
                                                                    "DnsValidateName_W",
                                                                    retaddr);
  if ( !ProcAddressForCaller )
  {
    FreeLibrary(v8);
    return 0LL;
  }
  v10 = ProcAddressForCaller(SourceString, 3LL);
  FreeLibrary(v8);
  if ( v10 && v10 != 9556 )
  {
    v11 = -1073741811;
LABEL_15:
    v5 = v11;
    goto LABEL_16;
  }
  v11 = BaseSetNameInReg(
          L"DnscacheTcpipParameters",
          L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
          L"NV Hostname",
          SourceString);
  if ( v11 < 0 )
    goto LABEL_15;
  LoadFlags = 16;
  *(_OWORD *)ComputerName = 0LL;
  v20 = 0LL;
  if ( a2 )
  {
    if ( DnsHostnameToComputerNameExW(SourceString, ComputerName, &LoadFlags) )
      goto LABEL_24;
    LastNtStatus = RtlGetLastNtStatus();
  }
  else
  {
    *(_DWORD *)&v17.Length = 0x200000;
    v17.Buffer = ComputerName;
    RtlInitUnicodeString(&DnsHostName, SourceString);
    LastNtStatus = RtlDnsHostNameToComputerName(&v17, &DnsHostName, 0);
  }
  v11 = LastNtStatus;
LABEL_24:
  if ( v11 < 0 )
    goto LABEL_15;
  return (unsigned int)BaseSetNetbiosName(ComputerName) != 0;
}
