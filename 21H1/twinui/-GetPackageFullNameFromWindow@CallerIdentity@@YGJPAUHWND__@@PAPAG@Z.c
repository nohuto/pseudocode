/*
 * XREFs of ?GetPackageFullNameFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x103E496D
 * Callers:
 *     ??0CPerWindowNotificationQueue@@QAE@PAUHWND__@@@Z @ 0x100ACCC4 (--0CPerWindowNotificationQueue@@QAE@PAUHWND__@@@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E2EEE (-GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z.c)
 */

unsigned int __fastcall CallerIdentity::GetPackageFullNameFromWindow(HWND a1, PWSTR *a2)
{
  signed int v3; // eax
  unsigned int PackageFullNameFromProcess; // edi
  bool v5; // sf
  HANDLE v6; // eax
  void *v7; // esi
  signed int LastError; // eax
  bool v9; // sf
  DWORD dwProcessId[3]; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]

  *a2 = 0;
  if ( GetWindowThreadProcessId(a1, dwProcessId) )
  {
    v6 = OpenProcess(0x1000u, 0, dwProcessId[0]);
    v7 = v6;
    if ( v6 )
    {
      PackageFullNameFromProcess = CallerIdentity::GetPackageFullNameFromProcess(v6, a2);
    }
    else
    {
      LastError = GetLastError();
      PackageFullNameFromProcess = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        PackageFullNameFromProcess = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        PackageFullNameFromProcess = -2147467259;
    }
    v12 = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v7) )
      CloseHandle(v7);
    v12 = -1;
  }
  else
  {
    v3 = GetLastError();
    PackageFullNameFromProcess = v3;
    v5 = v3 < 0;
    if ( v3 > 0 )
    {
      PackageFullNameFromProcess = (unsigned __int16)v3 | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return PackageFullNameFromProcess;
}
