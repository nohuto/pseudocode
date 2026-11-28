/*
 * XREFs of wil::details::ScopeExitFn__lambda_eb4a4977fc26d692f9e46ad8f9ca44f0___::_ScopeExitFn__lambda_eb4a4977fc26d692f9e46ad8f9ca44f0___ @ 0x1800C8D04
 * Callers:
 *     __lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_::operator()_::_1_::dtor$3 @ 0x1800C9172 (__lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_--operator()_--_1_--dtor$3.c)
 *     __lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_::operator()_::_1_::dtor$4 @ 0x1800C917E (__lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_--operator()_--_1_--dtor$4.c)
 *     __lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_::operator()_::_1_::dtor$5 @ 0x1800C918A (__lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017DFE4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_eb4a4977fc26d692f9e46ad8f9ca44f0___::_ScopeExitFn__lambda_eb4a4977fc26d692f9e46ad8f9ca44f0___(
        unsigned __int16 *a1)
{
  int v1; // edx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 2) = 0;
    if ( !UnregisterHotKey(0LL, v1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xD3,
        (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
