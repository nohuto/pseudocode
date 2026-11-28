/*
 * XREFs of Wow64NtOpenKey @ 0x18002C3B0
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001590 (ClassKeyCountSubKeys.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18002A690 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegOpenClassKeyRoot @ 0x18006461C (BaseRegOpenClassKeyRoot.c)
 *     BaseRegGetBestAncestor @ 0x180067200 (BaseRegGetBestAncestor.c)
 *     OpenCombinedClassesRoot @ 0x18006BE04 (OpenCombinedClassesRoot.c)
 *     OpenCurrentConfigInternal @ 0x1800B4F34 (OpenCurrentConfigInternal.c)
 *     OpenLocalMachineInternal @ 0x1800B4FC4 (OpenLocalMachineInternal.c)
 *     OpenUsersInternal @ 0x1800B5038 (OpenUsersInternal.c)
 *     BaseRegOpenKeyInternal @ 0x1800B583C (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800B5F90 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x1800B6508 (BaseRegGetKeySecurityOldInternal.c)
 *     BaseRegMapClassOnAccessDenied @ 0x18012E034 (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18002C4E0 (ConstructKernelKeyPath.c)
 */

__int64 __fastcall Wow64NtOpenKey(HANDLE *a1, ACCESS_MASK a2, _OWORD *a3, ULONG a4, HANDLE TransactionHandle)
{
  __int128 v6; // xmm1
  __int64 result; // rax
  NTSTATUS v10; // eax
  int v11; // ebx
  NTSTATUS v12; // esi
  int KeySetInformation; // [rsp+30h] [rbp-68h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-60h] BYREF
  PVOID P; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-40h] BYREF
  char v18; // [rsp+B0h] [rbp+18h] BYREF

  v6 = a3[1];
  *(_OWORD *)&ObjectAttributes.Length = *a3;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = a3[2];
  *(_OWORD *)&ObjectAttributes.ObjectName = v6;
  result = ConstructKernelKeyPath(
             a2,
             (unsigned int)&ObjectAttributes,
             (unsigned int)&KeySetInformation,
             (unsigned int)&v16,
             (__int64)&v18,
             (__int64)&P);
  if ( (int)result >= 0 )
  {
    if ( TransactionHandle )
      v10 = NtOpenKeyTransactedEx(&KeyHandle, a2, &ObjectAttributes, a4, TransactionHandle);
    else
      v10 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, a4);
    v11 = v10;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v11 >= 0 )
    {
      if ( v18 )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v12 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v12 < 0 )
          {
            NtClose(KeyHandle);
            return (unsigned int)v12;
          }
        }
      }
      *a1 = KeyHandle;
    }
    return (unsigned int)v11;
  }
  return result;
}
