/*
 * XREFs of sub_18057A2C0 @ 0x18057A2C0
 * Callers:
 *     sub_18057A318 @ 0x18057A318 (sub_18057A318.c)
 * Callees:
 *     sub_1802371DC @ 0x1802371DC (sub_1802371DC.c)
 */

__int64 __fastcall sub_18057A2C0(__int64 a1, __int64 a2, bool *a3)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = CapabilityCheck(a1, a2, &v7);
  if ( v4 < 0 )
    return sub_1802371DC(
             (int)retaddr,
             14,
             (int)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
             (unsigned int)v4);
  *a3 = v7 != 0;
  return 0LL;
}
