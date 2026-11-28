/*
 * XREFs of sub_180520E0C @ 0x180520E0C
 * Callers:
 *     sub_180003460 @ 0x180003460 (sub_180003460.c)
 *     sub_180514BA0 @ 0x180514BA0 (sub_180514BA0.c)
 *     sub_18051CFF0 @ 0x18051CFF0 (sub_18051CFF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363148 @ 0x180363148 (sub_180363148.c)
 */

_BOOL8 __fastcall sub_180520E0C(__int64 a1)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( SHGetKnownFolderItem_0(&stru_18061D4A0, KF_FLAG_DEFAULT, 0LL, &riid, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v4) >= 0 )
    {
      v2 = sub_180363148(v4, (__int64)ppv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
