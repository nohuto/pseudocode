/*
 * XREFs of sub_1805591B8 @ 0x1805591B8
 * Callers:
 *     sub_1805595A0 @ 0x1805595A0 (sub_1805595A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805591B8(__int64 a1, void (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  void (__fastcall **v2)(_QWORD, __int128 *, __int64 *); // rax
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = *a2;
  v6 = 0LL;
  (*v2)(a2, &xmmword_180623560, &v5);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &stru_180623550, &v4);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
        v4,
        &SID_SMenuPopup,
        &stru_1806328A0,
        &v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
