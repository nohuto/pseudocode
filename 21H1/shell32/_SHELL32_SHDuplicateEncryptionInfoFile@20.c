/*
 * XREFs of _SHELL32_SHDuplicateEncryptionInfoFile@20 @ 0x69AD4A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SHELL32_SHDuplicateEncryptionInfoFile(
        const WCHAR *a1,
        const WCHAR *a2,
        DWORD a3,
        DWORD a4,
        _SECURITY_ATTRIBUTES *a5)
{
  return DuplicateEncryptionInfoFile(a1, a2, a3, a4, a5);
}
