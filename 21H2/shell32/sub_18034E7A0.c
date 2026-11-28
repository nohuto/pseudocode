/*
 * XREFs of sub_18034E7A0 @ 0x18034E7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180251D78 @ 0x180251D78 (sub_180251D78.c)
 *     sub_18034E6B4 @ 0x18034E6B4 (sub_18034E6B4.c)
 *     sub_18034EADC @ 0x18034EADC (sub_18034EADC.c)
 *     sub_18034F568 @ 0x18034F568 (sub_18034F568.c)
 *     sub_18034F7E0 @ 0x18034F7E0 (sub_18034F7E0.c)
 *     sub_18034F874 @ 0x18034F874 (sub_18034F874.c)
 *     sub_18034FA1C @ 0x18034FA1C (sub_18034FA1C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18034E7A0(unsigned int *a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  LPVOID v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  LPVOID v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+38h]

  v3 = a3;
  v4 = a2;
  EnterCriticalSection(&CriticalSection);
  v17[1] = &CriticalSection;
  v6 = (*(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 96LL))(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      227,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v6);
LABEL_20:
    LeaveCriticalSection(&CriticalSection);
    return v7;
  }
  if ( (_DWORD)v4 == (_DWORD)v3 )
  {
    v7 = 0;
    goto LABEL_20;
  }
  if ( v4 >= *((_QWORD *)a1 + 3) || v3 >= *((_QWORD *)a1 + 3) )
  {
    v7 = -2147316575;
    goto LABEL_20;
  }
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v8 = sub_1800C69B8(&v18, *(_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v4), 0xFFFFFFFFFFFFFFFFuLL);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 240;
LABEL_15:
    sub_1800D1940(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v8);
    sub_180055200((__int64)&v18);
    goto LABEL_20;
  }
  v8 = sub_18034F7E0(a1, (unsigned int)v4);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 241;
    goto LABEL_15;
  }
  v10 = v18;
  v18 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v17[0] = v10;
  v8 = sub_180251D78((_QWORD *)a1 + 2, v17, v3);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 246;
    goto LABEL_15;
  }
  v8 = sub_18034F874(a1);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 248;
    goto LABEL_15;
  }
  sub_180055200((__int64)&v18);
  LeaveCriticalSection(&CriticalSection);
  sub_18034F568(v11, (unsigned int)v4, (unsigned int)v3);
  v12 = a1[6];
  if ( sub_18034E6B4(v13) )
  {
    sub_18034FA1C(v14, sub_18034D1B0);
    sub_18034EADC(v15, (unsigned int)v4, (unsigned int)v3, v12);
  }
  return 0LL;
}
