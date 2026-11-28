/*
 * XREFs of sub_1802AF960 @ 0x1802AF960
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_1802B2DE8 @ 0x1802B2DE8 (sub_1802B2DE8.c)
 *     sub_1802B2EC0 @ 0x1802B2EC0 (sub_1802B2EC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802AF960(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // r9d
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = sub_1802B2EC0(a1 - 2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v6 = (**a2)(a2, &iid, &v12);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v9 = a1[3];
      if ( v9 != a1[5] || (v5 = sub_1802B2DE8(a1 + 2, v9 + 1), v5 >= 0) )
      {
        v10 = a1[2] + 16 * a1[3]++;
        if ( v10 )
        {
          *(_DWORD *)v10 = -1;
          *(_BYTE *)(v10 + 4) = 1;
          sub_1802AF584((__int64 *)(v10 + 8), &v12);
        }
        v5 = 0;
        goto LABEL_13;
      }
      v7 = v5;
      v8 = 88;
    }
    else
    {
      v7 = v6;
      v8 = 87;
    }
    sub_1800D1940(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
      v7);
LABEL_13:
    sub_1800056F0(&v12);
    return (unsigned int)v5;
  }
  sub_1800D1940(
    (int)retaddr,
    83,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
    v4);
  return (unsigned int)v5;
}
