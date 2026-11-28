/*
 * XREFs of sub_18036D100 @ 0x18036D100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803689C4 @ 0x1803689C4 (sub_1803689C4.c)
 *     sub_18036AF50 @ 0x18036AF50 (sub_18036AF50.c)
 *     sub_18036CD10 @ 0x18036CD10 (sub_18036CD10.c)
 *     sub_18036DF40 @ 0x18036DF40 (sub_18036DF40.c)
 *     sub_18036E75C @ 0x18036E75C (sub_18036E75C.c)
 *     sub_1803704A0 @ 0x1803704A0 (sub_1803704A0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18036D100(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r13d
  int v6; // edi
  __int64 v7; // rdx
  int v8; // r15d
  int *i; // rbx
  int v10; // eax
  LPVOID v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  unsigned int j; // r14d
  int *v16; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v19; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0;
  v6 = -2147020587;
  if ( !(unsigned int)SHCORE_190(&unk_180625660) )
  {
    if ( a3 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)a3 + 32LL))(a3, &lpString2);
    }
    else
    {
      lpString2 = 0LL;
      v6 = 0;
    }
    if ( v6 >= 0 )
    {
      v16 = 0LL;
      v6 = sub_18036DF40(a2, v7, &v16);
      v8 = 0;
      for ( i = v16; v6 >= 0; ++v8 )
      {
        if ( v5 )
          break;
        v10 = i ? *i : 0;
        if ( v8 >= v10 )
          break;
        v11 = sub_1800B8AC0(0x260uLL);
        v19 = v11;
        v12 = v11 ? sub_1803689C4((__int64)v11) : 0LL;
        if ( v12 )
        {
          v6 = 0;
          v13 = sub_180049680(i, v8);
          if ( (int)sub_18036AF50(v12, v13) >= 0 )
          {
            if ( lpString2 )
            {
              v20 = 0LL;
              v19 = 0LL;
              v6 = sub_18036E75C(v12, 1LL, &v19, &v20);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 24LL))(v20, &v21);
                for ( j = 0; v6 >= 0; ++j )
                {
                  if ( (int)j >= v21 )
                    break;
                  v19 = 0LL;
                  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v20 + 32LL))(v20, j, &v19);
                  if ( v6 >= 0 )
                  {
                    v6 = (*(__int64 (__fastcall **)(LPVOID, LPCWCH *))(*(_QWORD *)v19 + 32LL))(v19, &lpString1);
                    if ( v6 >= 0 )
                    {
                      if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                      {
                        v6 = sub_1803704A0(1LL, *(_QWORD *)(v12 + 16), lpString2, 0LL);
                        if ( v6 >= 0 )
                          v5 = 1;
                      }
                      CoTaskMemFree((LPVOID)lpString1);
                    }
                  }
                  sub_1800056F0((__int64 *)&v19);
                }
              }
              sub_1800056F0(&v20);
            }
            else
            {
              v6 = sub_1803704A0(1LL, *(_QWORD *)(v12 + 16), 0LL, 0LL);
            }
          }
          sub_18036CD10(v12);
        }
        else
        {
          v6 = -2147024882;
        }
      }
      CoTaskMemFree((LPVOID)lpString2);
      if ( i )
        sub_1800F90A4((void **)&v16);
      if ( v6 >= 0 && a3 && !v5 )
        return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)v6;
}
