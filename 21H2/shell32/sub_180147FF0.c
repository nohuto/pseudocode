/*
 * XREFs of sub_180147FF0 @ 0x180147FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013C1E8 @ 0x18013C1E8 (sub_18013C1E8.c)
 *     sub_18013C304 @ 0x18013C304 (sub_18013C304.c)
 */

__int64 __fastcall sub_180147FF0(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  const char *v7; // [rsp+20h] [rbp-30h] BYREF
  char v8; // [rsp+28h] [rbp-28h]
  _QWORD *v9; // [rsp+30h] [rbp-20h]
  _QWORD v10[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( (a3 & 2) != 0 )
  {
    if ( a1 )
      v10[0] = a1 + 248;
    else
      v10[0] = 0LL;
    v8 = 7;
    v10[1] = a1 + 184;
    v7 = "metrics";
    v9 = v10;
    result = sub_18013C1E8(a2, (__int64)&v7);
  }
  if ( (a3 & 1) != 0 )
  {
    v8 = 4;
    v7 = "test";
    v9 = (_QWORD *)((a1 + 248) & -(__int64)(a1 != 0));
    return sub_18013C304(a2, (__int64)&v7);
  }
  return result;
}
