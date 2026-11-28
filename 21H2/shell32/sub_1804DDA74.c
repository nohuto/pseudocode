/*
 * XREFs of sub_1804DDA74 @ 0x1804DDA74
 * Callers:
 *     sub_1804DBFA0 @ 0x1804DBFA0 (sub_1804DBFA0.c)
 *     sub_1804DC0C0 @ 0x1804DC0C0 (sub_1804DC0C0.c)
 *     sub_1804DCA40 @ 0x1804DCA40 (sub_1804DCA40.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800EF5DC @ 0x1800EF5DC (sub_1800EF5DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804DD5BC @ 0x1804DD5BC (sub_1804DD5BC.c)
 *     sub_1804DE58C @ 0x1804DE58C (sub_1804DE58C.c)
 */

__int64 __fastcall sub_1804DDA74(LPCWSTR pszValue, WCHAR *lpszStart, char a3)
{
  signed int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  signed int v12; // eax
  __int64 v13; // rdx
  WCHAR pszMore[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147024809;
  if ( lpszStart )
    *lpszStart = 0;
  if ( pszValue )
  {
    if ( (a3 & 0x20) != 0 && !*pszValue || !lstrcmpiW(pszValue, L"StartUp") )
      return (unsigned int)SHGetFolderPathEx_0(&unk_180677420, 0x8000LL, 0LL, lpszStart, 260);
    if ( (a3 & 0x10) != 0 )
    {
      v7 = lstrcmpiW(pszValue, L"MediaRecorder");
      v8 = 260LL;
      v9 = pszMore;
      if ( !v7 )
      {
        do
        {
          if ( v8 == -2147483386 )
            break;
          v10 = *(WCHAR *)((char *)v9 + (char *)L"Media Recorder" - (char *)pszMore);
          if ( !v10 )
            break;
          *v9++ = v10;
          --v8;
        }
        while ( v8 );
        v11 = v9 - 1;
        if ( v8 )
          v11 = v9;
        v6 = v8 == 0 ? 0x8007007A : 0;
        *v11 = 0;
        goto LABEL_19;
      }
      v12 = sub_180092E30(pszMore, 260LL, (__int64)pszValue);
    }
    else
    {
      v12 = sub_1804DE58C(pszValue);
    }
    v6 = v12;
LABEL_19:
    if ( v6 >= 0 )
    {
      v6 = SHGetFolderPathEx_0(&unk_180636E78, 0x8000LL, 0LL, lpszStart, 260);
      if ( v6 >= 0 )
      {
        sub_1804DD5BC(pszMore);
        PathCchAppend(lpszStart, 0x104uLL, pszMore);
        sub_1800EF5DC(lpszStart, v13, 0LL, 0);
      }
    }
  }
  return (unsigned int)v6;
}
