/*
 * XREFs of GetPersistedRegistryLocationW @ 0x18006AF10
 * Callers:
 *     GetPersistedRegistryValueW @ 0x18006B500 (GetPersistedRegistryValueW.c)
 *     ??0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z @ 0x1800A4F28 (--0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B024C (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall GetPersistedRegistryLocationW(
        const WCHAR *a1,
        const WCHAR *a2,
        WCHAR *TargetPath,
        ULONG BufferLengthIn,
        ULONG *BufferLengthOut)
{
  NTSTATUS PersistedStateLocation; // eax

  PersistedStateLocation = RtlGetPersistedStateLocation(
                             a1,
                             0LL,
                             a2,
                             LocationTypeRegistry,
                             TargetPath,
                             BufferLengthIn,
                             BufferLengthOut);
  return RtlNtStatusToDosError(PersistedStateLocation);
}
