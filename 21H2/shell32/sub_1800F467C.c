/*
 * XREFs of sub_1800F467C @ 0x1800F467C
 * Callers:
 *     sub_1800F4610 @ 0x1800F4610 (sub_1800F4610.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800B0B78 @ 0x1800B0B78 (sub_1800B0B78.c)
 *     sub_1800F47BC @ 0x1800F47BC (sub_1800F47BC.c)
 *     sub_1800F598C @ 0x1800F598C (sub_1800F598C.c)
 *     sub_1800F719C @ 0x1800F719C (sub_1800F719C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800F467C(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  void *v6; // rcx
  PCWSTR psz1; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  psz1 = 0LL;
  if ( (unsigned int)sub_1800F598C() )
  {
    sub_1800AF488((void **)&psz1, 0LL);
    v2 = sub_1800F719C(0LL);
    if ( v2 < 0 )
      goto LABEL_13;
    if ( !StrCmpNW_0(psz1, L"::{", 3) )
    {
      sub_1800AF488((void **)&psz1, 0LL);
      v2 = sub_1800F719C(0LL);
    }
  }
  else
  {
    sub_1800AF488((void **)&psz1, 0LL);
    v2 = sub_1800F719C(0LL);
    if ( v2 < 0 )
      goto LABEL_13;
    v3 = -1LL;
    v4 = -1LL;
    do
      ++v4;
    while ( psz1[v4] );
    if ( (unsigned __int64)(v4 + 1) > 0x824 )
    {
      do
        ++v3;
      while ( psz1[v3] );
      v5 = v3 + 1;
    }
    else
    {
      v5 = 2084LL;
    }
    sub_180098770(&pv, (char *)psz1, v5);
    v6 = pv;
    if ( pv )
    {
      sub_1800F47BC(pv, (unsigned int)v5);
      sub_1800B0B78((void **)&psz1, &pv);
      v6 = pv;
    }
    else
    {
      v2 = -2147024882;
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  if ( v2 >= 0 )
    sub_180048740((volatile __int64 *)(a1 + 16), psz1);
LABEL_13:
  if ( !*(_QWORD *)(a1 + 16) )
    v2 = -2147024882;
  if ( v2 < 0 )
    sub_180048740((volatile __int64 *)(a1 + 16), 0LL);
  if ( psz1 )
    CoTaskMemFree((LPVOID)psz1);
  return (unsigned int)v2;
}
