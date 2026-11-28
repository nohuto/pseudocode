/*
 * XREFs of sub_180017BC4 @ 0x180017BC4
 * Callers:
 *     sub_180017A40 @ 0x180017A40 (sub_180017A40.c)
 *     sub_1804E8330 @ 0x1804E8330 (sub_1804E8330.c)
 * Callees:
 *     sub_180017C74 @ 0x180017C74 (sub_180017C74.c)
 *     sub_180017CDC @ 0x180017CDC (sub_180017CDC.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall sub_180017BC4(const ITEMIDLIST *a1)
{
  char v1; // bl
  int v2; // eax
  HRESULT v3; // eax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  pidl = 0LL;
  v2 = sub_180017CDC(a1);
  if ( v2 < 0 )
  {
    sub_180121B74(retaddr, 948LL, "shell\\shell32\\unicpp\\newmenu.cpp", (unsigned int)v2);
  }
  else
  {
    ppv = 0LL;
    sub_180018090(&ppv);
    v3 = SHCreateItemFromIDList(pidl, &riid, &ppv);
    if ( v3 < 0 )
      sub_180121B74(retaddr, 951LL, "shell\\shell32\\unicpp\\newmenu.cpp", (unsigned int)v3);
    else
      v1 = sub_180017C74(ppv);
    sub_180018090(&ppv);
  }
  CoTaskMemFree((LPVOID)pidl);
  return v1;
}
