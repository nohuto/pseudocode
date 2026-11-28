/*
 * XREFs of WPP_SF_Ld @ 0x140086F7C
 * Callers:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400168EC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     TopCallback @ 0x140086BF0 (TopCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ld(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, a2, &v5);
}
