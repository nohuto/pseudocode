/*
 * XREFs of sub_18023D6C4 @ 0x18023D6C4
 * Callers:
 *     sub_1801F4B10 @ 0x1801F4B10 (sub_1801F4B10.c)
 *     sub_18037CF20 @ 0x18037CF20 (sub_18037CF20.c)
 *     sub_18037D910 @ 0x18037D910 (sub_18037D910.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023D62C @ 0x18023D62C (sub_18023D62C.c)
 */

__int64 __fastcall sub_18023D6C4(const ITEMIDLIST *a1, _QWORD *a2, __int64 a3, void **a4)
{
  int v5; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = sub_18023D62C(a1, a2, (LPITEMIDLIST *)&pidl);
  if ( v5 >= 0 )
  {
    v5 = SHCreateItemFromIDList(pidl, &riid, a4);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v5;
}
