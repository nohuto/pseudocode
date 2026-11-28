/*
 * XREFs of LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1803E4B14
 * Callers:
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1803E4BBC (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18012D9E0 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180166750 (McTemplateU0z_EventWriteTransfer.c)
 */

__int64 LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(__int64 a1, size_t *a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = StringCchVPrintfW(v5, 0x104uLL, a2, va);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( byte_1805C49C4 < 0 )
      McTemplateU0z_EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, &AppDefaults_Info, v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
