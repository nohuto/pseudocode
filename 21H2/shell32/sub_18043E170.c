/*
 * XREFs of sub_18043E170 @ 0x18043E170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180032E70 @ 0x180032E70 (sub_180032E70.c)
 *     sub_18005DF14 @ 0x18005DF14 (sub_18005DF14.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180206410 @ 0x180206410 (sub_180206410.c)
 *     sub_180215778 @ 0x180215778 (sub_180215778.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_40 @ 0x18043C168 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_40.c)
 *     sub_18043E438 @ 0x18043E438 (sub_18043E438.c)
 *     sub_18043EA7C @ 0x18043EA7C (sub_18043EA7C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18043E170(__int64 a1, int a2, __int64 a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64 *); // rbx
  int v12; // eax
  int v13; // eax
  int v14; // edx
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, __int64, _QWORD, __int64 *); // rbx
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[8]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[40]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C8h] [rbp+C8h]

  sub_180206410((__int64)v24, (__int64)"PersistFrequentOrdering");
  v24[0] = off_1805E9D68;
  sub_18043EA7C(v24);
  v6 = sub_180032E70(a1 - 352);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(**(_QWORD **)(a1 + 168) + 56LL))(
           *(_QWORD *)(a1 + 168),
           a3,
           0x10000000LL,
           v23) )
    {
      v7 = -2147418113;
      v8 = -2147418113;
      v9 = 1473;
      goto LABEL_5;
    }
    v20 = 0LL;
    v10 = *(_QWORD *)(a1 + 64);
    v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v10 + 144LL);
    sub_180018090(&v20);
    v12 = v11(v10, a3, 5LL, &v20);
    v7 = v12;
    if ( v12 < 0 )
    {
      sub_1800D1940((int)retaddr, 1477, (int)"shell\\shell32\\propertreehost.cpp", v12);
LABEL_23:
      sub_180018090(&v20);
      goto LABEL_24;
    }
    v21 = 0LL;
    sub_180018090(&v21);
    v13 = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_18061F018, &v21);
    v7 = v13;
    if ( v13 >= 0 )
    {
      do
      {
        v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 40LL))(v21, v20);
        v7 = v13;
        if ( v13 < 0 )
        {
          v14 = 1487;
          goto LABEL_20;
        }
        v22 = 0LL;
        v15 = *(_QWORD *)(a1 + 64);
        v16 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 144LL);
        sub_180018090(&v22);
        LOBYTE(v16) = v16(v15, v20, 0LL, &v22) >= 0;
        sub_18005DF14(&v20, &v22);
        sub_180018090(&v22);
      }
      while ( (_BYTE)v16 );
      v7 = sub_18043E438(v17, v21);
      if ( v7 >= 0 )
      {
        if ( a2 )
          SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
        sub_180215778((__int64)v24, 0);
        v7 = 0;
        goto LABEL_22;
      }
      if ( v7 == -2147287007 )
      {
        v7 = -2147287007;
        goto LABEL_22;
      }
      v18 = v7;
      v14 = 1498;
    }
    else
    {
      v14 = 1480;
LABEL_20:
      v18 = v13;
    }
    sub_1800D1940((int)retaddr, v14, (int)"shell\\shell32\\propertreehost.cpp", v18);
LABEL_22:
    sub_180018090(&v21);
    goto LABEL_23;
  }
  v8 = v6;
  v9 = 1469;
LABEL_5:
  sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\propertreehost.cpp", v8);
LABEL_24:
  std::stringbuf::~stringbuf(v24);
  return (unsigned int)v7;
}
