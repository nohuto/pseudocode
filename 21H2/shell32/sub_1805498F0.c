/*
 * XREFs of sub_1805498F0 @ 0x1805498F0
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 *     sub_180549E34 @ 0x180549E34 (sub_180549E34.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001D8A8 @ 0x18001D8A8 (sub_18001D8A8.c)
 *     sub_180084FE0 @ 0x180084FE0 (sub_180084FE0.c)
 *     sub_1800857E8 @ 0x1800857E8 (sub_1800857E8.c)
 *     sub_180085914 @ 0x180085914 (sub_180085914.c)
 *     sub_180086C5C @ 0x180086C5C (sub_180086C5C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_52 @ 0x180548FEC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_52.c)
 *     sub_180549018 @ 0x180549018 (sub_180549018.c)
 *     sub_1805492E8 @ 0x1805492E8 (sub_1805492E8.c)
 *     sub_1805493A0 @ 0x1805493A0 (sub_1805493A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805498F0(const WCHAR *a1, __int64 a2, char a3, char a4)
{
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  char v12; // di
  LPVOID v13; // rbx
  int v14; // eax
  int v15; // edx
  LPVOID v16; // rbx
  int v17; // eax
  int v18; // edx
  int v19; // eax
  int v21; // ecx
  int v22; // edx
  LPVOID v23; // rbx
  int v24; // eax
  int v25; // edx
  int v26; // eax
  LPVOID v28; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v33[40]; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E8h] [rbp+E8h]

  v32[1] = -2LL;
  if ( !sub_18001D8A8(a1) || (a4 & 0x40) == 0 )
  {
    v26 = sub_180086C5C();
    v8 = v26;
    if ( v26 >= 0 )
      goto LABEL_54;
    if ( v26 != -2147024891 )
      sub_180121B74((int)retaddr, 269, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v26);
LABEL_53:
    if ( v8 < 0 )
      return (unsigned int)v8;
LABEL_54:
    sub_180084FE0((__int64)a1);
    return (unsigned int)v8;
  }
  sub_1800857E8((__int64)v33, (__int64)"ChangeDefaultBrowser");
  v33[0] = (volatile signed __int32 *)off_1805F3100;
  sub_1805493A0((__int64)v33);
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_180625C60, 0LL, 3u, &stru_18061A008, &ppv);
  if ( v8 < 0 )
  {
LABEL_49:
    sub_180549018((__int64)v33);
    sub_180085914((__int64)v33, v8);
    sub_18001757C((__int64 *)&ppv);
    std::stringbuf::~stringbuf(v33);
    goto LABEL_53;
  }
  v32[0] = 0LL;
  sub_18001757C(v32);
  v9 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_180623D78, v32);
  v8 = v9;
  if ( v9 >= 0 )
  {
    v31 = 0LL;
    pv = 0LL;
    v10 = v32[0];
    sub_1800AF488(&pv, 0LL);
    sub_1800AF488(&v31, 0LL);
    v11 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64, LPVOID *, LPVOID *))(*(_QWORD *)v10 + 128LL))(
            v10,
            a1,
            a2,
            &v31,
            &pv);
    v8 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940((int)retaddr, 223, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v11);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v31 )
        CoTaskMemFree(v31);
      goto LABEL_11;
    }
    v12 = 1;
    v28 = 0LL;
    if ( v31 && pv )
    {
      if ( (a3 & 1) != 0 )
      {
        v13 = ppv;
        sub_1800AF488(&v28, 0LL);
        v14 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, __int64, LPVOID *))(*(_QWORD *)v13 + 24LL))(
                v13,
                L"http",
                0LL,
                1LL,
                &v28);
        if ( v14 >= 0 )
          sub_1805492E8((__int64)v33, v15, (__int64)L"http", (__int64)v28, (__int64)v31);
        else
          sub_180121B74((int)retaddr, 232, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v14);
        v16 = ppv;
        sub_1800AF488(&v28, 0LL);
        v17 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, __int64, LPVOID *))(*(_QWORD *)v16 + 24LL))(
                v16,
                L"https",
                0LL,
                1LL,
                &v28);
        if ( v17 >= 0 )
          sub_1805492E8((__int64)v33, v18, (__int64)L"https", (__int64)v28, (__int64)pv);
        else
          sub_180121B74((int)retaddr, 237, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v17);
      }
      v19 = sub_180086C5C();
      if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147024891 )
        sub_180121B74((int)retaddr, 244, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v19);
      v8 = sub_180086C5C();
      if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024891 )
        v12 = 0;
      v21 = (int)retaddr;
      if ( !v12 )
        goto LABEL_42;
      v22 = 247;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v23 = ppv;
        sub_1800AF488(&v28, 0LL);
        v24 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, __int64, LPVOID *))(*(_QWORD *)v23 + 24LL))(
                v23,
                a1,
                0LL,
                1LL,
                &v28);
        if ( v24 >= 0 )
          sub_1805492E8((__int64)v33, v25, (__int64)a1, (__int64)v28, a2);
        else
          sub_180121B74((int)retaddr, 253, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v24);
      }
      v8 = sub_180086C5C();
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024891 )
        v12 = 0;
      v21 = (int)retaddr;
      if ( !v12 )
        goto LABEL_42;
      v22 = 259;
    }
    sub_180121B74(v21, v22, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v8);
LABEL_42:
    if ( v28 )
      CoTaskMemFree(v28);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v31 )
      CoTaskMemFree(v31);
    sub_18001757C(v32);
    goto LABEL_49;
  }
  sub_1800D1940((int)retaddr, 219, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v9);
LABEL_11:
  sub_18001757C(v32);
  sub_18001757C((__int64 *)&ppv);
  std::stringbuf::~stringbuf(v33);
  return (unsigned int)v8;
}
