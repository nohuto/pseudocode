/*
 * XREFs of sub_1802B0E00 @ 0x1802B0E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF43C @ 0x1802AF43C (sub_1802AF43C.c)
 *     sub_1802B2EC0 @ 0x1802B2EC0 (sub_1802B2EC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B0E00(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = sub_1802B2EC0(a1 - 16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v9 = 0x1FFFFFFFFLL;
    v6 = (**a2)(a2, &iid, &v10);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = sub_1802AF43C((_QWORD *)(a1 + 16), (__int64)&v9);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 60;
    }
    else
    {
      v7 = 59;
    }
    sub_1800D1940(
      (int)retaddr,
      v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
      v6);
LABEL_9:
    sub_1800056F0(&v10);
    return v5;
  }
  sub_1800D1940(
    (int)retaddr,
    55,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
    v4);
  return v5;
}
