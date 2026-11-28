/*
 * XREFs of sub_180220A50 @ 0x180220A50
 * Callers:
 *     sub_1802186F4 @ 0x1802186F4 (sub_1802186F4.c)
 * Callees:
 *     sub_180027684 @ 0x180027684 (sub_180027684.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C3B4 @ 0x18020C3B4 (sub_18020C3B4.c)
 */

__int64 __fastcall sub_180220A50(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v5[8]; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_18020C3B4(*(_QWORD *)(a1 + 728), &v3) >= 0 )
  {
    v1 = sub_180027684(v3);
    if ( !v1 && SHGetKnownFolderItem_0(&stru_18061D4A0, KF_FLAG_DEFAULT, 0LL, &riid, &ppv) >= 0 )
    {
      LOBYTE(v1) = (*(unsigned int (__fastcall **)(__int64, void *, _QWORD, _BYTE *))(*(_QWORD *)v3 + 56LL))(
                     v3,
                     ppv,
                     0LL,
                     v5) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
