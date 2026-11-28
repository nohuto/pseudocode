/*
 * XREFs of sub_180494230 @ 0x180494230
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 * Callees:
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     SHRemoveLocalizedName @ 0x180251940 (SHRemoveLocalizedName.c)
 *     sub_18049BB88 @ 0x18049BB88 (sub_18049BB88.c)
 */

__int64 __fastcall sub_180494230(int **a1, __int64 a2, unsigned __int16 *a3)
{
  const ITEMIDLIST **v6; // rax
  const ITEMIDLIST **v7; // rbx
  __int64 v8; // rcx
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  sub_18002D2B0(dword_180706F80, 1u);
  v6 = sub_18002D16C(a1, (__int64)a3, 1, &v11);
  v7 = v6;
  if ( v6 )
  {
    if ( sub_18008A528(*v6, -1091633108) )
    {
      memset(pszPath, 0, 0x208uLL);
      sub_18049BB88(v8, a2, *v7, pszPath);
      sub_18004C7D0(*a1, v11);
      if ( pszPath[0] )
      {
        SHRemoveLocalizedName(pszPath);
        DeleteFileW(pszPath);
      }
    }
  }
  v9 = -1;
  pv = SHELL32_20(a3);
  v14 = 0LL;
  v13 = 0LL;
  if ( pv )
  {
    v9 = sub_180043CB0((__int64)*a1, 0x7FFFFFFF, &pv);
    if ( v9 < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
