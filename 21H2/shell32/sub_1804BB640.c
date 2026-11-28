/*
 * XREFs of sub_1804BB640 @ 0x1804BB640
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804BB108 @ 0x1804BB108 (sub_1804BB108.c)
 *     sub_1804BCF80 @ 0x1804BCF80 (sub_1804BCF80.c)
 */

__int64 __fastcall sub_1804BB640(__int64 a1, __int64 a2, IUnknown *a3, int a4)
{
  __int64 v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( a4 >= 0 && ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))a3->lpVtbl[1].Release)(a3, 2147844096LL, &pv) >= 0 )
  {
    if ( (SHELL32_850(*(WCHAR **)(a1 + 40), (LPCWCH)pv) & 4) != 0 )
    {
      sub_1804BCF80(v6, pv);
      if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
      {
        sub_1804BB108();
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return 0LL;
}
