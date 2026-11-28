/*
 * XREFs of _ExitWindowsDialog@8 @ 0x69A92A00
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CloseWindowsDialog@@YGKPAUHWND__@@HK@Z @ 0x69A924C6 (-CloseWindowsDialog@@YGKPAUHWND__@@HK@Z.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_PRIVILEGES@@@Z @ 0x69AABD65 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_PRIVILEGES@.c)
 */

unsigned int __stdcall ExitWindowsDialog(int a1, HWND a2)
{
  BOOL v2; // esi
  int v3; // ecx
  unsigned int v4; // edx
  _DWORD *v5; // eax
  int v7; // [esp+0h] [ebp-14h]
  HLOCAL hMem; // [esp+4h] [ebp-10h] BYREF
  _LUID Luid; // [esp+8h] [ebp-Ch] BYREF

  v2 = 0;
  if ( !LookupPrivilegeValueW(0, L"SeShutdownPrivilege", &Luid)
    || SHQueryToken<_TOKEN_PRIVILEGES>(0, v3, (int)&hMem) < 0 )
  {
    return CloseWindowsDialog(1u, a1, 0, v7, (unsigned int)hMem);
  }
  v4 = 0;
  v5 = (char *)hMem + 8;
  do
  {
    if ( v4 >= *(_DWORD *)hMem )
      break;
    v2 = Luid.LowPart == *(v5 - 1) && Luid.HighPart == *v5;
    ++v4;
    v5 += 3;
  }
  while ( !v2 );
  LocalFree(hMem);
  if ( v2 )
    return CloseWindowsDialog(2u, a1, a2, v7, (unsigned int)hMem);
  else
    return CloseWindowsDialog(1u, a1, 0, v7, (unsigned int)hMem);
}
