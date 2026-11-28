/*
 * XREFs of sub_18013E3F4 @ 0x18013E3F4
 * Callers:
 *     sub_18013C2A8 @ 0x18013C2A8 (sub_18013C2A8.c)
 * Callees:
 *     sub_18013DF50 @ 0x18013DF50 (sub_18013DF50.c)
 */

__int64 __fastcall sub_18013E3F4(__int64 a1, __int64 a2)
{
  const char *v4; // [rsp+20h] [rbp-50h] BYREF
  char v5; // [rsp+28h] [rbp-48h]
  __int64 v6; // [rsp+30h] [rbp-40h]
  const char *v7; // [rsp+38h] [rbp-38h] BYREF
  char v8; // [rsp+40h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-28h]
  const char *v10; // [rsp+50h] [rbp-20h] BYREF
  char v11; // [rsp+58h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp-10h]

  v6 = a1;
  v11 = 9;
  v10 = "req_clear";
  v8 = 7;
  v12 = a1 + 48;
  v7 = "req_any";
  v9 = a1 + 24;
  v5 = 7;
  v4 = "req_set";
  sub_18013DF50(a2, (__int64)&v4);
  sub_18013DF50(a2, (__int64)&v7);
  return sub_18013DF50(a2, (__int64)&v10);
}
