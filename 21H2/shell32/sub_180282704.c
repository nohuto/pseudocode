/*
 * XREFs of sub_180282704 @ 0x180282704
 * Callers:
 *     sub_1800277D8 @ 0x1800277D8 (sub_1800277D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020AE38 @ 0x18020AE38 (sub_18020AE38.c)
 */

_BOOL8 __fastcall sub_180282704(__int64 a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18061F088,
         &stru_18061D480,
         &v3) >= 0 )
  {
    if ( (int)sub_18020AE38(v3, &v4) >= 0 )
      v1 = v4 != 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
