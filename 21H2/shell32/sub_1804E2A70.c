/*
 * XREFs of sub_1804E2A70 @ 0x1804E2A70
 * Callers:
 *     sub_1804E0DA0 @ 0x1804E0DA0 (sub_1804E0DA0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043CC98 @ 0x18043CC98 (sub_18043CC98.c)
 *     sub_1804E2EB4 @ 0x1804E2EB4 (sub_1804E2EB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E2A70(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = (**(__int64 (__fastcall ***)(__int64))a1)(a1);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v7 = 0LL;
    sub_18001757C(&v7);
    v4 = sub_18043CC98(*(_DWORD *)(a1 + 24), &v7);
    if ( v4 < 0 )
      goto LABEL_10;
    v5 = 1LL;
    if ( *(_DWORD *)(a1 + 24) != 1 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        goto LABEL_9;
      v4 = sub_1804E2EB4(a1, v7, 0LL, a2);
      if ( v4 < 0 )
        goto LABEL_10;
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), a1 + 8);
      if ( v4 < 0 )
        goto LABEL_10;
      v5 = 2LL;
    }
    v4 = sub_1804E2EB4(a1, v7, v5, a2);
LABEL_9:
    if ( v4 >= 0 )
    {
LABEL_11:
      sub_18001757C(&v7);
      return (unsigned int)v4;
    }
LABEL_10:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    goto LABEL_11;
  }
  return (unsigned int)v4;
}
