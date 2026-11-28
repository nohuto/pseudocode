/*
 * XREFs of CreateFileW @ 0x1801157B7
 * Callers:
 *     sub_1805885C0 @ 0x1805885C0 (sub_1805885C0.c)
 *     sub_1805889F4 @ 0x1805889F4 (sub_1805889F4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  return __imp_CreateFileW(
           lpFileName,
           dwDesiredAccess,
           dwShareMode,
           lpSecurityAttributes,
           dwCreationDisposition,
           dwFlagsAndAttributes,
           hTemplateFile);
}
