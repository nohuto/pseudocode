/*
 * XREFs of sub_18046A668 @ 0x18046A668
 * Callers:
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046A668(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v5 = 0LL;
  if ( (**a2)(a2, &stru_18061F1E8, &v5) >= 0 )
    (*(void (__fastcall **)(__int64, void *, unsigned int *))(*(_QWORD *)v5 + 144LL))(v5, &unk_180625FF8, &v4);
  v2 = v4;
  sub_1800056F0(&v5);
  return v2;
}
