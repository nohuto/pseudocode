/*
 * XREFs of sub_1801ED300 @ 0x1801ED300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EDB20 @ 0x1801EDB20 (sub_1801EDB20.c)
 */

__int64 __fastcall sub_1801ED300(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  if ( (**a2)(a2, &stru_18061F098, &v7) >= 0 )
  {
    if ( (int)sub_1801EDB20(v7, a3, v5, &v8) >= 0 )
      *(_QWORD *)(a1 + 648) += v8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
