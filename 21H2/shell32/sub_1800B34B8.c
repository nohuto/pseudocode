/*
 * XREFs of sub_1800B34B8 @ 0x1800B34B8
 * Callers:
 *     sub_180050090 @ 0x180050090 (sub_180050090.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1805A6BC8 @ 0x1805A6BC8 (sub_1805A6BC8.c)
 * Callees:
 *     sub_18005AADC @ 0x18005AADC (sub_18005AADC.c)
 *     sub_1800B3590 @ 0x1800B3590 (sub_1800B3590.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B34B8(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 *v8; // rax
  __int64 v9; // r8
  char *v10; // rcx
  char *v11; // rcx
  __int64 v12; // rdi
  __int64 i; // rbx
  int v14; // eax
  unsigned int v15; // ebp
  char *v17; // rbx
  char *v18; // rbx
  void *v19; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v8 = sub_18005AADC(&v19, a3);
  v9 = *v8;
  *v8 = 0LL;
  v10 = *(char **)(a1 + 64);
  *(_QWORD *)(a1 + 64) = v9;
  if ( v10 )
  {
    v17 = v10 - 8;
    `eh vector destructor iterator'(v10, 0x20uLL, *((_QWORD *)v10 - 1), (void (*)(void *))sub_18004F9D0);
    sub_180114464(v17, 32LL * *(_QWORD *)v17 + 8);
  }
  v11 = (char *)v19;
  v19 = 0LL;
  if ( v11 )
  {
    v18 = v11 - 8;
    `eh vector destructor iterator'(v11, 0x20uLL, *((_QWORD *)v11 - 1), (void (*)(void *))sub_18004F9D0);
    sub_180114464(v18, 32LL * *(_QWORD *)v18 + 8);
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    *(_QWORD *)(a1 + 80) = a3;
    *(_DWORD *)(a1 + 88) = a4;
    v12 = 0LL;
    if ( a3 )
    {
      for ( i = 0LL; ; i += 32LL )
      {
        v14 = sub_1800B3590(i + *(_QWORD *)(a1 + 64), i + a2);
        v15 = v14;
        if ( v14 < 0 )
          break;
        if ( ++v12 >= a3 )
          return 0LL;
      }
      sub_1800D1940(retaddr, 403LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v14);
      return v15;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    sub_1800D1940(retaddr, 398LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", 2147942414LL);
    return 2147942414LL;
  }
}
