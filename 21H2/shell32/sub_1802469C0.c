/*
 * XREFs of sub_1802469C0 @ 0x1802469C0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x18010BA00 (ShellExecuteW.c)
 */

__int64 __fastcall sub_1802469C0(__int64 a1, int a2, __int64 a3, const WCHAR *a4, __int64 a5)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a5 )
  {
    if ( a2 == 3 )
      ShellExecuteW(0LL, 0LL, L"eventvwr.exe", a4, L"%systemroot%\\system32", 1);
    return 0LL;
  }
  return result;
}
