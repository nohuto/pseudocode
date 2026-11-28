/*
 * XREFs of ?StartCapture@StringFeedbackEngineExternal@@UAEXPAUHWND__@@PBGW4STRING_FEEDBACK_KIND@@@Z @ 0x102679B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetCaptureMode@StringFeedbackEngineExternal@@CG?AW4StringFeedbackCaptureMode@StringFeedback@Feedback@Internal@Windows@@W4STRING_FEEDBACK_KIND@@@Z @ 0x1013E2B6 (-_GetCaptureMode@StringFeedbackEngineExternal@@CG-AW4StringFeedbackCaptureMode@StringFeedback@Fe.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z @ 0x1026740B (--0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z.c)
 */

void *__thiscall StringFeedbackEngineExternal::StartCapture(_DWORD *this, int a2, const WCHAR *sourceString, void *a4)
{
  int *v4; // edi
  HSTRING_HEADER *v5; // eax
  int v6; // esi
  int CaptureMode; // eax
  void *result; // eax
  PVOID Reserved1; // [esp-4h] [ebp-40h]
  unsigned int v10; // [esp+0h] [ebp-3Ch]
  const char *v11; // [esp+4h] [ebp-38h]
  int v12; // [esp+8h] [ebp-34h]
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-28h] BYREF
  int v14; // [esp+38h] [ebp-4h]
  void *retaddr; // [esp+40h] [ebp+4h]

  v4 = (int *)this[1];
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &hstringHeader,
         sourceString,
         wcslen((const unsigned __int16 *)sourceString));
  v14 = 0;
  Reserved1 = v5[1].Reserved.Reserved1;
  v6 = *v4;
  CaptureMode = StringFeedbackEngineExternal::_GetCaptureMode(a4);
  result = (void *)(*(int (__thiscall **)(_DWORD, int *, int, int, int, PVOID))(v6 + 24))(
                     *(_DWORD *)(v6 + 24),
                     v4,
                     CaptureMode,
                     a2,
                     a2 >> 31,
                     Reserved1);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      result,
      v10,
      v11,
      v12);
    JUMPOUT(0x10267A2A);
  }
  return result;
}
