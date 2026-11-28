/*
 * XREFs of ?InRunDllProcess@@YGHXZ @ 0x69954E61
 * Callers:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall InRunDllProcess()
{
  int result; // eax
  WCHAR Filename[260]; // [esp+0h] [ebp-20Ch] BYREF

  result = dword_69D427E4;
  if ( dword_69D427E4 == -1 )
  {
    dword_69D427E4 = 0;
    if ( GetModuleFileNameW(0, Filename, 0x104u) && StrStrIW(Filename, L"rundll") )
    {
      result = 1;
      dword_69D427E4 = 1;
    }
    else
    {
      return dword_69D427E4;
    }
  }
  return result;
}
