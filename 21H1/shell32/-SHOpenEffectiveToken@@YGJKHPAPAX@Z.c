/*
 * XREFs of ?SHOpenEffectiveToken@@YGJKHPAPAX@Z @ 0x6995B648
 * Callers:
 *     ?IsEffectiveLowIL@@YGJXZ @ 0x698F462A (-IsEffectiveLowIL@@YGJXZ.c)
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x698FBD4A (--$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_MANDAT.c)
 *     ??$SHQueryToken@U_TOKEN_GROUPS@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_GROUPS@@@Z @ 0x6995B53B (--$SHQueryToken@U_TOKEN_GROUPS@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_GROUPS@@@Z.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x6995B5C6 (--$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z.c)
 *     _CheckElevatedPermissionToShellItem@8 @ 0x69A63AB0 (_CheckElevatedPermissionToShellItem@8.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_PRIVILEGES@@@Z @ 0x69AABD65 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_PRIVILEGES@.c)
 *     ?SetPrivilegeAttribute@@YGKPBGKPAK@Z @ 0x69CEBDAC (-SetPrivilegeAttribute@@YGKPBGKPAK@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge SHOpenEffectiveToken@<eax>(int a1@<edx>, DWORD a2@<ecx>, PHANDLE TokenHandle, int a4, void **a5)
{
  HANDLE CurrentThread; // eax
  int result; // eax
  bool v9; // sf
  HANDLE CurrentProcess; // eax
  HANDLE v11; // eax
  bool v12; // sf
  bool v13; // sf

  *TokenHandle = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, a2, 0, TokenHandle) )
    return 0;
  result = GetLastError();
  v9 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v9 = result < 0;
  }
  if ( !v9 )
    result = -2147467259;
  if ( !a1 || result != -2147024891 )
    goto LABEL_7;
  v11 = GetCurrentThread();
  if ( OpenThreadToken(v11, a2, 1, TokenHandle) )
    return 0;
  result = GetLastError();
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
    return -2147467259;
LABEL_7:
  if ( result != -2147023888 )
    return result;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, a2, TokenHandle) )
    return 0;
  result = GetLastError();
  v13 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v13 = result < 0;
  }
  if ( !v13 )
    return -2147467259;
  return result;
}
