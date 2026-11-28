/*
 * XREFs of WPP_SF_ql @ 0x140071BF0
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x140070D80 (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x140071010 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14007185C (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_ql(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, a2, (__int64 *)va);
}
