/*
 * XREFs of _CPL_LaunchRunDLLProcess@12 @ 0x69A7FA27
 * Callers:
 *     _CPL_Open@12 @ 0x69A7FAD2 (_CPL_Open@12.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHRunDLLProcess@20 @ 0x69A6724B (_SHRunDLLProcess@20.c)
 */

BOOL __fastcall CPL_LaunchRunDLLProcess(int a1, HWND a2, int a3)
{
  int v5; // esi
  const wchar_t *v6; // eax
  int v7; // ecx
  size_t v9; // [esp-8h] [ebp-63Ch]
  const WCHAR *v10; // [esp+0h] [ebp-634h]
  unsigned __int16 v11[520]; // [esp+10h] [ebp-624h] BYREF
  WCHAR Buffer[262]; // [esp+420h] [ebp-214h] BYREF

  v5 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    HIDWORD(v9) = L"shell32.dll";
    LODWORD(v9) = 260;
    if ( PathCchAppend(Buffer, v9, v10) >= 0 )
    {
      v6 = L"AsUser";
      if ( !a3 )
        v6 = &pszSubIdList;
      if ( StringCchPrintfW((va_list)a2, v11, 520, L"%s,Control_RunDLL%s %s", Buffer, v6, a1) >= 0 )
        return SHRunDLLProcess(a2, v11, v7, v7, a3);
    }
  }
  return v5;
}
