/*
 * XREFs of sub_1803591C0 @ 0x1803591C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180358F60 @ 0x180358F60 (sub_180358F60.c)
 *     sub_18042AB80 @ 0x18042AB80 (sub_18042AB80.c)
 */

__int64 __fastcall sub_1803591C0(__int64 a1, HDC a2, tagRECT *a3, unsigned int a4, unsigned int a5)
{
  UINT format; // edi
  _WORD *v9; // r8
  int v10; // ebx
  int v11; // edx
  WCHAR *v13; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-468h] BYREF
  _WORD v15[264]; // [rsp+240h] [rbp-258h] BYREF
  _UNKNOWN *retaddr; // [rsp+498h] [rbp+0h]

  format = sub_18042AB80(a1, a4, a5, a2);
  if ( a5 )
  {
    v13 = *(WCHAR **)(a1 + 328);
  }
  else
  {
    v9 = *(_WORD **)(a1 + 328);
    if ( !v9 || !*v9 )
      return 0LL;
    v10 = sub_180092E30(pszPath, 260LL, (__int64)v9);
    if ( v10 < 0 )
    {
      v11 = 121;
LABEL_6:
      sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\pathcontrol.cpp", v10);
      return (unsigned int)v10;
    }
    PathCompactPathW(a2, pszPath, a3->right - a3->left);
    if ( (format & 0x20000) != 0 )
      format = format & 0xFFFDFFFD | 2;
    if ( (int)sub_180358F60(pszPath, v15) < 0 )
    {
      v10 = sub_180092E30(v15, 260LL, (__int64)pszPath);
      if ( v10 < 0 )
      {
        v11 = 133;
        goto LABEL_6;
      }
    }
    v13 = v15;
  }
  DrawTextExW(a2, v13, -1, a3, format, 0LL);
  return 0LL;
}
