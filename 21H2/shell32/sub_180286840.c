/*
 * XREFs of sub_180286840 @ 0x180286840
 * Callers:
 *     sub_180280370 @ 0x180280370 (sub_180280370.c)
 *     sub_180287044 @ 0x180287044 (sub_180287044.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180286840(IUnknown *punk)
{
  bool v2; // bl
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( !SHRestricted(REST_NOFOLDEROPTIONS)
    && IUnknown_QueryService(punk, &IID_IShellBrowser, &stru_18061C8B8, &ppvOut) >= 0 )
  {
    v5 = 6LL;
    if ( (*(int (__fastcall **)(void *, __int64 *, __int64, __int64 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &qword_1806210A0,
           1LL,
           &v5,
           0LL) >= 0 )
      v2 = (v5 & 0x200000000LL) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}
