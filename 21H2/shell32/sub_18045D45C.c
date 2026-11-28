/*
 * XREFs of sub_18045D45C @ 0x18045D45C
 * Callers:
 *     sub_18045D5CC @ 0x18045D5CC (sub_18045D5CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_18045D45C(__int64 a1)
{
  __int128 v2; // xmm0
  __int64 v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int result; // eax
  _OWORD v16[2]; // [rsp+40h] [rbp-108h] BYREF
  _OWORD v17[4]; // [rsp+60h] [rbp-E8h] BYREF
  _OWORD v18[8]; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+120h] [rbp-28h]
  int v20; // [rsp+128h] [rbp-20h]

  v2 = *(_OWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 240);
  v16[0] = *(_OWORD *)(a1 + 16);
  v4 = *(_OWORD *)(a1 + 48);
  v16[1] = v2;
  v5 = *(_OWORD *)(a1 + 64);
  v17[0] = v4;
  v6 = *(_OWORD *)(a1 + 80);
  v17[1] = v5;
  v7 = *(_OWORD *)(a1 + 96);
  v17[2] = v6;
  v8 = *(_OWORD *)(a1 + 128);
  v17[3] = v7;
  v18[0] = *(_OWORD *)(a1 + 112);
  v9 = *(_OWORD *)(a1 + 144);
  v18[1] = v8;
  v10 = *(_OWORD *)(a1 + 160);
  v18[2] = v9;
  v11 = *(_OWORD *)(a1 + 176);
  v18[3] = v10;
  v12 = *(_OWORD *)(a1 + 192);
  v18[4] = v11;
  v13 = *(_OWORD *)(a1 + 208);
  v18[5] = v12;
  v14 = *(_OWORD *)(a1 + 224);
  v18[6] = v13;
  v18[7] = v14;
  v19 = v3;
  v20 = *(_DWORD *)(a1 + 248);
  MultiByteToWideChar(0, 1u, (LPCCH)v16 + 12, 32, (LPWSTR)(a1 + 28), 32);
  MultiByteToWideChar(0, 1u, (LPCCH)v17 + 12, 64, (LPWSTR)(a1 + 92), 64);
  result = MultiByteToWideChar(0, 1u, (LPCCH)v18 + 12, 128, (LPWSTR)(a1 + 220), 128);
  *(_DWORD *)a1 = 476;
  return result;
}
