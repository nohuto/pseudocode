/*
 * XREFs of sub_180325F58 @ 0x180325F58
 * Callers:
 *     sub_180325300 @ 0x180325300 (sub_180325300.c)
 *     sub_18032D4C8 @ 0x18032D4C8 (sub_18032D4C8.c)
 *     sub_18033969C @ 0x18033969C (sub_18033969C.c)
 *     sub_180339710 @ 0x180339710 (sub_180339710.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18032C8EC @ 0x18032C8EC (sub_18032C8EC.c)
 */

__int64 __fastcall sub_180325F58(__int64 a1, float a2)
{
  int v4; // xmm1_4
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+24h] [rbp-3Ch]
  int v8; // [rsp+2Ch] [rbp-34h]
  int v9; // [rsp+30h] [rbp-30h]
  _DWORD v10[5]; // [rsp+34h] [rbp-2Ch]

  sub_18032C8EC();
  v4 = *(_DWORD *)(a1 + 16);
  v9 = *(_DWORD *)(a1 + 20);
  v10[0] = -1;
  *(_QWORD *)&v10[1] = sub_18033B9E0;
  v7 = LODWORD(a2);
  v8 = v4;
  v6 = 40;
  *(_QWORD *)&v10[3] = a1;
  result = CreateAction(&v6);
  *(_QWORD *)a1 = result;
  return result;
}
