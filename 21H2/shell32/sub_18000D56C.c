/*
 * XREFs of sub_18000D56C @ 0x18000D56C
 * Callers:
 *     sub_18000D4DC @ 0x18000D4DC (sub_18000D4DC.c)
 * Callees:
 *     sub_18000D8F4 @ 0x18000D8F4 (sub_18000D8F4.c)
 *     sub_18002C374 @ 0x18002C374 (sub_18002C374.c)
 *     sub_18005C9D4 @ 0x18005C9D4 (sub_18005C9D4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000D56C(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rbp
  char *v7; // rbx
  int v8; // eax
  unsigned int v9; // esi
  void *v11; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 100;
  v6 = *(_QWORD *)(a2 + 88);
  if ( !v6 || *(_DWORD *)(a2 + 40) <= *(_DWORD *)(a1 + 40) && *(_DWORD *)(a2 + 44) <= *(_DWORD *)(a1 + 44) )
    return 0LL;
  sub_18005C9D4(&v11, *(_QWORD *)(a2 + 88));
  v7 = (char *)v11;
  if ( v11 )
  {
    v8 = sub_18000D8F4(a2, v11, v6);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( !(unsigned __int8)sub_18002C374(a1, v7, v6) )
        *a3 = 0;
      `eh vector destructor iterator'(v7, 0x38uLL, *((_QWORD *)v7 - 1), sub_1800B3730);
      sub_180114464(v7 - 8, 56LL * *((_QWORD *)v7 - 1) + 8);
      return 0LL;
    }
    sub_1800D1940(retaddr, 193LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v8);
    `eh vector destructor iterator'(v7, 0x38uLL, *((_QWORD *)v7 - 1), sub_1800B3730);
    sub_180114464(v7 - 8, 56LL * *((_QWORD *)v7 - 1) + 8);
  }
  else
  {
    v9 = -2147024882;
    sub_1800D1940(retaddr, 192LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", 2147942414LL);
  }
  return v9;
}
