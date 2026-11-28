/*
 * XREFs of sub_18004445C @ 0x18004445C
 * Callers:
 *     sub_180043DC0 @ 0x180043DC0 (sub_180043DC0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_180044864 @ 0x180044864 (sub_180044864.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180125E60 @ 0x180125E60 (sub_180125E60.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18004445C(__int64 a1, __int64 a2, int a3)
{
  int v4; // r15d
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v8; // r12
  int v9; // esi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  int v18; // eax
  __int64 v19; // rdx
  _QWORD v20[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]

  v4 = a2;
  v21 = a2;
  LODWORD(v22) = 0;
  v20[0] = &v21;
  v20[1] = &v22;
  sub_180125E60(v20);
  v8 = (_DWORD)v22 == 1;
  v9 = -1;
  if ( (_DWORD)v22 == 2 )
  {
    v18 = *(_DWORD *)(a1 + 88);
    if ( v18 != -1 )
    {
      v9 = *(_DWORD *)(a1 + 88);
      *(_DWORD *)(a1 + 88) = v18 + 1;
    }
  }
  v23 = 0LL;
  LOBYTE(v6) = v8;
  v10 = sub_180044864(0LL, v6, v7, &v23);
  v11 = v10;
  if ( v10 < 0 )
  {
    v19 = 3475LL;
LABEL_15:
    sub_1800D1940(
      retaddr,
      v19,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (unsigned int)v10);
    goto LABEL_10;
  }
  v10 = sub_180044578(a1, v23, v4, a3, v9);
  v11 = v10;
  if ( v10 < 0 )
  {
    v19 = 3476LL;
    goto LABEL_15;
  }
  if ( (_DWORD)v22 != 1 )
  {
    v22 = 0LL;
    LOBYTE(v12) = v8;
    LOBYTE(v13) = 1;
    v15 = sub_180044864(v13, v12, v14, &v22);
    v11 = v15;
    if ( v15 < 0 )
    {
      sub_1800D1940(
        retaddr,
        3487LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        (unsigned int)v15);
      sub_18001757C(&v22);
      goto LABEL_10;
    }
    v16 = sub_180044578(a1, v22, v4, a3, v9);
    if ( v16 < 0 )
      sub_180121B74(
        retaddr,
        3488LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        (unsigned int)v16);
    sub_18001757C(&v22);
  }
  v11 = 0;
LABEL_10:
  sub_18001757C(&v23);
  return v11;
}
