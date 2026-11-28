/*
 * XREFs of sub_18048116C @ 0x18048116C
 * Callers:
 *     sub_180481D90 @ 0x180481D90 (sub_180481D90.c)
 * Callees:
 *     sub_18002BEB4 @ 0x18002BEB4 (sub_18002BEB4.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18048116C(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rdx
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+24h] [rbp-34h]
  int v11; // [rsp+2Ch] [rbp-2Ch]
  int v12; // [rsp+30h] [rbp-28h]

  v4 = *a2;
  v5 = (__int64 *)(a1 + 136);
  v6 = *(_QWORD *)(a1 + 136);
  v9 = 3;
  v10 = v4;
  v11 = a3;
  v12 = a4;
  if ( !v6 )
  {
    sub_18002BEB4((__int64 *)(a1 + 136));
    v6 = *(_QWORD *)(a1 + 136);
  }
  result = 2147942414LL;
  if ( v6 )
    return sub_1800616FC(v5, &v9);
  return result;
}
