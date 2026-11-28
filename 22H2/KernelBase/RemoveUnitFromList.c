/*
 * XREFs of RemoveUnitFromList @ 0x180073C7C
 * Callers:
 *     RegOpenKeyExInternalA @ 0x180028610 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x180028810 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x1800299A0 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180029CE0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002A3A0 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002AC70 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002BB90 (RegQueryValueExW.c)
 *     RegSetValueExW @ 0x18002CCC0 (RegSetValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180066E70 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180073A60 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180073B18 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180073B74 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800FCA4C (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800FCBD0 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveUnitFromList(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *(_QWORD *)(a1 + 24);
  v3 = a1;
  if ( a1 != a2 )
  {
    while ( result != a2 )
    {
      v3 = result;
      result = *(_QWORD *)(result + 24);
    }
    *(_QWORD *)(v3 + 24) = *(_QWORD *)(a2 + 24);
    return a1;
  }
  return result;
}
