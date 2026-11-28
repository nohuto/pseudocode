/*
 * XREFs of ?_SetUrl@CShellUrl@@AAEJPBGK@Z @ 0x69B46FF8
 * Callers:
 *     ?SetUrl@CShellUrl@@UAGJPBGK@Z @ 0x69B454D0 (-SetUrl@CShellUrl@@UAGJPBGK@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z @ 0x69B46889 (-_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

int __thiscall CShellUrl::_SetUrl(CShellUrl *this, LPCWSTR psz, unsigned int a3)
{
  *((_DWORD *)this + 7) = a3;
  return Str_SetPtrW((LPWSTR *)this + 2, psz) ? 0 : -2147024882;
}
