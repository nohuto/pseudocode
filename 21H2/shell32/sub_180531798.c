/*
 * XREFs of sub_180531798 @ 0x180531798
 * Callers:
 *     sub_180291AC0 @ 0x180291AC0 (sub_180291AC0.c)
 *     sub_1802D79C0 @ 0x1802D79C0 (sub_1802D79C0.c)
 *     sub_180342AC0 @ 0x180342AC0 (sub_180342AC0.c)
 *     sub_18034470C @ 0x18034470C (sub_18034470C.c)
 *     sub_180387E50 @ 0x180387E50 (sub_180387E50.c)
 *     sub_1803AA450 @ 0x1803AA450 (sub_1803AA450.c)
 *     sub_1803D9AC0 @ 0x1803D9AC0 (sub_1803D9AC0.c)
 * Callees:
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 */

__int64 __fastcall sub_180531798(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = sub_180006F34(a1, a2, (__int64)&v5);
  v3 = 0LL;
  if ( v2 >= 0 )
    return v5;
  return v3;
}
