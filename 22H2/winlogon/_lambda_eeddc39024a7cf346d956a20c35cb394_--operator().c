/*
 * XREFs of _lambda_eeddc39024a7cf346d956a20c35cb394_::operator() @ 0x140046A7C
 * Callers:
 *     _lambda_eeddc39024a7cf346d956a20c35cb394_::_lambda_invoker_cdecl_ @ 0x140046A70 (_lambda_eeddc39024a7cf346d956a20c35cb394_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     <none>
 */

__int64 lambda_eeddc39024a7cf346d956a20c35cb394_::operator()()
{
  int (*ProcAddress)(HDC, unsigned __int16 *, int, int, const char *, int, char *); // rax
  HMODULE phModule; // [rsp+48h] [rbp+20h] BYREF

  phModule = 0LL;
  if ( !GetModuleHandleExW(1u, L"gdi32.dll", &phModule) )
    return 0LL;
  g_pfnGdiFlush = (int (*)(void))GetProcAddress(phModule, "GdiFlush");
  ProcAddress = (int (*)(HDC, unsigned __int16 *, int, int, const char *, int, char *))GetProcAddress(
                                                                                         phModule,
                                                                                         "NamedEscape");
  g_pfnNamedEscape = ProcAddress;
  if ( !g_pfnGdiFlush || !ProcAddress )
    return 0LL;
  InitializeCriticalSection(&g_csNamedEscape);
  return 1LL;
}
