/*
 * XREFs of sub_180224CF8 @ 0x180224CF8
 * Callers:
 *     sub_18020F8F0 @ 0x18020F8F0 (sub_18020F8F0.c)
 * Callees:
 *     sub_18004CCF4 @ 0x18004CCF4 (sub_18004CCF4.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_18020C1B4 @ 0x18020C1B4 (sub_18020C1B4.c)
 */

_BOOL8 __fastcall sub_180224CF8(__int64 a1, __int64 a2)
{
  char *v2; // rbp
  char *v3; // r14
  BOOL v4; // esi
  LPCITEMIDLIST pidl1[3]; // [rsp+20h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp+20h] BYREF

  v2 = (char *)a2;
  v3 = (char *)a1;
  v4 = sub_18004CCF4(a1, a2, -4);
  if ( v4 )
  {
    sub_18020C1B4(v3, 1, pidl1);
    sub_18020C1B4(v2, 1, &pidl2);
    if ( pidl2 )
      v2 = (char *)pidl2;
    if ( pidl1[0] )
      v3 = (char *)pidl1[0];
    v4 = ILIsEqual((LPCITEMIDLIST)v3, (LPCITEMIDLIST)v2);
    CoTaskMemFree((LPVOID)pidl2);
    CoTaskMemFree((LPVOID)pidl1[0]);
  }
  return v4;
}
