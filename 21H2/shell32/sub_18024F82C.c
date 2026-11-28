/*
 * XREFs of sub_18024F82C @ 0x18024F82C
 * Callers:
 *     SHSetLocalizedName @ 0x1802519E0 (SHSetLocalizedName.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180240924 @ 0x180240924 (sub_180240924.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024F82C(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_180677BA8,
         &unk_180652B40,
         &v8);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 40LL))(v8, a2, a3);
    v5 = v6;
    if ( v6 < 0 )
      sub_180240924((__int64)L"SHSetLocalizedNameOnItem - SetResourceDisplayName failed: 0x%08x\n", (unsigned int)v6);
  }
  sub_1800056F0(&v8);
  return (unsigned int)v5;
}
