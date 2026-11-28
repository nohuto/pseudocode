/*
 * XREFs of _WPP_SF_SSS@28 @ 0x69B915F1
 * Callers:
 *     ?TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z @ 0x69B8D6BB (-TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_SSS(
        int a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  const wchar_t *v5; // ecx

  if ( a5 )
    wcslen(a5);
  if ( a4 )
    wcslen(a4);
  v5 = a3;
  if ( a3 )
    wcslen(a3);
  else
    v5 = L"NULL";
  return _EtwTraceMessage(a1, a2, 43, WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, 10, v5);
}
