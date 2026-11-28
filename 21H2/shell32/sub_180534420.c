/*
 * XREFs of sub_180534420 @ 0x180534420
 * Callers:
 *     sub_180534884 @ 0x180534884 (sub_180534884.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180533EE8 @ 0x180533EE8 (sub_180533EE8.c)
 *     sub_1805341A4 @ 0x1805341A4 (sub_1805341A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180534420(char *a1, unsigned int a2, __int64 a3, LPCITEMIDLIST *a4)
{
  int v8; // ebx
  void *v9; // rcx
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp+20h] BYREF

  pv[1] = (LPVOID)-2LL;
  *a4 = 0LL;
  lpMem = 0LL;
  if ( sub_180035524((__int64 *)&lpMem, a2 + 1) )
  {
    v8 = sub_1805341A4(0LL, a1, a2, (__int64 *)&lpMem, (LPITEMIDLIST)pv);
    if ( v8 >= 0 )
    {
      v8 = sub_180533EE8(pv[0], a3, (int **)&lpMem, a4);
      CoTaskMemFree(pv[0]);
    }
    v9 = lpMem;
    if ( lpMem )
    {
      sub_180049370(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
      v9 = 0LL;
    }
  }
  else
  {
    v8 = -2147024882;
    v9 = lpMem;
  }
  if ( v9 )
  {
    sub_180049370(v9, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_180054C10(0LL);
  }
  return (unsigned int)v8;
}
