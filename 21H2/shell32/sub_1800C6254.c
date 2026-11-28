/*
 * XREFs of sub_1800C6254 @ 0x1800C6254
 * Callers:
 *     sub_18005DA60 @ 0x18005DA60 (sub_18005DA60.c)
 *     sub_180134384 @ 0x180134384 (sub_180134384.c)
 *     sub_180134DE4 @ 0x180134DE4 (sub_180134DE4.c)
 *     sub_180134EEC @ 0x180134EEC (sub_180134EEC.c)
 * Callees:
 *     sub_180050518 @ 0x180050518 (sub_180050518.c)
 *     sub_18005AF80 @ 0x18005AF80 (sub_18005AF80.c)
 *     sub_18005DBAC @ 0x18005DBAC (sub_18005DBAC.c)
 *     sub_180067054 @ 0x180067054 (sub_180067054.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_1800C5F9C @ 0x1800C5F9C (sub_1800C5F9C.c)
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805A5BD0 @ 0x1805A5BD0 (sub_1805A5BD0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C6254(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v5; // r14
  int v7; // edi
  void *v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  void *v11; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r9
  void *v19; // [rsp+58h] [rbp-A8h] BYREF
  char v20; // [rsp+60h] [rbp-A0h]
  _QWORD v21[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  LPVOID lpMem; // [rsp+1B8h] [rbp+B8h]
  _QWORD v24[40]; // [rsp+1C0h] [rbp+C0h] BYREF
  void *retaddr; // [rsp+338h] [rbp+238h]

  v5 = a3;
  sub_18005DBAC(a2, v24, a3);
  lpMem = 0LL;
  v19 = 0LL;
  v20 = 1;
  v7 = sub_180050518(a1, *(__int128 **)a1, *(_QWORD *)(a1 + 8), &v19);
  if ( v20 )
  {
    v8 = lpMem;
    lpMem = v19;
    if ( v8 )
      sub_180069DF0(v8);
  }
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 232LL;
LABEL_18:
    sub_1800D1940(retaddr, v14, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v13);
    goto LABEL_9;
  }
  v22[0] = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 16) + 16LL))(
         *(_QWORD *)(a1 + 16),
         lpMem,
         *(_QWORD *)(a1 + 8),
         v22);
  v7 = v9;
  if ( v9 < 0 )
  {
    v14 = 235LL;
LABEL_17:
    v13 = (unsigned int)v9;
    goto LABEL_18;
  }
  if ( *(_QWORD *)(a1 + 232) )
  {
    if ( v5 )
    {
      v9 = sub_1800D0460(a1, v24, 0LL);
      v7 = v9;
      if ( v9 < 0 )
      {
        v14 = 239LL;
        goto LABEL_17;
      }
    }
  }
  if ( v22[0] )
  {
    v15 = *(_QWORD *)(a1 + 176);
    if ( !a4 )
    {
      v16 = *(_QWORD *)(a1 + 184);
      if ( (int)v15 >= (int)v16 || (a4 = 8, SHIDWORD(v15) >= SHIDWORD(v16)) )
        a4 = 7;
    }
    v17 = sub_180067054(a1, 0);
    sub_1805A5BD0(
      (unsigned int)v24,
      *(_QWORD *)a1,
      (_DWORD)lpMem,
      *(_DWORD *)(a1 + 8),
      v18,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 196),
      v17,
      a4);
  }
  sub_1800C5F9C((__int64)v21, (__int64)v24, 0);
  v21[0] = off_1805C1068;
  sub_18005AF80(a1 + 256, (__int64)v21, v10);
  sub_1800C5EE0((__int64)v21);
  *(_BYTE *)(a1 + 568) = 1;
  v7 = 0;
LABEL_9:
  v11 = lpMem;
  lpMem = 0LL;
  if ( v11 )
    sub_180069DF0(v11);
  sub_1800C5EE0((__int64)v24);
  return (unsigned int)v7;
}
