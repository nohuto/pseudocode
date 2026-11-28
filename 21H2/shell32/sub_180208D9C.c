/*
 * XREFs of sub_180208D9C @ 0x180208D9C
 * Callers:
 *     sub_180208C80 @ 0x180208C80 (sub_180208C80.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_1802549E0 @ 0x1802549E0 (sub_1802549E0.c)
 *     sub_180254ACC @ 0x180254ACC (sub_180254ACC.c)
 *     sub_180285578 @ 0x180285578 (sub_180285578.c)
 *     sub_1803E603C @ 0x1803E603C (sub_1803E603C.c)
 *     sub_1804C1820 @ 0x1804C1820 (sub_1804C1820.c)
 *     sub_1805363C0 @ 0x1805363C0 (sub_1805363C0.c)
 *     sub_18056346C @ 0x18056346C (sub_18056346C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180208D9C(__int64 *a1, unsigned int a2, _WORD *a3, int a4)
{
  __int64 v4; // r12
  __int64 v6; // r10
  __int64 v8; // rdx
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax
  __int64 v12; // rbp
  __int64 (__fastcall *v13)(__int64 *, __int64, __int64); // rax
  int v14; // edi
  int v15; // eax
  __int64 v16; // rax
  CHAR pszSrc[272]; // [rsp+40h] [rbp-368h] BYREF
  _WORD v19[264]; // [rsp+150h] [rbp-258h] BYREF

  v4 = a4;
  v6 = a2;
  if ( (unsigned __int64)(a4 - 1LL) > 0x7FFFFFFE )
  {
    if ( a4 )
      *a3 = 0;
  }
  else
  {
    v8 = a4;
    v9 = a3;
    do
    {
      if ( !(2147483646LL - a4 + v8) )
        break;
      v10 = *(_WORD *)((char *)v9 + (char *)&pszStart - (char *)a3);
      if ( !v10 )
        break;
      *v9++ = v10;
      --v8;
    }
    while ( v8 );
    v11 = v9 - 1;
    if ( v8 )
      v11 = v9;
    *v11 = 0;
  }
  v12 = v6;
  v13 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 40);
  if ( (unsigned __int64)a4 >= 0x41 )
  {
    v15 = v13(a1, v6, 4LL);
    goto LABEL_15;
  }
  v19[0] = 0;
  v14 = v13(a1, v6, 4LL);
  if ( v14 >= 0 )
  {
    v15 = sub_180092E30(a3, v4, (__int64)v19);
LABEL_15:
    v14 = v15;
  }
  if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
  {
    v16 = *a1;
    pszSrc[0] = 0;
    v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, CHAR *, int))(v16 + 40))(
            a1,
            v12,
            0LL,
            0LL,
            pszSrc,
            65);
    if ( v14 >= 0 )
      SHAnsiToUnicode(pszSrc, a3, v4);
  }
  return (unsigned int)v14;
}
