/*
 * XREFs of RaiseException_0 @ 0x1802284A3
 * Callers:
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x1801BCFCC (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RaiseException_0(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  RaiseException(dwExceptionCode, dwExceptionFlags, nNumberOfArguments, lpArguments);
}
