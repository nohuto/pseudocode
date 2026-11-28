/*
 * XREFs of ?CreateShellSessionKey@@YGJKPAPAUHKEY__@@@Z @ 0x100EDFD3
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ @ 0x100ED422 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ.c)
 *     ?CreateShellSessionSubKey@@YGJPBGKPA_NPAPAUHKEY__@@@Z @ 0x100EDE8D (-CreateShellSessionSubKey@@YGJPBGKPA_NPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

LSTATUS __fastcall CreateShellSessionKey(int a1, HKEY *a2)
{
  DWORD CurrentProcessId; // eax
  LSTATUS result; // eax
  DWORD dwDisposition; // [esp+8h] [ebp-A4h] BYREF
  DWORD pSessionId; // [esp+Ch] [ebp-A0h] BYREF
  WCHAR SubKey[76]; // [esp+10h] [ebp-9Ch] BYREF

  *a2 = 0;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  result = StringCchPrintfW(
             (unsigned __int16 *)SubKey,
             0x4Bu,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SessionInfo\\%d",
             pSessionId);
  if ( result >= 0 )
  {
    result = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 1u, 4u, 0, a2, &dwDisposition);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
