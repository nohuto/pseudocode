/*
 * XREFs of sub_1803C0770 @ 0x1803C0770
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C092C @ 0x1803C092C (sub_1803C092C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C0770(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( !a2 || (int)sub_1800030AC(a2, 0LL, (__int64)&riid, &v8) < 0 || (int)sub_1803C092C(v8, &v7) < 0 || (v7 & 7) == 0 )
    v5 = 1;
  *a4 = v5;
  sub_180006170(&v8);
  return 0LL;
}
