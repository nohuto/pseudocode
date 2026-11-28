/*
 * XREFs of GetTokenInformation_0 @ 0x18022714B
 * Callers:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18021F50C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802217B0 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetTokenInformation_0(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  return GetTokenInformation(TokenHandle, TokenInformationClass, TokenInformation, TokenInformationLength, ReturnLength);
}
