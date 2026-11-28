/*
 * XREFs of WPP_SF_lil @ 0x14008BF10
 * Callers:
 *     UserPresenceWNFCallback @ 0x14008B660 (UserPresenceWNFCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lil(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, 213LL, &v5);
}
