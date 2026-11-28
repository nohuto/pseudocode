/*
 * XREFs of ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x18006C3BC
 * Callers:
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x180008BD0 (-IsEffectiveLowIL@@YAJXZ.c)
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x18009B150 (--$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MAN.c)
 *     ??$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z @ 0x1800D8740 (--$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z.c)
 *     CheckElevatedPermissionToShellItem @ 0x180239994 (CheckElevatedPermissionToShellItem.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x1802964E0 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 *     ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z @ 0x180579420 (-SetPrivilegeAttribute@@YAKPEBGKPEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 */

__int64 __fastcall SHOpenEffectiveToken(DWORD DesiredAccess, int a2, void **a3)
{
  HANDLE CurrentThread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  HANDLE CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  HANDLE v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, DesiredAccess, 0, a3) )
    return 0LL;
  result = ResultFromKnownLastError(v8, v7);
  if ( (int)result >= 0 )
    return result;
  if ( a2 && (_DWORD)result == -2147024891 )
  {
    v13 = GetCurrentThread();
    if ( OpenThreadToken(v13, DesiredAccess, 1, a3) )
      return 0LL;
    result = ResultFromKnownLastError(v15, v14);
  }
  if ( (_DWORD)result != -2147023888 )
    return result;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, DesiredAccess, a3) )
    return ResultFromKnownLastError(v12, v11);
  return 0LL;
}
