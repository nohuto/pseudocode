/*
 * XREFs of sub_1803D8D24 @ 0x1803D8D24
 * Callers:
 *     sub_1803D8840 @ 0x1803D8840 (sub_1803D8840.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180234C68 @ 0x180234C68 (sub_180234C68.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1803D8D24(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3)
{
  bool v5; // si
  void *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  ppvItem = 0LL;
  sub_18001757C((__int64 *)&ppvItem);
  if ( SHCreateItemWithParent(0LL, a2, a3, &stru_18061F1E8, &ppvItem) >= 0 )
    v5 = sub_180234C68((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem, 3);
  sub_18001757C((__int64 *)&ppvItem);
  return v5;
}
