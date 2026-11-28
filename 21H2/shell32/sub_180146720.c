/*
 * XREFs of sub_180146720 @ 0x180146720
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013C2A8 @ 0x18013C2A8 (sub_18013C2A8.c)
 */

__int64 __fastcall sub_180146720(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  v4 = 4;
  v3 = "test";
  v5 = (a1 + 248) & -(__int64)(a1 != 0);
  return sub_18013C2A8(a2, (__int64)&v3);
}
