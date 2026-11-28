/*
 * XREFs of sub_180534520 @ 0x180534520
 * Callers:
 *     sub_180220C2C @ 0x180220C2C (sub_180220C2C.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180533EE8 @ 0x180533EE8 (sub_180533EE8.c)
 *     sub_1805341A4 @ 0x1805341A4 (sub_1805341A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180534520(IUnknown *a1, unsigned int a2, __int64 a3, LPCITEMIDLIST *a4)
{
  int v7; // ebx
  void *v8; // rcx
  LPVOID lpMem; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  lpMem = 0LL;
  if ( sub_180035524((__int64 *)&lpMem, a2 + 1) )
  {
    v7 = sub_1805341A4(a1, 0LL, a2, (__int64 *)&lpMem, (LPITEMIDLIST)&pv);
    if ( v7 >= 0 )
    {
      v7 = sub_180533EE8(pv, 0LL, (int **)&lpMem, a4);
      CoTaskMemFree(pv);
    }
    v8 = lpMem;
    if ( lpMem )
    {
      sub_180049370(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
      v8 = 0LL;
    }
  }
  else
  {
    v7 = -2147024882;
    v8 = lpMem;
  }
  if ( v8 )
  {
    sub_180049370(v8, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_180054C10(0LL);
  }
  return (unsigned int)v7;
}
