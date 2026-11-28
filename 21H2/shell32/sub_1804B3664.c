/*
 * XREFs of sub_1804B3664 @ 0x1804B3664
 * Callers:
 *     sub_1804B31EC @ 0x1804B31EC (sub_1804B31EC.c)
 *     sub_1804B6550 @ 0x1804B6550 (sub_1804B6550.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1804B1DD0 @ 0x1804B1DD0 (sub_1804B1DD0.c)
 *     sub_1804B27C8 @ 0x1804B27C8 (sub_1804B27C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804B3664(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _DWORD *v7; // rax
  _QWORD v9[8]; // [rsp+30h] [rbp-58h] BYREF

  v2 = 0LL;
  v3 = 0;
  v4 = qword_180707390;
  if ( qword_180707390 )
    goto LABEL_15;
  v5 = sub_180114470(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    v5[2] = L"u";
    v5[3] = sub_1804B8C70;
    v5[4] = 0LL;
    *((_DWORD *)v5 + 10) = 1;
    v5[6] = 0LL;
    *((_BYTE *)v5 + 56) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
  {
    v3 = -2147024882;
    goto LABEL_16;
  }
  memset(v9, 0, sizeof(v9));
  v7 = sub_180114470(0x40uLL);
  if ( v7 )
  {
    *(_QWORD *)v7 = 0LL;
    v7[2] = 4;
    *((_QWORD *)v7 + 2) = L"s";
    *((_QWORD *)v7 + 4) = 0LL;
    *((_WORD *)v7 + 20) = 0;
    v7[6] = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6[4] = v7;
    v9[0] = 0LL;
    v3 = sub_1804B27C8(v6, &qword_180707390);
  }
  else
  {
    v3 = -2147024882;
  }
  sub_1804B1DD0((__int64)v9);
  if ( v3 >= 0 )
  {
    v4 = qword_180707390;
LABEL_15:
    v2 = v4;
  }
LABEL_16:
  *a1 = v2;
  return (unsigned int)v3;
}
