/*
 * XREFs of sub_180298580 @ 0x180298580
 * Callers:
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_1802C52A8 @ 0x1802C52A8 (sub_1802C52A8.c)
 *     sub_1802D4FB0 @ 0x1802D4FB0 (sub_1802D4FB0.c)
 *     sub_180372B40 @ 0x180372B40 (sub_180372B40.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 *     sub_180298D64 @ 0x180298D64 (sub_180298D64.c)
 *     __multtenpow12_0 @ 0x180299114 (__multtenpow12_0.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_180298580(unsigned __int16 *a1, _WORD *a2, unsigned int a3)
{
  __int64 v3; // r13
  __int64 v6; // rsi
  int v7; // edi
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  __int64 v12; // r8
  unsigned int v13; // r14d
  unsigned int v14; // r15d
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  _DWORD v26[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String2[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+290h] [rbp+190h] BYREF

  v3 = a3;
  v6 = 0LL;
  *a2 = 0;
  v7 = (*(__int64 (__fastcall **)(unsigned __int16 *, WCHAR *, __int64, _DWORD *))(*(_QWORD *)a1 + 112LL))(
         a1,
         String2,
         260LL,
         v26);
  if ( v7 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 392LL))(a1)
      || (v8 = 1, !(unsigned int)_multtenpow12_0(a1, 4LL)) )
    {
      v8 = 0;
    }
    if ( (unsigned int)_multtenpow12_0(a1, 3LL) )
    {
      if ( v8
        && (*(int (__fastcall **)(unsigned __int16 *, WCHAR *, __int64))(*(_QWORD *)a1 + 616LL))(a1, String1, 260LL) >= 0
        && lstrcmpW(String1, String2) )
      {
        v7 = -2147024882;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        if ( sub_1801E94F4(hInstance, 0x240Fu, v9, &v19, &v18)
          && (int)sub_1800C69B8((LPVOID *)&v20, (__int64)v19, (unsigned __int16)v18) >= 0
          && (int)sub_180298D64(&v23, v20, String1, String2) >= 0 )
        {
          v7 = sub_180092E30(a2, v3, v23);
        }
        sub_180055200((__int64)&v23);
        sub_180055200((__int64)&v20);
      }
      else if ( v26[0]
             || !(*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 352LL))(a1)
             || !(unsigned int)_multtenpow12_0(a1, 5LL)
             || (unsigned __int16)CharUpperW((LPWSTR)a1[26]) == 67 )
      {
        return (unsigned int)sub_180092E30(a2, v3, (__int64)String2);
      }
      else
      {
        v7 = -2147024882;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        if ( sub_1801E94F4(hInstance, 0x2405u, v10, &v19, &v18) )
        {
          if ( (int)sub_1800C69B8((LPVOID *)&v23, (__int64)v19, (unsigned __int16)v18) >= 0 )
          {
            v11 = (unsigned __int16)CharUpperW((LPWSTR)a1[26]);
            if ( (int)sub_180298D64(&v20, v23, String2, (unsigned int)v11 - 67) >= 0 )
              v7 = sub_180092E30(a2, v3, v20);
          }
        }
        sub_180055200((__int64)&v20);
        sub_180055200((__int64)&v23);
      }
    }
    else
    {
      if ( (unsigned int)_multtenpow12_0(a1, 2LL)
        || (*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 360LL))(a1)
        && (unsigned int)_multtenpow12_0(a1, 1LL) )
      {
        v13 = 9230;
        v14 = 9228;
      }
      else
      {
        v13 = 9229;
        v14 = 9224;
      }
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      if ( v8
        && (*(int (__fastcall **)(unsigned __int16 *, WCHAR *, __int64))(*(_QWORD *)a1 + 616LL))(a1, String1, 260LL) >= 0
        && lstrcmpW(String1, String2) )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        if ( sub_1801E94F4(hInstance, v13, v12, &v19, &v18)
          && (int)sub_1800C69B8((LPVOID *)&v20, (__int64)v19, (unsigned __int16)v18) >= 0 )
        {
          v15 = (unsigned __int16)CharUpperW((LPWSTR)a1[26]);
          sub_180298D64(&v23, v20, String1, v15);
          v6 = v23;
        }
      }
      else
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        if ( sub_1801E94F4(hInstance, v14, v12, &v19, &v18)
          && (int)sub_1800C69B8((LPVOID *)&v20, (__int64)v19, (unsigned __int16)v18) >= 0 )
        {
          v16 = (unsigned __int16)CharUpperW((LPWSTR)a1[26]);
          sub_180298D64(&v23, v20, String2, v16);
          v6 = v23;
        }
      }
      sub_180055200((__int64)&v20);
      v7 = -2147024882;
      if ( v6 )
        v7 = sub_180092E30(a2, v3, v6);
      sub_180055200((__int64)&v23);
    }
  }
  return (unsigned int)v7;
}
