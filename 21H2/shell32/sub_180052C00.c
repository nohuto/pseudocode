/*
 * XREFs of sub_180052C00 @ 0x180052C00
 * Callers:
 *     sub_180052870 @ 0x180052870 (sub_180052870.c)
 * Callees:
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_180052CF0 @ 0x180052CF0 (sub_180052CF0.c)
 *     sub_180053114 @ 0x180053114 (sub_180053114.c)
 *     sub_180053170 @ 0x180053170 (sub_180053170.c)
 *     sub_1800531CC @ 0x1800531CC (sub_1800531CC.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180052C00(__int64 a1, __int64 a2)
{
  int v4; // edi
  unsigned __int64 v5; // rdi
  int v6; // esi
  LPVOID v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rdx
  void *v13; // rcx
  void *v14; // rcx
  unsigned __int64 v15; // rdi
  int v16; // eax
  void *v17; // rcx
  unsigned __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]

  v4 = sub_180053114(&v18);
  if ( v4 < 0 )
  {
    v9 = 1052LL;
LABEL_13:
    sub_1800D1940(retaddr, v9, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v18 > 0x10 )
    return 2147942487LL;
  v4 = sub_180052CF0(a1 + 40);
  if ( v4 < 0 )
  {
    v9 = 1054LL;
    goto LABEL_13;
  }
  v5 = 0LL;
  if ( v18 )
  {
    while ( 1 )
    {
      v6 = sub_180050A3C((_QWORD *)(a1 + 40), v5, &lpMem);
      if ( v6 < 0 )
        break;
      v7 = lpMem;
      *((_QWORD *)lpMem + 2) = *(_QWORD *)(a1 + 16);
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v7 + 8LL))(v7, a2);
      if ( v6 < 0 )
      {
        v10 = 1062LL;
        goto LABEL_17;
      }
      if ( ++v5 >= v18 )
        goto LABEL_8;
    }
    v10 = 1058LL;
LABEL_17:
    sub_1800D1940(retaddr, v10, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v6);
    return (unsigned int)v6;
  }
LABEL_8:
  if ( *(int *)(a1 + 104) < 65538 || !*(_QWORD *)(a1 + 24) )
    return 0LL;
  v11 = (__int64 *)sub_1800531CC(&lpMem);
  v12 = *v11;
  *v11 = 0LL;
  v13 = *(void **)(a1 + 72);
  *(_QWORD *)(a1 + 72) = v12;
  if ( v13 )
    sub_180069DF0(v13);
  v14 = lpMem;
  lpMem = 0LL;
  if ( v14 )
    sub_180069DF0(v14);
  if ( *(_QWORD *)(a1 + 72) )
  {
    v15 = 0LL;
    if ( v18 )
    {
      while ( 1 )
      {
        v16 = sub_180053170(&lpMem);
        v6 = v16;
        if ( v16 < 0 )
          break;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * v15++) = (_DWORD)lpMem;
        if ( v15 >= v18 )
          return 0LL;
      }
      sub_1800D1940(retaddr, 1077LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v16);
      v17 = *(void **)(a1 + 72);
      *(_QWORD *)(a1 + 72) = 0LL;
      if ( v17 )
        sub_180069DF0(v17);
      return (unsigned int)v6;
    }
    return 0LL;
  }
  sub_1800D1940(retaddr, 1069LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", 2147942414LL);
  return 2147942414LL;
}
