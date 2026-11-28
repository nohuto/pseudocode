/*
 * XREFs of sub_18034E250 @ 0x18034E250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18034E250(_QWORD *a1, unsigned int a2, _WORD *a3, unsigned int a4)
{
  __int64 v4; // r14
  unsigned __int64 v6; // rsi
  int v8; // eax
  int v9; // ebx
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  LPVOID v14[3]; // [rsp+28h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v4 = a4;
  v6 = a2;
  EnterCriticalSection(&CriticalSection);
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 96LL))(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 208;
LABEL_8:
    sub_1800D1940(
      (int)retaddr,
      v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v10);
    goto LABEL_9;
  }
  v9 = -2147316575;
  if ( v6 >= a1[3] )
    goto LABEL_7;
  memset(v14, 0, sizeof(v14));
  v12 = sub_1800C69B8(v14, *(_QWORD *)(a1[2] + 8 * v6), 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v12;
  if ( v12 >= 0 )
  {
    v9 = sub_180092E30(a3, v4, (__int64)v14[0]);
    sub_180055200((__int64)v14);
    if ( v9 >= 0 )
      goto LABEL_9;
LABEL_7:
    v10 = v9;
    v11 = 219;
    goto LABEL_8;
  }
  sub_1800D1940(
    (int)retaddr,
    215,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    v12);
  sub_180055200((__int64)v14);
LABEL_9:
  LeaveCriticalSection(&CriticalSection);
  return (unsigned int)v9;
}
