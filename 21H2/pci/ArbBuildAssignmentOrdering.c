/*
 * XREFs of ArbBuildAssignmentOrdering @ 0x1C0048AE0
 * Callers:
 *     ArbInitializeArbiterInstance @ 0x1C004B110 (ArbInitializeArbiterInstance.c)
 *     PciApplyBrokenVideoHack @ 0x1C0067550 (PciApplyBrokenVideoHack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     ZwClose_0 @ 0x1C00116DB (ZwClose_0.c)
 *     ZwCreateKey_0 @ 0x1C00116ED (ZwCreateKey_0.c)
 *     ZwOpenKey_0 @ 0x1C0011735 (ZwOpenKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0012F40 (memmove.c)
 *     ArbpGetRegistryValue @ 0x1C0049F80 (ArbpGetRegistryValue.c)
 *     ArbPruneOrdering @ 0x1C004A060 (ArbPruneOrdering.c)
 *     ArbInitializeOrderingList @ 0x1C004A1C8 (ArbInitializeOrderingList.c)
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  _DWORD *v5; // r14
  void *v6; // rcx
  NTSTATUS RegistryValue; // esi
  void *v8; // rcx
  void *v9; // rcx
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-69h] BYREF
  __int128 v13; // [rsp+58h] [rbp-61h] BYREF
  __int64 v14; // [rsp+68h] [rbp-51h]
  __int64 v15; // [rsp+70h] [rbp-49h]
  __int64 v16; // [rsp+78h] [rbp-41h]
  __int64 v17; // [rsp+80h] [rbp-39h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-31h] BYREF
  __int128 v19; // [rsp+B8h] [rbp-1h]
  __int128 v20; // [rsp+C8h] [rbp+Fh]

  v17 = a3;
  KeyHandle = 0LL;
  Handle = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v19 = 0LL;
  v20 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  v4 = *(void **)(a1 + 64);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (_DWORD *)(a1 + 72);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  v6 = *(void **)(a1 + 80);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *v5 = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  RegistryValue = ArbInitializeOrderingList(a1 + 56);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = ArbInitializeOrderingList(a1 + 72);
    if ( RegistryValue >= 0 )
    {
      LODWORD(v13) = 7733366;
      *((_QWORD *)&v13 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v13;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( RegistryValue >= 0 )
      {
        LODWORD(v13) = 1966110;
        *((_QWORD *)&v13 + 1) = L"AllocationOrder";
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&v13;
        ObjectAttributes.Attributes = 576;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        RegistryValue = ZwOpenKey_0(&Handle, 0x20019u, &ObjectAttributes);
        if ( RegistryValue >= 0 )
          RegistryValue = ArbpGetRegistryValue(Handle);
      }
    }
  }
  if ( KeyHandle )
    ZwClose_0(KeyHandle);
  if ( Handle )
    ZwClose_0(Handle);
  v8 = *(void **)(a1 + 64);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v9 = *(void **)(a1 + 80);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    *(_WORD *)v5 = 0;
    *(_WORD *)(a1 + 74) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)RegistryValue;
}
