/*
 * XREFs of SHELL32_SHDuplicateEncryptionInfoFile @ 0x1802CC260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SHELL32_SHDuplicateEncryptionInfoFile(
        LPCWSTR SrcFileName,
        LPCWSTR DstFileName,
        DWORD dwCreationDistribution,
        DWORD dwAttributes,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  return DuplicateEncryptionInfoFile(
           SrcFileName,
           DstFileName,
           dwCreationDistribution,
           dwAttributes,
           lpSecurityAttributes);
}
