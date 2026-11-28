/*
 * XREFs of _GetTokenInformation@20 @ 0x6997CFE6
 * Callers:
 *     _LUAIsUserUACAdmin@4 @ 0x69CF33E8 (_LUAIsUserUACAdmin@4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetTokenInformation(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  return __imp__GetTokenInformation@20(
           TokenHandle,
           TokenInformationClass,
           TokenInformation,
           TokenInformationLength,
           ReturnLength);
}
