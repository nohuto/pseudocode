/*
 * XREFs of sub_18043DAD0 @ 0x18043DAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180032E70 @ 0x180032E70 (sub_180032E70.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043C964 @ 0x18043C964 (sub_18043C964.c)
 *     sub_18043CC98 @ 0x18043CC98 (sub_18043CC98.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18043DAD0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rsi
  int v9; // ebx
  int v10; // edx
  int v12; // eax
  unsigned int v13; // edi
  int v14; // edx
  unsigned int v15; // esi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // rdi
  int v18; // eax
  int v19; // edx
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+38h]

  v8 = a1 - 360;
  v9 = sub_180032E70(a1 - 360);
  if ( v9 < 0 )
  {
    v10 = 1987;
LABEL_3:
    sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\propertreehost.cpp", v9);
    return (unsigned int)v9;
  }
  if ( a2
    && (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 160) + 56LL))(
         *(_QWORD *)(a1 + 160),
         a2,
         0x10000000LL,
         &v20)
    || a4 == -1 )
  {
    return 0LL;
  }
  v9 = sub_18043C964(v8, &v20);
  if ( v9 < 0 )
  {
    v10 = 2001;
    goto LABEL_3;
  }
  if ( a4 > (int)v20 )
  {
    v9 = -2147024809;
    v10 = 2002;
    goto LABEL_3;
  }
  v22 = 0LL;
  sub_18001757C(&v22);
  v12 = sub_18043CC98(0, &v22);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 2006;
LABEL_16:
    sub_1800D1940((int)retaddr, v14, (int)"shell\\shell32\\propertreehost.cpp", v12);
    goto LABEL_25;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 56LL))(a3, &v21);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 2008;
    goto LABEL_16;
  }
  v15 = 0;
  if ( !v21 )
    goto LABEL_24;
  v16 = v22;
  do
  {
    v20 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a3 + 64LL);
    sub_180018090(&v20);
    v18 = v17(a3, v15, &v20);
    v13 = v18;
    if ( v18 < 0 )
    {
      v19 = 2013;
      goto LABEL_28;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 56LL))(v16, v20, (unsigned int)a4);
    v13 = v18;
    if ( v18 < 0 )
    {
      v19 = 2014;
LABEL_28:
      sub_1800D1940((int)retaddr, v19, (int)"shell\\shell32\\propertreehost.cpp", v18);
      sub_180018090(&v20);
      goto LABEL_25;
    }
    sub_180018090(&v20);
    ++v15;
  }
  while ( v15 < v21 );
  if ( v21 )
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
LABEL_24:
  v13 = 0;
LABEL_25:
  sub_18001757C(&v22);
  return v13;
}
