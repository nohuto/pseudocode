/*
 * XREFs of sub_18051A678 @ 0x18051A678
 * Callers:
 *     sub_18051C140 @ 0x18051C140 (sub_18051C140.c)
 *     sub_18051D330 @ 0x18051D330 (sub_18051D330.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180519F98 @ 0x180519F98 (sub_180519F98.c)
 *     sub_18051B6E4 @ 0x18051B6E4 (sub_18051B6E4.c)
 */

__int64 __fastcall sub_18051A678(__int64 *a1, __int64 a2)
{
  int v4; // ebp
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[43] + 40LL))(a1[43]);
  if ( v4 >= 0 )
  {
    v6 = a1[46];
    if ( v6
      && (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v6, 0x10000000LL, &v10) >= 0
      && !v10 )
    {
      sub_180034C18(a1 + 46);
    }
    v7 = a1[47];
    if ( v7
      && (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v7, 0x10000000LL, &v10) >= 0
      && !v10 )
    {
      sub_180034C18(a1 + 47);
    }
    if ( !a1[46] )
      sub_18051B6E4(a1, 0LL);
    if ( !a1[47] )
      sub_18051B6E4(a1, 1LL);
    if ( *((_DWORD *)a1 + 79) < 0x20u )
      *((_DWORD *)a1 + (unsigned int)(*((_DWORD *)a1 + 79))++ + 46) = sub_180519F98(a2, v7, v5);
    v8 = *a1;
    *((_DWORD *)a1 + 10) = 1;
    (*(void (__fastcall **)(__int64 *))(v8 + 48))(a1);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*a1 + 64))(a1, 0LL);
    (*(void (__fastcall **)(__int64 *))(*a1 + 88))(a1);
  }
  return (unsigned int)v4;
}
