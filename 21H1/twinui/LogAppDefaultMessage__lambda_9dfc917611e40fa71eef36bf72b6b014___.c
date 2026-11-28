/*
 * XREFs of LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD4E5
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x100EDFA1 (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 */

void *LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014_(int a1, unsigned __int16 *a2, ...)
{
  void *v2; // eax
  void *v3; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-218h]
  unsigned int v6; // [esp+0h] [ebp-218h]
  char *v7; // [esp+4h] [ebp-214h]
  const char *v8; // [esp+4h] [ebp-214h]
  int v9[131]; // [esp+8h] [ebp-210h] BYREF
  int retaddr; // [esp+21Ch] [ebp+4h]
  va_list va; // [esp+228h] [ebp+10h] BYREF

  va_start(va, a2);
  v2 = (void *)StringCchVPrintfW(a2, (unsigned int)va, v5, v7);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    if ( byte_10440A84 < 0 )
      McTemplateU0z_EventWriteTransfer(
        (int)&Microsoft_Windows_Shell_Core_Provider_Context,
        (const EVENT_DESCRIPTOR *)AppDefaults_Info,
        (const unsigned __int16 *)v9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      65,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
      v2,
      v6,
      v8,
      v9[0]);
    return v3;
  }
}
