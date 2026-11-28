/*
 * XREFs of sub_180270AB4 @ 0x180270AB4
 * Callers:
 *     sub_1802701CC @ 0x1802701CC (sub_1802701CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180270B40 @ 0x180270B40 (sub_180270B40.c)
 */

void __fastcall sub_180270AB4(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &unk_18061F088,
           &stru_180622598,
           &v5) >= 0 )
    {
      sub_180270B40(v4, v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
