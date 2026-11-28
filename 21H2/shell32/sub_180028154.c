/*
 * XREFs of sub_180028154 @ 0x180028154
 * Callers:
 *     sub_1800270F8 @ 0x1800270F8 (sub_1800270F8.c)
 *     sub_18020ECC4 @ 0x18020ECC4 (sub_18020ECC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall sub_180028154(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  BOOL v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  v6 = 0LL;
  v4 = 0;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &unk_18061F3F0,
           &unk_180620D28,
           &v6);
    v2 = v6;
    if ( v3 >= 0 )
      v4 = 1;
  }
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v4;
}
