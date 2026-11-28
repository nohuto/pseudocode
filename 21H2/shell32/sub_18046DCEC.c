/*
 * XREFs of sub_18046DCEC @ 0x18046DCEC
 * Callers:
 *     sub_180050CB0 @ 0x180050CB0 (sub_180050CB0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800CD260 @ 0x1800CD260 (sub_1800CD260.c)
 *     sub_1800CE5F8 @ 0x1800CE5F8 (sub_1800CE5F8.c)
 *     sub_1800CE890 @ 0x1800CE890 (sub_1800CE890.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18046DCEC(__int64 a1, char **a2)
{
  int v3; // ebx
  unsigned int i; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  LPCWCH lpString2; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  _WORD v17[80]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  v3 = sub_1800CD260(a1, 0);
  if ( v3 >= 0 )
  {
    sub_18005844C((_RTL_RUN_ONCE *)&stru_1807024C0);
    lpString2 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    sub_180055200((__int64)&lpString2);
    v15 = -1LL;
    v16 = -1LL;
    v3 = sub_1800CE5F8(v17, (__int64 *)&lpString2);
    for ( i = 0; v3 >= 0; ++i )
    {
      if ( *a2 || i >= (unsigned __int64)*(&pv + 1) )
        break;
      lpString1 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      sub_180055200((__int64)&lpString1);
      v12 = -1LL;
      v13 = -1LL;
      v3 = sub_1800CE890(78LL * i + 520 + *((_QWORD *)pv + i), &lpString1);
      if ( v3 >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
      {
        v7 = (const WCHAR *)*((_QWORD *)pv + i);
        v8 = -1LL;
        do
          ++v8;
        while ( v7[v8] );
        v3 = sub_180086AE0(v6, v5, v7, v8, bIgnoreCase, a2);
      }
      sub_180055200((__int64)&lpString1);
    }
    LeaveCriticalSection(&stru_1807024C0);
    sub_180055200((__int64)&lpString2);
  }
  return (unsigned int)v3;
}
