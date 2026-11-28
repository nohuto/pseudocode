/*
 * XREFs of sub_18007E5B0 @ 0x18007E5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18004CA40 @ 0x18004CA40 (sub_18004CA40.c)
 *     sub_180056078 @ 0x180056078 (sub_180056078.c)
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_18007EA98 @ 0x18007EA98 (sub_18007EA98.c)
 *     sub_18007F1B0 @ 0x18007F1B0 (sub_18007F1B0.c)
 *     sub_180080528 @ 0x180080528 (sub_180080528.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D83D0 @ 0x1802D83D0 (sub_1802D83D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18007E5B0(__int64 a1)
{
  int *v2; // rax
  int v3; // r15d
  int i; // r14d
  int v5; // eax
  unsigned int v6; // ebx
  void *v7; // rbx
  int v8; // r12d
  int v9; // r14d
  _DWORD *v10; // rax
  int v11; // r15d
  int v12; // ebx
  __int64 v13; // rax
  _QWORD *v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  void *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  LPVOID lpMem; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v24[8]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v25[560]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v26[560]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _WORD v27[40]; // [rsp+4D8h] [rbp+3D0h] BYREF
  void *retaddr; // [rsp+560h] [rbp+458h]

  dword_180702688 = 1;
  v23 = 0LL;
  if ( !(unsigned int)sub_180080528(&v23, 10LL) )
  {
    v6 = -2147024882;
    sub_1800D1940(retaddr, 394LL, "shell\\shell32\\ovrlaymn.cpp", 2147942414LL);
    return v6;
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
  v2 = *(int **)(a1 + 16);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    v15 = (_QWORD *)sub_180040E20(*(_QWORD *)(a1 + 16), i);
    if ( *v15 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v15 + 40LL))(*v15, v24);
      if ( v16 != -2147023174 )
      {
        if ( v16 < 0 )
        {
          sub_180121B74(retaddr, 420LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v16);
        }
        else
        {
          v5 = sub_1800616FC(&v23, v15 + 1);
          v6 = v5;
          if ( v5 < 0 )
          {
            v17 = 422LL;
LABEL_34:
            sub_1800D1940(retaddr, v17, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v5);
            goto LABEL_21;
          }
        }
      }
    }
  }
  lpMem = 0LL;
  v5 = sub_18007F1B0(&v23, &lpMem);
  v6 = v5;
  if ( v5 < 0 )
  {
    v17 = 428LL;
    goto LABEL_34;
  }
  v7 = lpMem;
  if ( lpMem )
    v8 = *(_DWORD *)lpMem;
  else
    v8 = 0;
  v9 = 0;
  if ( v8 <= 0 )
  {
LABEL_18:
    if ( v7 )
    {
      sub_180048D20(v7, (unsigned int (__fastcall *)(__int64, __int64))sub_1800647E0, 0LL);
      lpMem = 0LL;
    }
    v6 = 0;
    goto LABEL_21;
  }
  while ( 1 )
  {
    memset(v25, 0, sizeof(v25));
    if ( !(unsigned int)sub_18005EAE0((__int64)v7, v9, v25) )
      goto LABEL_17;
    v10 = *(_DWORD **)(a1 + 16);
    v11 = v10 ? *v10 : 0;
    v12 = 0;
    if ( v11 > 0 )
    {
      while ( 1 )
      {
        v13 = sub_180040E20(*(_QWORD *)(a1 + 16), v12);
        if ( !sub_180056078((__int64)v25, v13) )
          break;
        if ( ++v12 >= v11 )
          goto LABEL_15;
      }
      if ( v12 >= 0 && !(unsigned int)sub_18004C7D0(*(int **)(a1 + 16), v12) )
        break;
    }
LABEL_15:
    if ( (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 16), 0x7FFFFFFF, v25) == -1 )
    {
      v19 = retaddr;
      v6 = -2147024882;
      v20 = 2147942414LL;
      v21 = 456LL;
      goto LABEL_42;
    }
    memset(v26, 0, sizeof(v26));
    sub_18004CA40((__int64)lpMem, v9, v26);
LABEL_17:
    ++v9;
    v7 = lpMem;
    if ( v9 >= v8 )
      goto LABEL_18;
  }
  v27[0] = 0;
  v18 = api_ms_win_shlwapi_ie_l1_1_0_24(&v25[8], v27, 39LL);
  v6 = v18;
  v19 = retaddr;
  if ( v18 < 0 )
  {
    v20 = (unsigned int)v18;
    v21 = 451LL;
LABEL_42:
    sub_1800D1940(v19, v21, "shell\\shell32\\ovrlaymn.cpp", v20);
    goto LABEL_44;
  }
  v6 = -2147019873;
  sub_1802D83D0(
    retaddr,
    452LL,
    "shell\\shell32\\ovrlaymn.cpp",
    2147947423LL,
    "deleting icon overlay failed. The CLSID is %ws.",
    v27,
    &lpMem,
    1,
    &v23,
    a1,
    1);
LABEL_44:
  if ( lpMem )
  {
    sub_180048D20(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_1800647E0, 0LL);
    lpMem = 0LL;
  }
LABEL_21:
  sub_18007EA98(&v23);
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 24));
  return v6;
}
