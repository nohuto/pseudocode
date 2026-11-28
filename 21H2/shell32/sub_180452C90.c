/*
 * XREFs of sub_180452C90 @ 0x180452C90
 * Callers:
 *     sub_18044D900 @ 0x18044D900 (sub_18044D900.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180452C90(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 1048);
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, const IID *, __int64 *))(*(_QWORD *)v2 + 248LL))(
         v2,
         a2,
         1LL,
         &stru_18061D160,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 128LL))(v4, &v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
