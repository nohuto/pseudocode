/*
 * XREFs of ArbAddMmConfigRangeAsBootReserved @ 0x1C004E114
 * Callers:
 *     PciProgramMemoryArbiter @ 0x1C004DFC4 (PciProgramMemoryArbiter.c)
 * Callees:
 *     RtlAddRange_0 @ 0x1C001166F (RtlAddRange_0.c)
 *     ZwClose_0 @ 0x1C00116DB (ZwClose_0.c)
 *     ZwOpenKey_0 @ 0x1C0011735 (ZwOpenKey_0.c)
 *     memmove @ 0x1C0012F40 (memmove.c)
 *     ArbpGetRegistryValue @ 0x1C0049F80 (ArbpGetRegistryValue.c)
 */

NTSTATUS __fastcall ArbAddMmConfigRangeAsBootReserved(__int64 a1, struct _RTL_RANGE_LIST *a2)
{
  void *v2; // rbx
  unsigned int *v3; // rsi
  NTSTATUS v4; // edi
  unsigned int *i; // r14
  int v8; // eax
  int v9; // ecx
  NTSTATUS result; // eax
  NTSTATUS v11; // ebx
  int RegistryValue; // eax
  unsigned int v13; // eax
  SIZE_T v14; // r14
  PVOID PoolWithTag; // rax
  HANDLE Handle; // [rsp+40h] [rbp-29h] BYREF
  __int128 v17; // [rsp+48h] [rbp-21h] BYREF
  __int128 v18; // [rsp+58h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-1h] BYREF
  _DWORD *v20; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  v2 = 0LL;
  v3 = (unsigned int *)ArbMmConfigRange;
  v4 = 0;
  v20 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v17 = 0LL;
  v18 = 0LL;
  if ( ArbMmConfigRange )
  {
LABEL_2:
    for ( i = v3 + 2; i < &v3[8 * v3[1] + 2]; i += 8 )
    {
      v8 = *((unsigned __int8 *)i + 1);
      v9 = *(_DWORD *)(a1 + 32);
      if ( v8 == v9 || (_BYTE)v8 == 7 && v9 == 3 )
      {
        v4 = RtlAddRange_0(a2, *((_QWORD *)i + 2), *((_QWORD *)i + 3), 1u, 1u, 0LL, 0LL);
        if ( v4 < 0 )
          break;
      }
    }
    goto LABEL_7;
  }
  ObjectAttributes.RootDirectory = 0LL;
  *((_QWORD *)&v17 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  LODWORD(v17) = 7733366;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v17;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result < 0 )
    return result;
  LODWORD(v18) = 2228258;
  *((_QWORD *)&v18 + 1) = L"ReservedResources";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v18;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenKey_0(&Handle, 0x2001Fu, &ObjectAttributes);
  if ( v11 < 0 )
  {
    ZwClose_0(KeyHandle);
    return v11;
  }
  RegistryValue = ArbpGetRegistryValue(Handle, (const WCHAR *)L"MmConfigRange", &v20);
  v2 = v20;
  v4 = RegistryValue;
  if ( RegistryValue < 0 )
  {
    if ( RegistryValue != -1073741670 )
      v4 = 0;
    goto LABEL_7;
  }
  if ( v20[1] == 10 )
  {
    v3 = (_DWORD *)((char *)v20 + (unsigned int)v20[2] + 32);
    v13 = v3[1];
    if ( v13 )
    {
      v14 = 32 * v13 + 8;
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v14, 0x4E627241u);
      ArbMmConfigRange = PoolWithTag;
      if ( PoolWithTag )
        memmove(PoolWithTag, v3, (unsigned int)v14);
    }
    goto LABEL_2;
  }
  v4 = -1073741811;
LABEL_7:
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ZwClose_0(Handle);
  ZwClose_0(KeyHandle);
  return v4;
}
