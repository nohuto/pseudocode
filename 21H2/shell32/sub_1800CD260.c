/*
 * XREFs of sub_1800CD260 @ 0x1800CD260
 * Callers:
 *     sub_180058394 @ 0x180058394 (sub_180058394.c)
 *     sub_1802B2460 @ 0x1802B2460 (sub_1802B2460.c)
 *     sub_18046DCEC @ 0x18046DCEC (sub_18046DCEC.c)
 *     sub_18046DEB0 @ 0x18046DEB0 (sub_18046DEB0.c)
 * Callees:
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800CC914 @ 0x1800CC914 (sub_1800CC914.c)
 *     sub_1800CD1B4 @ 0x1800CD1B4 (sub_1800CD1B4.c)
 *     sub_1800CD498 @ 0x1800CD498 (sub_1800CD498.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800CD260(__int64 a1, char a2)
{
  int v3; // edi
  int v4; // eax
  int v5; // r14d
  __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  void *v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  int v12; // eax
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  _OWORD v19[2]; // [rsp+48h] [rbp-28h] BYREF

  sub_18005844C((_RTL_RUN_ONCE *)&stru_1807024C0);
  v3 = 0;
  v4 = SHCORE_130(9LL);
  v5 = v4;
  if ( a2 || dword_1807024F8 != v4 )
  {
    v19[0] = *(_OWORD *)&::pv;
    v19[1] = xmmword_180702510;
    *(_OWORD *)&::pv = 0uLL;
    xmmword_180702510 = 0uLL;
    sub_1800CD498(&::pv);
    v3 = sub_180018454(&::pv, 2uLL);
    if ( v3 >= 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v3 = sub_1800CC914((__int64)&v15);
      v7 = 0LL;
      if ( v3 >= 0 )
      {
        v8 = v15;
        while ( 1 )
        {
          if ( v7 >= v16 )
            goto LABEL_17;
          v3 = sub_18004867C(v6, 1, 0x2A4uLL, &pv);
          if ( v3 >= 0 )
            break;
LABEL_16:
          ++v7;
          if ( v3 < 0 )
            goto LABEL_17;
        }
        v9 = pv;
        v3 = sub_180092E30(pv, 260LL, *(_QWORD *)(v8 + 8 * v7));
        if ( v3 < 0 )
        {
LABEL_15:
          CoTaskMemFree(v9);
          goto LABEL_16;
        }
        v3 = sub_1800CD1B4((const WCHAR *)v9, (__int64)v9 + 520);
        if ( v3 < 0 )
        {
          if ( v3 == -2147024894 )
            v3 = 0;
          goto LABEL_15;
        }
        v3 = 0;
        v10 = (__int64)*(&::pv + 1);
        if ( *(&::pv + 1) == *((LPVOID *)&xmmword_180702510 + 1) )
        {
          v3 = sub_180018454(&::pv, (unsigned __int64)*(&::pv + 1) + 1);
          if ( v3 < 0 )
          {
LABEL_13:
            if ( v3 >= 0 )
            {
              v9 = 0LL;
              pv = 0LL;
            }
            goto LABEL_15;
          }
          v10 = (__int64)*(&::pv + 1);
        }
        *(&::pv + 1) = (LPVOID)(v10 + 1);
        v11 = (char *)::pv + 8 * v10;
        if ( v11 )
          *v11 = v9;
        goto LABEL_13;
      }
LABEL_17:
      sub_1800871F8(&v15);
      sub_18003D200((__int64)&v15);
      v12 = dword_1807024F8;
      if ( v3 >= 0 )
        v12 = v5;
      dword_1807024F8 = v12;
    }
    sub_1800CD498(v19);
    sub_18001CDF8((__int64)v19);
  }
  LeaveCriticalSection(&stru_1807024C0);
  return (unsigned int)v3;
}
