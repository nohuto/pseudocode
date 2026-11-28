/*
 * XREFs of sub_18058B3C0 @ 0x18058B3C0
 * Callers:
 *     sub_180037EF8 @ 0x180037EF8 (sub_180037EF8.c)
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 * Callees:
 *     sub_1800D16E0 @ 0x1800D16E0 (sub_1800D16E0.c)
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 *     sub_18058AD6C @ 0x18058AD6C (sub_18058AD6C.c)
 */

__int64 __fastcall sub_18058B3C0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp-38h]
  __int128 v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+50h] [rbp-18h]

  sub_1800D16E0(a1);
  LODWORD(v3) = 0;
  v5 = v3;
  v4 = (unsigned __int64)sub_18058A150;
  sub_18058AD6C(a1, &v4, 0LL, 2);
  result = sub_180589E08(*(volatile signed __int32 **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
