/*
 * XREFs of ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1800699DC
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069B00 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilRegGetBINARY@@YAJPEAUHKEY__@@PEB_W1PEAEPEAKH@Z @ 0x1800682DC (-UtilRegGetBINARY@@YAJPEAUHKEY__@@PEB_W1PEAEPEAKH@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z @ 0x1800698DC (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z.c)
 *     WPP_SF_D @ 0x18006C3E4 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

__int64 __fastcall UtilGetInstallTime(__int64 *lpFileTime, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 QWORD; // rax
  HKEY v6; // rcx
  __int64 v7; // r9
  const wchar_t *v8; // rdx
  HKEY v9; // rcx
  const wchar_t *v10; // r8
  int BINARY; // ebx
  signed int LastError; // eax
  DWORD v14; // [rsp+28h] [rbp-30h]
  DWORD v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-24h] BYREF
  SYSTEMTIME SystemTime; // [rsp+38h] [rbp-20h] BYREF

  v17 = 16;
  SystemTime = 0LL;
  QWORD = UtilRegGetQWORD(
            (HKEY)lpFileTime,
            L"Software\\Microsoft\\WindowsUpdate\\Orchestrator\\Installation\\Target",
            L"UpdateTimestamp",
            a4,
            &v16,
            v14);
  if ( !v16
    || (QWORD = UtilRegGetQWORD(v6, L"Software\\Microsoft\\Shell\\OOBE", L"OobeCompleteTime", v7, &v16, v15), !v16) )
  {
    *lpFileTime = QWORD;
    return 0;
  }
  BINARY = UtilRegGetBINARY(v9, v8, v10, (unsigned __int8 *)&SystemTime, &v17);
  if ( BINARY >= 0 )
  {
    if ( SystemTimeToFileTime(&SystemTime, (LPFILETIME)lpFileTime) )
      return 0;
    LastError = GetLastError();
    BINARY = LastError;
    if ( LastError > 0 )
      BINARY = (unsigned __int16)LastError | 0x80070000;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        220LL,
        &WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids,
        (unsigned int)BINARY);
  }
  return (unsigned int)BINARY;
}
