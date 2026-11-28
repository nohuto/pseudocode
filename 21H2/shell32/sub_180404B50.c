/*
 * XREFs of sub_180404B50 @ 0x180404B50
 * Callers:
 *     sub_1804005B0 @ 0x1804005B0 (sub_1804005B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180248328 @ 0x180248328 (sub_180248328.c)
 *     sub_180379278 @ 0x180379278 (sub_180379278.c)
 *     sub_1804057A8 @ 0x1804057A8 (sub_1804057A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180404B50(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  __int64 *v4; // rax
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = 0LL;
  v9 = &v10;
  v4 = sub_180248328(&v9);
  result = sub_180379278(a2, v4);
  if ( (int)result >= 0 )
  {
    v6 = a1[32];
    if ( v6 != a1[34] || (result = sub_1804057A8(a1 + 31, v6 + 1), (int)result >= 0) )
    {
      ++a1[32];
      result = a1[31];
      v7 = (__int64 *)(result + 8 * (a1[32] - 1LL));
      if ( v7 )
      {
        result = v10;
        *v7 = v10;
        v8 = v10;
        if ( !v10 )
          goto LABEL_8;
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
  }
  v8 = v10;
LABEL_8:
  if ( v8 )
  {
    v10 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return result;
}
