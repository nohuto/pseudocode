/*
 * XREFs of sub_1800D42E0 @ 0x1800D42E0
 * Callers:
 *     sub_18020AF80 @ 0x18020AF80 (sub_18020AF80.c)
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800D439C @ 0x1800D439C (sub_1800D439C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800D42E0(__int64 a1, int a2, __int64 a3)
{
  int v6; // ebp
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v6 = sub_1800D439C(a1 - 328);
  v7 = *(_QWORD *)(a1 + 976);
  if ( v6 == 1 )
  {
    if ( a2 != 1 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, a3, &v10);
      *(_DWORD *)(a3 + 20) = (_DWORD)v10 != 0 ? 1 : -1;
      return (unsigned int)v8;
    }
    v10 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, &stru_180622208, &v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, 0LL, a3);
  }
  else
  {
    v10 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, &stru_180622208, &v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, 0LL, a3);
      if ( v8 >= 0 && v6 == 2 )
      {
        *(_OWORD *)a3 = *(_OWORD *)(a1 + 608);
        *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 624);
      }
    }
  }
  sub_1800056F0(&v10);
  return (unsigned int)v8;
}
