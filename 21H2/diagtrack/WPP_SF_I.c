/*
 * XREFs of WPP_SF_I @ 0x180249640
 * Callers:
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x18006ABE4 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_I(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, 40LL, (__int64 *)va);
}
