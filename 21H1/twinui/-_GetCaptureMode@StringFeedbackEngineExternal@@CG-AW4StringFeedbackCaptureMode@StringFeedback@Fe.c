/*
 * XREFs of ?_GetCaptureMode@StringFeedbackEngineExternal@@CG?AW4StringFeedbackCaptureMode@StringFeedback@Feedback@Internal@Windows@@W4STRING_FEEDBACK_KIND@@@Z @ 0x1013E2B6
 * Callers:
 *     ?StartCapture@StringFeedbackEngineExternal@@UAEXPAUHWND__@@PBGW4STRING_FEEDBACK_KIND@@@Z @ 0x102679B0 (-StartCapture@StringFeedbackEngineExternal@@UAEXPAUHWND__@@PBGW4STRING_FEEDBACK_KIND@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall StringFeedbackEngineExternal::_GetCaptureMode(void *this)
{
  if ( !this )
    return 1;
  if ( this == (void *)1 )
    return 2;
  return 0;
}
