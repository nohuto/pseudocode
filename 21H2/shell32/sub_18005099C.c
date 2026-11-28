/*
 * XREFs of sub_18005099C @ 0x18005099C
 * Callers:
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 * Callees:
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005099C(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // rbx
  __int64 *i; // rsi
  int v7; // eax
  unsigned int v8; // ebp
  __int64 v9; // xmm0_8
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 == *(_QWORD *)(a1 + 48) )
  {
    v5 = 0LL;
    if ( a3 )
    {
      for ( i = (__int64 *)(a2 + 8); ; i = (__int64 *)((char *)i + 20) )
      {
        v11 = 0LL;
        v7 = sub_1800B0548(a1, v5, &v11);
        v8 = v7;
        if ( v7 < 0 )
          break;
        v9 = *i;
        ++v5;
        *(_QWORD *)(v11 + 48) = v9;
        if ( v5 >= a3 )
          return 0LL;
      }
      sub_1800D1940(retaddr, 723LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v7);
      return v8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    sub_1800D1940(retaddr, 719LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", 2147942487LL);
    return 2147942487LL;
  }
}
