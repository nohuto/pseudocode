/*
 * XREFs of sub_1802259C0 @ 0x1802259C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180225A50 @ 0x180225A50 (sub_180225A50.c)
 *     sub_1802263B8 @ 0x1802263B8 (sub_1802263B8.c)
 */

__int64 __fastcall sub_1802259C0(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
      sub_1802263B8(a1 - 8, *(unsigned int *)(a3 + 40));
  }
  else if ( (*(int (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 88) + 128LL))(
              *(_QWORD *)(a1 + 88),
              &stru_180634838,
              &v5) >= 0 )
  {
    sub_180225A50(a1, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
