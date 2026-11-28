/*
 * XREFs of sub_18007E32C @ 0x18007E32C
 * Callers:
 *     sub_18007DE58 @ 0x18007DE58 (sub_18007DE58.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18007D870 @ 0x18007D870 (sub_18007D870.c)
 *     sub_18007F35C @ 0x18007F35C (sub_18007F35C.c)
 *     sub_18007FE7C @ 0x18007FE7C (sub_18007FE7C.c)
 *     sub_18008055C @ 0x18008055C (sub_18008055C.c)
 *     sub_180080CF8 @ 0x180080CF8 (sub_180080CF8.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18007E32C(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6, __int64 a7, int a8, int a9)
{
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  _DWORD *v15; // rbx
  int v16; // [rsp+98h] [rbp-80h] BYREF
  int v17; // [rsp+9Ch] [rbp-7Ch] BYREF
  int v18; // [rsp+A0h] [rbp-78h] BYREF
  int v19; // [rsp+A4h] [rbp-74h] BYREF
  int v20; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-38h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-30h] BYREF
  LPVOID v29; // [rsp+F0h] [rbp-28h] BYREF
  char v30; // [rsp+F8h] [rbp-20h]
  _QWORD v31[2]; // [rsp+108h] [rbp-10h] BYREF
  LPVOID v32; // [rsp+118h] [rbp+0h]
  _BYTE v33[32]; // [rsp+120h] [rbp+8h] BYREF
  __int64 v34; // [rsp+140h] [rbp+28h]
  LPVOID v35; // [rsp+150h] [rbp+38h]
  LPVOID v36; // [rsp+158h] [rbp+40h]
  LPVOID pv; // [rsp+160h] [rbp+48h]

  sub_18007FE7C(&v29);
  v30 = 0;
  sub_1800AF488(&v29, 0LL);
  if ( (int)sub_18008055C(v12, a2, &v29) >= 0 )
  {
    sub_18007F35C(v31, &v29, a2);
    v14 = sub_180089268(v13, sub_18006A9A0);
    v15 = *(_DWORD **)(v14 + 8);
    if ( *v15 > 5u && (unsigned __int8)sub_180088F14(*(_QWORD *)(v14 + 8), 0x400000000000LL) )
    {
      v21 = 0x1000000LL;
      v16 = a9;
      v17 = a8;
      v22 = a7;
      v18 = a6;
      v23 = a5;
      v19 = a4;
      v20 = a3;
      v24 = v34;
      v25 = (__int64)v32;
      v26 = v31[1];
      v27 = v31[0];
      v28 = (__int64)sub_18007D870(&v29);
      sub_180080CF8(
        (int)v15,
        (int)&dword_18063BB73,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v23,
        (__int64)&v18,
        (__int64)&v22,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v21);
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v36 )
      CoTaskMemFree(v36);
    if ( v35 )
      CoTaskMemFree(v35);
    sub_180055200((__int64)v33);
    if ( v32 )
      CoTaskMemFree(v32);
  }
  if ( v29 )
    CoTaskMemFree(v29);
}
