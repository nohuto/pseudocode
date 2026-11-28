/*
 * XREFs of sub_1803B7228 @ 0x1803B7228
 * Callers:
 *     sub_1803B2C5C @ 0x1803B2C5C (sub_1803B2C5C.c)
 *     sub_1803B2F14 @ 0x1803B2F14 (sub_1803B2F14.c)
 *     sub_1803BBA00 @ 0x1803BBA00 (sub_1803BBA00.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FD1E4 @ 0x1801FD1E4 (sub_1801FD1E4.c)
 *     sub_1803B72DC @ 0x1803B72DC (sub_1803B72DC.c)
 */

_UNKNOWN **__fastcall sub_1803B7228(const wchar_t *a1, const ITEMIDLIST *a2)
{
  _UNKNOWN **result; // rax
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( SHCreateItemFromIDList(a2, &riid, &ppv) < 0 )
  {
    result = &off_1806FE008;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
      return (_UNKNOWN **)sub_1801FD1E4(
                            *((_QWORD *)off_1806FE008 + 12),
                            0xBu,
                            (__int64)&unk_180661490,
                            a1,
                            (__int64)&pszStart);
  }
  else
  {
    sub_1803B72DC(a1, ppv, &pszStart);
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
