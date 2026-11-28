/*
 * XREFs of sub_18002ED04 @ 0x18002ED04
 * Callers:
 *     SHELL32_GetThumbnailAdornerFromFactory2 @ 0x18002ECF0 (SHELL32_GetThumbnailAdornerFromFactory2.c)
 *     sub_18030FAC0 @ 0x18030FAC0 (sub_18030FAC0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002ED8C @ 0x18002ED8C (sub_18002ED8C.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002ED04(IShellFolder *psfParent, LPCITEMIDLIST pidl, char a3, _QWORD *a4)
{
  __int64 v6; // rdx
  HRESULT v7; // ebx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppvItem = 0LL;
  v7 = SHCreateItemWithParent(0LL, psfParent, pidl, &stru_18061F1E8, &ppvItem);
  if ( v7 >= 0 )
  {
    LOBYTE(v6) = a3;
    v7 = sub_18002ED8C(ppvItem, v6, a4);
  }
  sub_1800056F0((__int64 *)&ppvItem);
  return (unsigned int)v7;
}
