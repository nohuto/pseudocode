/*
 * XREFs of sub_1802EEFD8 @ 0x1802EEFD8
 * Callers:
 *     sub_18010CE2C @ 0x18010CE2C (sub_18010CE2C.c)
 *     sub_1802EF3FC @ 0x1802EF3FC (sub_1802EF3FC.c)
 *     sub_1803ABAF0 @ 0x1803ABAF0 (sub_1803ABAF0.c)
 *     sub_180460248 @ 0x180460248 (sub_180460248.c)
 *     sub_1804B16CC @ 0x1804B16CC (sub_1804B16CC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232EA8 @ 0x180232EA8 (sub_180232EA8.c)
 *     sub_1802EFA1C @ 0x1802EFA1C (sub_1802EFA1C.c)
 *     sub_1802F00A4 @ 0x1802F00A4 (sub_1802F00A4.c)
 *     sub_18058603C @ 0x18058603C (sub_18058603C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802EEFD8(const WCHAR *a1, int a2, char **a3)
{
  void *v6; // rbx
  int v7; // r14d
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int16 ThreadLocale; // ax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // rdi
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-30h]
  unsigned int v20; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v21[4]; // [rsp+34h] [rbp-1Ch] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF

  v6 = 0LL;
  *a3 = 0LL;
  v7 = -2147467259;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( a1[v9] );
  if ( v9 )
  {
    ThreadLocale = GetThreadLocale();
    v7 = sub_1802EFA1C(
           (unsigned int)&qword_1807040B0,
           (_DWORD)a1,
           ThreadLocale | 0x400u,
           (unsigned int)&v20,
           (__int64)&pv,
           (__int64)v21);
    if ( v7 >= 0 )
    {
      v13 = v20;
      if ( v20 == 1042 )
      {
        if ( (v21[0] & 2) != 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v7 = sub_180232EA8((PMAPPING_SERVICE_INFO *)&qword_1807040C0, a1, (char **)&pv);
          if ( v7 < 0 )
            v6 = pv;
          else
            *a3 = (char *)pv;
          CoTaskMemFree(v6);
        }
        else
        {
          do
            ++v8;
          while ( a1[v8] );
          return (unsigned int)sub_180086AE0(v12, v11, a1, v8, v19, a3);
        }
      }
      else if ( (unsigned __int8)sub_18058603C(v20) )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v7 = sub_1802F00A4(v13, a1, a2 != 0, &pv);
        v16 = pv;
        if ( v7 >= 0 )
        {
          v17 = -1LL;
          do
            ++v17;
          while ( *((_WORD *)pv + v17) );
          if ( v17 )
          {
            v16 = 0LL;
            *a3 = (char *)pv;
          }
          else
          {
            do
              ++v8;
            while ( a1[v8] );
            v7 = sub_180086AE0(v15, v14, a1, v8, v19, a3);
          }
        }
        CoTaskMemFree(v16);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v7;
}
