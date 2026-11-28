/*
 * XREFs of BaseSetDnsDomain @ 0x18012CDE4
 * Callers:
 *     SetComputerNameEx2W @ 0x180129D80 (SetComputerNameEx2W.c)
 * Callees:
 *     FreeLibrary @ 0x1800232C0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x180063BA0 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 *     BaseSetNameInReg @ 0x18012D12C (BaseSetNameInReg.c)
 */

__int64 __fastcall BaseSetDnsDomain(_WORD *a1)
{
  NTSTATUS inited; // eax
  NTSTATUS v3; // ecx
  USHORT Length; // cx
  bool v5; // zf
  HMODULE v6; // rbx
  PVOID ProcAddressForCaller; // rax
  int v9; // edi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  PVOID *retaddr; // [rsp+48h] [rbp+0h]
  ULONG LoadFlags; // [rsp+50h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( *a1 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, L"DNSAPI.DLL");
    if ( inited < 0 )
      goto LABEL_3;
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
      goto LABEL_9;
    do
    {
      if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
        break;
      v5 = Length == 2;
      Length -= 2;
      DestinationString.Length = Length;
    }
    while ( !v5 );
    if ( !Length )
    {
LABEL_9:
      v3 = -1073741811;
      goto LABEL_4;
    }
    BaseAddress = 0LL;
    LoadFlags = 0;
    inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
    if ( inited < 0 )
    {
LABEL_3:
      v3 = inited;
LABEL_4:
      BaseSetLastNTError(v3);
      return 0LL;
    }
    v6 = (HMODULE)BaseAddress;
    if ( !BaseAddress )
      return 0LL;
    ProcAddressForCaller = GetProcAddressForCaller((__int64)BaseAddress, "DnsValidateName_W", retaddr);
    if ( !ProcAddressForCaller )
    {
      FreeLibrary(v6);
      return 0LL;
    }
    v9 = ((__int64 (__fastcall *)(_WORD *, _QWORD))ProcAddressForCaller)(a1, 0LL);
    FreeLibrary(v6);
  }
  else
  {
    v9 = 0;
  }
  if ( v9 && v9 != 9556 )
  {
    inited = -1073741811;
    goto LABEL_3;
  }
  inited = BaseSetNameInReg(
             L"DnscacheTcpipParameters",
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             L"NV Domain",
             a1);
  if ( inited < 0 )
    goto LABEL_3;
  return 1LL;
}
