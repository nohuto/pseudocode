/*
 * XREFs of sub_18049488C @ 0x18049488C
 * Callers:
 *     sub_18049941C @ 0x18049941C (sub_18049941C.c)
 *     sub_18049972C @ 0x18049972C (sub_18049972C.c)
 *     sub_18049AECC @ 0x18049AECC (sub_18049AECC.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E0ED4 @ 0x1801E0ED4 (sub_1801E0ED4.c)
 *     sub_180495658 @ 0x180495658 (sub_180495658.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_18049488C(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  LPVOID v5; // rax
  LPVOID v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+28h] [rbp-38h]
  __int64 v8; // [rsp+30h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_1800C69B8(&v6, (__int64)L"Microsoft.Edge.", 0xFFFFFFFFFFFFFFFFuLL);
  sub_180055200((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( (unsigned __int8)sub_180495658(a2) )
    sub_1801E0ED4(&v6, &v9);
  else
    sub_18010F894(&v6, (__int64)L"FailedToParseWebDomain", 0x16uLL);
  v5 = v6;
  v6 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  *a3 = v5;
  sub_180055200((__int64)&v9);
  sub_180055200((__int64)&v6);
}
