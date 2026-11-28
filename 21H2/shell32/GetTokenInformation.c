/*
 * XREFs of GetTokenInformation @ 0x180115870
 * Callers:
 *     sub_180583E38 @ 0x180583E38 (sub_180583E38.c)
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
  return __imp_GetTokenInformation(
           TokenHandle,
           TokenInformationClass,
           TokenInformation,
           TokenInformationLength,
           ReturnLength);
}
