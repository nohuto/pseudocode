/*
 * XREFs of sub_18034EEF0 @ 0x18034EEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034E128 @ 0x18034E128 (sub_18034E128.c)
 *     sub_18034E6B4 @ 0x18034E6B4 (sub_18034E6B4.c)
 *     sub_18034F424 @ 0x18034F424 (sub_18034F424.c)
 *     sub_18034F624 @ 0x18034F624 (sub_18034F624.c)
 *     sub_18034F7E0 @ 0x18034F7E0 (sub_18034F7E0.c)
 *     sub_18034F874 @ 0x18034F874 (sub_18034F874.c)
 *     sub_18034FA1C @ 0x18034FA1C (sub_18034FA1C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18034EEF0(_DWORD *a1, __int64 a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  unsigned int v9; // eax
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  EnterCriticalSection(&CriticalSection);
  v6 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 96LL))(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 160;
LABEL_9:
    sub_1800D1940(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v6);
    goto LABEL_10;
  }
  v9 = sub_18034F424(a1, a2);
  if ( v9 == -1 )
  {
    v7 = -2147024809;
LABEL_10:
    LeaveCriticalSection(&CriticalSection);
    return v7;
  }
  v6 = sub_18034F7E0(a1, v9);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 168;
    goto LABEL_9;
  }
  v6 = sub_18034F874(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 169;
    goto LABEL_9;
  }
  LeaveCriticalSection(&CriticalSection);
  sub_18034F624(v11, a2);
  v12 = a1[6];
  if ( sub_18034E6B4(v13) )
  {
    sub_18034FA1C(v14, sub_18034D1B0);
    sub_18034E128(v15, a3, v12);
  }
  return 0LL;
}
