/*
 * XREFs of ?GetPackageFullNameFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18041591C
 * Callers:
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x1800AF4D4 (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180413718 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetPackageFullNameFromWindow(CallerIdentity *this, PWSTR *a2, unsigned __int16 **a3)
{
  int PackageFullNameFromProcess; // edi
  char *v5; // rbx
  unsigned __int16 **v6; // r8
  DWORD dwProcessId; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( GetWindowThreadProcessId((HWND)this, &dwProcessId)
    || (PackageFullNameFromProcess = ResultFromKnownLastError(), PackageFullNameFromProcess >= 0) )
  {
    v5 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
    if ( v5 || (PackageFullNameFromProcess = ResultFromKnownLastError(), PackageFullNameFromProcess >= 0) )
      PackageFullNameFromProcess = CallerIdentity::GetPackageFullNameFromProcess(v5, a2, v6);
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
  }
  return (unsigned int)PackageFullNameFromProcess;
}
