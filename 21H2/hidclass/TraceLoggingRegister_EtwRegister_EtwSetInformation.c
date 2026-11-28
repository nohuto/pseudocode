/*
 * XREFs of TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C00300A8
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0036C10 (HidRegisterMinidriver.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0030008 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 */

__int64 __fastcall TraceLoggingRegister_EtwRegister_EtwSetInformation(ULONGLONG *a1)
{
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(a1);
}
