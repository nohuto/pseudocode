/*
 * XREFs of TelGetLocalAllowTelemetryRegPath @ 0x18011A278
 * Callers:
 *     TelpReadLocalSetting @ 0x18011A930 (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x18011AA24 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x180063BB0 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 */

const wchar_t *TelGetLocalAllowTelemetryRegPath()
{
  NTSTATUS inited; // eax
  NTSTATUS v1; // ecx
  USHORT Length; // cx
  bool v3; // zf
  unsigned __int8 (__fastcall *ProcAddressForCaller)(__int64); // rax
  __int64 v5; // rcx
  const wchar_t *result; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID *retaddr; // [rsp+38h] [rbp+0h]
  ULONG LoadFlags; // [rsp+40h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, L"ntdll.dll");
  if ( inited < 0 )
    goto LABEL_2;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_8;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v3 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v3 );
  if ( !Length )
  {
LABEL_8:
    v1 = -1073741811;
    goto LABEL_3;
  }
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)0x801, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_2:
    v1 = inited;
LABEL_3:
    BaseSetLastNTError(v1);
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  }
  if ( !BaseAddress )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  ProcAddressForCaller = (unsigned __int8 (__fastcall *)(__int64))GetProcAddressForCaller(
                                                                    (__int64)BaseAddress,
                                                                    "RtlIsStateSeparationEnabled",
                                                                    retaddr);
  if ( !ProcAddressForCaller )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  v3 = ProcAddressForCaller(v5) == 0;
  result = L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  if ( v3 )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  return result;
}
