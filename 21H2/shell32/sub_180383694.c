/*
 * XREFs of sub_180383694 @ 0x180383694
 * Callers:
 *     sub_18037DF90 @ 0x18037DF90 (sub_18037DF90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180383694(int (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = -1;
  v3 = *a1;
  if ( v3 && (**v3)(v3, &unk_18061A220, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, a2, &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
