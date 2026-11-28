/*
 * XREFs of sub_18040E488 @ 0x18040E488
 * Callers:
 *     sub_18040F3C0 @ 0x18040F3C0 (sub_18040F3C0.c)
 *     sub_18040FD04 @ 0x18040FD04 (sub_18040FD04.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_18010FBB4 @ 0x18010FBB4 (sub_18010FBB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803812E4 @ 0x1803812E4 (sub_1803812E4.c)
 *     sub_180544594 @ 0x180544594 (sub_180544594.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18040E488(__int64 a1)
{
  unsigned __int16 v2; // r8
  int v3; // esi
  const char **v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  char *v9; // rbx
  const char *v10; // r14
  void *Src; // [rsp+20h] [rbp-30h]
  HLOCAL v13; // [rsp+30h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-18h] BYREF

  hMem = 0LL;
  if ( *(_DWORD *)(a1 + 80)
    && (LocalFree(hMem), (int)sub_180544594(4864LL, 0LL, *(unsigned int *)(a1 + 80), 0LL, &hMem) >= 0)
    || (LocalFree(hMem),
        v3 = sub_180013534(
               qword_180703200,
               16924LL,
               v2,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
               Src,
               (char *)&hMem),
        v3 >= 0) )
  {
    v4 = (const char **)(a1 + 192);
    sub_1803812E4(v4);
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)hMem + v5) );
    v6 = (__int64)&v4[1][v5];
    v13 = 0LL;
    LocalFree(0LL);
    v3 = sub_180054DC0(v7, 64, v6 + 1, &v13);
    if ( v3 < 0 )
    {
      v9 = (char *)v13;
    }
    else
    {
      v8 = v6 + 1;
      v9 = (char *)v13;
      v3 = sub_180093F10((char *)v13, v8, *v4, hMem);
      if ( v3 >= 0 )
      {
        sub_18010FBB4((__int64)v4);
        v10 = v9;
        v9 = 0LL;
        v13 = 0LL;
        if ( *v4 )
          LocalFree((HLOCAL)*v4);
        *v4 = v10;
        v4[2] = (const char *)-1LL;
        v4[1] = (const char *)-1LL;
      }
    }
    LocalFree(v9);
  }
  LocalFree(hMem);
  return (unsigned int)v3;
}
