/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180066E70
 * Callers:
 *     RegSetValueExA @ 0x1800647A0 (RegSetValueExA.c)
 *     RegDeleteValueA @ 0x180064BB0 (RegDeleteValueA.c)
 *     RegCreateKeyExInternalA @ 0x180064F30 (RegCreateKeyExInternalA.c)
 *     RegFlushKey @ 0x180065190 (RegFlushKey.c)
 *     RegSetKeySecurity @ 0x180065250 (RegSetKeySecurity.c)
 *     RegEnumValueA @ 0x1800654D0 (RegEnumValueA.c)
 *     RegQueryInfoKeyA @ 0x180065D90 (RegQueryInfoKeyA.c)
 *     RegGetKeySecurity @ 0x180066490 (RegGetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x1800667B0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180066930 (RegDeleteValueW.c)
 *     RegNotifyChangeKeyValue @ 0x180066A20 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExA @ 0x180066B40 (RegEnumKeyExA.c)
 *     RegSaveKeyExW @ 0x180087570 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x18008DD30 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x18008E730 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800FD2F0 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800FD4B0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800FD5C0 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800FDD20 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800FE1F0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800FE340 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800FE450 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DB84 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180073C7C (RemoveUnitFromList.c)
 */

void __fastcall CLOSE_LOCAL_HANDLE_INTERNAL(__int64 a1, __int64 a2)
{
  HKEY *v2; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  v2 = 0LL;
  if ( a1 )
    BaseRegCloseKeyInternal(&v7);
  if ( a2 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(a2 + 8))-- == 1 )
    {
      v5 = *(_QWORD **)(a2 + 16);
      v6 = v5[1];
      if ( a2 != v6 || *(_QWORD *)a2 != *v5 )
      {
        v2 = (HKEY *)a2;
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL) = RemoveUnitFromList(v6, a2);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v2 )
    {
      RegCloseKey(*v2);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    }
  }
}
