/*
 * XREFs of sub_18034DE60 @ 0x18034DE60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_180251D78 @ 0x180251D78 (sub_180251D78.c)
 *     sub_18034E0B0 @ 0x18034E0B0 (sub_18034E0B0.c)
 *     sub_18034E6B4 @ 0x18034E6B4 (sub_18034E6B4.c)
 *     sub_18034E988 @ 0x18034E988 (sub_18034E988.c)
 *     sub_18034F424 @ 0x18034F424 (sub_18034F424.c)
 *     sub_18034F49C @ 0x18034F49C (sub_18034F49C.c)
 *     sub_18034F7E0 @ 0x18034F7E0 (sub_18034F7E0.c)
 *     sub_18034F874 @ 0x18034F874 (sub_18034F874.c)
 *     sub_18034FA1C @ 0x18034FA1C (sub_18034FA1C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18034DE60(_QWORD *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v5; // r14
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // edx
  LPVOID v12; // r12
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  int v15; // r9d
  LPVOID v16; // rax
  int v17; // esi
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD v23[2]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID v24; // [rsp+30h] [rbp-28h] BYREF
  __int64 v25; // [rsp+38h] [rbp-20h]
  __int64 v26; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+40h]

  v5 = a3;
  EnterCriticalSection(&CriticalSection);
  v23[1] = &CriticalSection;
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 96LL))(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      111,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v8);
LABEL_29:
    LeaveCriticalSection(&CriticalSection);
    return (unsigned int)v9;
  }
  if ( (unsigned int)sub_18034F424(a1, a2) != -1 )
  {
    v9 = -2147317562;
    goto LABEL_29;
  }
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v10 = sub_1800C69B8(&v24, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 119;
LABEL_20:
    v15 = v10;
    goto LABEL_21;
  }
  if ( (_DWORD)v5 == *((_DWORD *)a1 + 6) )
  {
    v12 = v24;
    v24 = 0LL;
    v26 = 0LL;
    v25 = 0LL;
    v13 = a1[3];
    if ( v13 == a1[5] )
    {
      v9 = sub_1801E5574((__int64)(a1 + 2), v13 + 1);
      if ( v9 < 0 )
      {
        v15 = v9;
        v11 = 123;
LABEL_21:
        sub_1800D1940(
          (int)retaddr,
          v11,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
          v15);
LABEL_28:
        sub_180055200((__int64)&v24);
        goto LABEL_29;
      }
    }
    v14 = (_QWORD *)(a1[2] + 8 * a1[3]++);
    if ( v14 )
      *v14 = v12;
  }
  else
  {
    if ( (unsigned int)v5 >= *((_DWORD *)a1 + 6) )
    {
      v9 = -2147483637;
      goto LABEL_28;
    }
    v16 = v24;
    v24 = 0LL;
    v26 = 0LL;
    v25 = 0LL;
    v23[0] = v16;
    v10 = sub_180251D78(a1 + 2, v23, v5);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 127;
      goto LABEL_20;
    }
  }
  v17 = sub_18034F874(a1);
  if ( v17 == -2147024882 )
  {
    sub_18034E988();
    v10 = sub_18034F7E0(a1, (unsigned int)v5);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 141;
      goto LABEL_20;
    }
  }
  sub_180055200((__int64)&v24);
  LeaveCriticalSection(&CriticalSection);
  if ( v17 >= 0 )
    sub_18034F49C(v18, a2, (unsigned int)v5);
  v19 = *((_DWORD *)a1 + 6);
  if ( (unsigned __int8)sub_18034E6B4() )
  {
    sub_18034FA1C(v20, sub_18034D1B0);
    sub_18034E0B0(v21, a4, v19);
  }
  return (unsigned int)v17;
}
