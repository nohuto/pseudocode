/*
 * XREFs of ?throw_last_error@winrt@@YGXXZ @ 0x699850C5
 * Callers:
 *     ??$check_pointer@X@winrt@@YGPAXPAX@Z @ 0x69983A16 (--$check_pointer@X@winrt@@YGPAXPAX@Z.c)
 * Callees:
 *     _WINRT_GetLastError@0 @ 0x6997CF9F (_WINRT_GetLastError@0.c)
 *     ??0hresult@winrt@@QAE@H@Z @ 0x6998174E (--0hresult@winrt@@QAE@H@Z.c)
 *     ?throw_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982368 (-throw_hresult@winrt@@YGXUhresult@1@@Z.c)
 *     ?hresult_from_win32@impl@winrt@@YGHI@Z @ 0x6998501E (-hresult_from_win32@impl@winrt@@YGHI@Z.c)
 */

void __thiscall __noreturn winrt::throw_last_error(void *ecx0)
{
  DWORD LastError; // eax
  unsigned int v2; // eax
  int v3; // [esp-4h] [ebp-8h] BYREF

  v3 = (int)ecx0;
  LastError = WINRT_GetLastError();
  v2 = winrt::impl::hresult_from_win32(LastError);
  winrt::hresult::hresult((winrt::hresult *)&v3, v2);
  winrt::throw_hresult(v3);
}
