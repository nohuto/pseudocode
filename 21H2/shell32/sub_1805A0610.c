/*
 * XREFs of sub_1805A0610 @ 0x1805A0610
 * Callers:
 *     sub_180162102 @ 0x180162102 (sub_180162102.c)
 * Callees:
 *     sub_180014EC8 @ 0x180014EC8 (sub_180014EC8.c)
 *     sub_18006B844 @ 0x18006B844 (sub_18006B844.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
HLOCAL __fastcall sub_1805A0610(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rdi
  __int64 v4; // rax
  char v6; // [rsp+20h] [rbp-28h] BYREF
  char *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = &v6;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 4) )
        break;
      v4 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = sub_18006B844((__int64)&v7, (LPVOID *)(v4 + 8 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  sub_180014EC8(a1);
  return sub_180014EC8(a1);
}
