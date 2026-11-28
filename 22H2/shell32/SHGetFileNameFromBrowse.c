/*
 * XREFs of SHGetFileNameFromBrowse @ 0x18028DF80
 * Callers:
 *     GetFileNameFromBrowse @ 0x18028DF20 (GetFileNameFromBrowse.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x1802990B8 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18028D8AC (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 */

__int64 __fastcall SHGetFileNameFromBrowse(
        HWND a1,
        char *a2,
        unsigned int a3,
        char *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        int a8)
{
  WCHAR *v8; // rsi
  WCHAR *v9; // rbx
  WCHAR *v11; // rdi
  WCHAR v15; // cx
  WCHAR *v16; // rax
  WCHAR Buffer[16]; // [rsp+40h] [rbp-2F8h] BYREF
  WCHAR v19[64]; // [rsp+60h] [rbp-2D8h] BYREF
  WCHAR v20[264]; // [rsp+E0h] [rbp-258h] BYREF

  v8 = a5;
  v9 = a6;
  v11 = a7;
  if ( (unsigned __int64)a5 < 0x10000 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a5, Buffer, 10);
    v8 = Buffer;
  }
  if ( (unsigned __int64)a6 < 0x10000 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a6, v20, 260);
    v15 = v20[0];
    v16 = v20;
    while ( v15 )
    {
      if ( v15 == 35 )
        *v16 = 0;
      v15 = *++v16;
    }
    v9 = v20;
  }
  if ( (unsigned __int64)a7 < 0x10000 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a7, v19, 64);
    v11 = v19;
  }
  return _GetFileNameFromBrowsePszOnly(a1, a2, a3, a4, v8, v9, v11, a8);
}
