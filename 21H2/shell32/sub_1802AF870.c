/*
 * XREFs of sub_1802AF870 @ 0x1802AF870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800CE950 @ 0x1800CE950 (sub_1800CE950.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_1802B2DE8 @ 0x1802B2DE8 (sub_1802B2DE8.c)
 *     sub_1802B2EC0 @ 0x1802B2EC0 (sub_1802B2EC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802AF870(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v6 = sub_1802B2EC0(a1 - 2);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v6 = sub_1800CE950(a2, a3, (__int64)&iid, &v10);
    if ( v6 >= 0 )
    {
      v6 = 0;
      v7 = a1[3];
      if ( v7 != a1[5] || (v6 = sub_1802B2DE8(a1 + 2, v7 + 1), v6 >= 0) )
      {
        v8 = a1[2] + 16 * a1[3]++;
        if ( v8 )
        {
          *(_DWORD *)v8 = -1;
          *(_BYTE *)(v8 + 4) = 1;
          sub_1802AF584((__int64 *)(v8 + 8), &v10);
        }
      }
    }
    sub_1800056F0(&v10);
  }
  return (unsigned int)v6;
}
