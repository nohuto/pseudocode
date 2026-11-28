/*
 * XREFs of sub_18038D060 @ 0x18038D060
 * Callers:
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802BA0A8 @ 0x1802BA0A8 (sub_1802BA0A8.c)
 *     sub_180398C10 @ 0x180398C10 (sub_180398C10.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18038D060(LPCITEMIDLIST pidl, _QWORD *a2)
{
  PWSTR ppszName; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  ppszName = 0LL;
  sub_1800AF488((void **)&ppszName, 0LL);
  if ( SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, &ppszName) >= 0 && !(unsigned __int8)sub_180398C10(ppszName) )
  {
    sub_180018090((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(pidl, &riid, &ppv) >= 0 )
      sub_1802BA0A8((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, a2);
  }
  if ( ppszName )
    CoTaskMemFree(ppszName);
  return sub_180018090((__int64 *)&ppv);
}
