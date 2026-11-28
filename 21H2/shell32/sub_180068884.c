/*
 * XREFs of sub_180068884 @ 0x180068884
 * Callers:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180068884()
{
  unsigned int v0; // ecx
  PWSTR v1; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_18070075C;
  if ( dword_18070075C == -1 )
  {
    dword_18070075C = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v1 = StrStrIW_0(Filename, L"rundll");
      v0 = dword_18070075C;
      if ( v1 )
        v0 = 1;
      dword_18070075C = v0;
    }
    else
    {
      return (unsigned int)dword_18070075C;
    }
  }
  return v0;
}
