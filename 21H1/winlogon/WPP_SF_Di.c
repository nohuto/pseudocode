/*
 * XREFs of WPP_SF_Di @ 0x140075B94
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140070768 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Di(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, 149LL, &v5);
}
