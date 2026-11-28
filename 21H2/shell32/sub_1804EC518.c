/*
 * XREFs of sub_1804EC518 @ 0x1804EC518
 * Callers:
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AB35C @ 0x1803AB35C (sub_1803AB35C.c)
 */

PWSTR __fastcall sub_1804EC518(__int64 a1)
{
  const ITEMIDLIST *v1; // rdx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v5; // [rsp+38h] [rbp-20h] BYREF
  PWSTR v6; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(const ITEMIDLIST **)(a1 + 72);
  v6 = 0LL;
  if ( SHBindToFolderIDListParentEx(0LL, v1, 0LL, &stru_18061F098, (void **)&v5, (LPCITEMIDLIST *)&v4) >= 0 )
  {
    sub_1803AB35C(v5, v4, (__int64)&unk_180626520, (PWSTR *)(a1 + 104));
    sub_1803AB35C(v5, v4, (__int64)&unk_180626508, &v6);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  return v6;
}
