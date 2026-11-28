/*
 * XREFs of sub_18054AE40 @ 0x18054AE40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054AE40(__int64 a1, __int64 a2)
{
  int (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rcx
  unsigned int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  if ( !a2 )
    return 2147942487LL;
  v4 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 120);
  v5 = 1;
  if ( v4 )
  {
    if ( (**v4)(v4, &stru_1806222B0, &v6) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v5;
}
