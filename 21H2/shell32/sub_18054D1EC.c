/*
 * XREFs of sub_18054D1EC @ 0x18054D1EC
 * Callers:
 *     sub_18054D6E0 @ 0x18054D6E0 (sub_18054D6E0.c)
 *     sub_18054D700 @ 0x18054D700 (sub_18054D700.c)
 *     sub_18054D720 @ 0x18054D720 (sub_18054D720.c)
 *     sub_18054D740 @ 0x18054D740 (sub_18054D740.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054D510 @ 0x18054D510 (sub_18054D510.c)
 */

__int64 __fastcall sub_18054D1EC(__int64 a1, __int64 a2, __int16 *a3)
{
  __int16 v3; // bx
  int v5; // edi
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  v5 = a2;
  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  result = sub_18054D510(a1, a2, a1);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(v7 + 88);
    v9 = v5;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(v8 + 104) + 72LL))(
               *(_QWORD *)(v8 + 104),
               1LL,
               v7 + 96,
               &v9);
    if ( (int)result >= 0 && (v5 & v9) != 0 )
      v3 = -1;
    *a3 = v3;
  }
  return result;
}
