/*
 * XREFs of ?_Enum_Find_ListView@@YGHPAUHWND__@@J@Z @ 0x69952600
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge _Enum_Find_ListView@<eax>(HWND hWnd, LPARAM a2)
{
  BOOL result; // eax
  WCHAR ClassName[100]; // [esp+8h] [ebp-CCh] BYREF

  if ( !GetClassNameW(hWnd, ClassName, 100) )
    return 1;
  result = StrCmpICW(ClassName, L"SysListView32");
  if ( result )
    return 1;
  *(_DWORD *)a2 = hWnd;
  return result;
}
