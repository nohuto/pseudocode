/*
 * XREFs of WPP_SF_lDDqqD @ 0x140071B00
 * Callers:
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140071698 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lDDqqD(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+B8h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, 36LL, &v5);
}
