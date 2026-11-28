/*
 * XREFs of sub_18036A770 @ 0x18036A770
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetImageLists @ 0x180081E10 (Shell_GetImageLists.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057DA04 @ 0x18057DA04 (sub_18057DA04.c)
 */

__int64 __fastcall sub_18036A770(__int64 a1, int a2, _QWORD *a3)
{
  HIMAGELIST *v6; // rdx
  int v7; // eax
  unsigned int CachedImageIndexW; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszIconFile[272]; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v6 = (HIMAGELIST *)v10;
    if ( a2 )
      v6 = 0LL;
    Shell_GetImageLists((HIMAGELIST *)((unsigned __int64)v10 & -(__int64)(a2 != 0)), v6);
    if ( (int)sub_180092E30(pszIconFile, 272LL, *(_QWORD *)(a1 + 32)) >= 0 )
    {
      v7 = PathParseIconLocationW(pszIconFile);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v7, 0);
      *a3 = sub_18057DA04(v10[0], CachedImageIndexW, 1LL);
    }
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
