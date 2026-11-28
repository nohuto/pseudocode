/*
 * XREFs of _SHGetFileNameFromBrowse@32 @ 0x69AA56A0
 * Callers:
 *     _GetFileNameFromBrowse@28 @ 0x69AA5410 (_GetFileNameFromBrowse@28.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AAEHPAUHWND__@@GG0@Z @ 0x69AAE0C4 (-_HandleWMCommand@CFolderCustomize@@AAEHPAUHWND__@@GG0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z @ 0x69AA4D06 (-_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z.c)
 */

LSTATUS __stdcall SHGetFileNameFromBrowse(
        int a1,
        unsigned __int16 *a2,
        HWND a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8)
{
  WCHAR *v8; // ebx
  unsigned __int16 *v9; // esi
  WCHAR *v10; // edi
  WCHAR *v11; // ecx
  WCHAR v12; // dx
  const unsigned __int16 *v14; // [esp+0h] [ebp-2B4h]
  int v15; // [esp+4h] [ebp-2B0h]
  WCHAR v16[260]; // [esp+14h] [ebp-2A0h] BYREF
  WCHAR v17[64]; // [esp+21Ch] [ebp-98h] BYREF
  WCHAR Buffer[10]; // [esp+29Ch] [ebp-18h] BYREF

  v8 = (WCHAR *)a5;
  v9 = a6;
  v10 = a7;
  if ( (a5 & 0xFFFF0000) == 0 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a5, Buffer, 10);
    v8 = Buffer;
  }
  if ( ((unsigned int)a6 & 0xFFFF0000) == 0 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a6, v16, 260);
    v11 = v16;
    if ( v16[0] )
    {
      v12 = v16[0];
      do
      {
        if ( v12 == 35 )
          *v11 = 0;
        v12 = *++v11;
      }
      while ( *v11 );
    }
    v9 = v16;
  }
  if ( ((unsigned int)a7 & 0xFFFF0000) == 0 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a7, v17, 64);
    v10 = v17;
  }
  return _GetFileNameFromBrowsePszOnly(a2, a1, a3, a4, (unsigned int)v8, v9, v10, a8, v14, v15);
}
