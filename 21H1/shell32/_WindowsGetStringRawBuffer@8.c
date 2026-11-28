/*
 * XREFs of _WindowsGetStringRawBuffer@8 @ 0x6997D09B
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YGXABUhresult_error@winrt@@PAGI@Z @ 0x69981C25 (-MaybeGetExceptionString@details@wil@@YGXABUhresult_error@winrt@@PAGI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PCWSTR __stdcall WindowsGetStringRawBuffer(HSTRING string, UINT32 *length)
{
  return __imp__WindowsGetStringRawBuffer@8(string, length);
}
