/*
 * XREFs of BaseRegCloseKeyInternal @ 0x18006DB94
 * Callers:
 *     RegOpenKeyExInternalA @ 0x180028610 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x180028810 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x1800299A0 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180029CE0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002A3A0 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002AC70 (RegEnumValueW.c)
 *     RegQueryValueExW @ 0x18002BB90 (RegQueryValueExW.c)
 *     RegSetValueExW @ 0x18002CCC0 (RegSetValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180066E80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180073A70 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180073B84 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800FCF0C (CleanupPredefinedHandles.c)
 * Callees:
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180002380 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x1800023B8 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6E8 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall BaseRegCloseKeyInternal(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  char v5; // al
  int v6; // ecx
  char *ClassesEnumTableAddressInternal; // rax

  v1 = *a1;
  if ( *a1 == -2147483644 || v1 == -2147483568 || v1 == -2147483552 )
  {
    v5 = IsBaseRegCloseKeyPresent(a1);
    v6 = 0;
    if ( v5 )
      return PerfRegCloseKey(a1);
    return v6;
  }
  else
  {
    if ( (v1 & 2) != 0 )
    {
      ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
      EnumTableRemoveKey((__int64)ClassesEnumTableAddressInternal, v1, 2);
      v1 = *a1;
    }
    v3 = NtClose((HANDLE)v1);
    if ( v3 < 0 )
    {
      return RtlNtStatusToDosError(v3);
    }
    else
    {
      *a1 = 0LL;
      return 0;
    }
  }
}
