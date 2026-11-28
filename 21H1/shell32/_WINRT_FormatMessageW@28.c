/*
 * XREFs of _WINRT_FormatMessageW@28 @ 0x6997D052
 * Callers:
 *     ?message@hresult_error@winrt@@QBE?AUhstring@2@XZ @ 0x6998221A (-message@hresult_error@winrt@@QBE-AUhstring@2@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WINRT_FormatMessageW(
        DWORD dwFlags,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPWSTR lpBuffer,
        DWORD nSize,
        va_list *Arguments)
{
  return FormatMessageW(dwFlags, lpSource, dwMessageId, dwLanguageId, lpBuffer, nSize, Arguments);
}
