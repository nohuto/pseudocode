/*
 * XREFs of sub_180494B20 @ 0x180494B20
 * Callers:
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18025D9E8 @ 0x18025D9E8 (sub_18025D9E8.c)
 *     sub_180495A18 @ 0x180495A18 (sub_180495A18.c)
 *     sub_18049BE00 @ 0x18049BE00 (sub_18049BE00.c)
 *     sub_18049C72C @ 0x18049C72C (sub_18049C72C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180494B20(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  int v11; // r9d
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  WCHAR v16[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF
  _UNKNOWN *retaddr; // [rsp+4A8h] [rbp+3A8h]

  *a4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_180055200((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v8 = sub_180495A18(a1, &v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3424;
LABEL_17:
    v11 = v8;
    goto LABEL_18;
  }
  v8 = sub_180092E30(v16, 260LL, v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3427;
    goto LABEL_17;
  }
  v8 = sub_180092E30(pszPath, 260LL, a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3430;
    goto LABEL_17;
  }
  v8 = PathCchAppend(pszPath, 0x104uLL, L".lnk");
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3431;
    goto LABEL_17;
  }
  if ( (int)sub_18025D9E8((__int64)v16, pszPath) >= 0 )
  {
    v8 = PathCchAppend(v16, 0x104uLL, pszPath);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = sub_18049C72C(v16);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v8 = sub_18049BE00(a1, a3, v16, a4);
        v9 = v8;
        if ( v8 >= 0 )
        {
          v9 = 0;
          goto LABEL_20;
        }
        v10 = 3435;
      }
      else
      {
        v10 = 3434;
      }
    }
    else
    {
      v10 = 3433;
    }
    goto LABEL_17;
  }
  v9 = -2147467259;
  v11 = -2147467259;
  v10 = 3432;
LABEL_18:
  sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\pinnedlist.cpp", v11);
LABEL_20:
  sub_180055200((__int64)&v13);
  return v9;
}
