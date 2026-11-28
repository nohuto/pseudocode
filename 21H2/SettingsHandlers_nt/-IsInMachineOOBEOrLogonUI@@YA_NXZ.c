/*
 * XREFs of ?IsInMachineOOBEOrLogonUI@@YA_NXZ @ 0x1801DCC6C
 * Callers:
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1801DC9BC (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 * Callees:
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

bool IsInMachineOOBEOrLogonUI(void)
{
  bool v0; // bl
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rax
  HANDLE v3; // rax
  __int128 v5; // [rsp+30h] [rbp-48h] BYREF
  wchar_t v6; // [rsp+40h] [rbp-38h]
  _BYTE pvInfo[16]; // [rsp+48h] [rbp-30h] BYREF
  __int16 v8; // [rsp+58h] [rbp-20h]

  v0 = 0;
  CurrentThreadId = GetCurrentThreadId();
  ThreadDesktop = GetThreadDesktop(CurrentThreadId);
  if ( ThreadDesktop )
  {
    v6 = aWinlogon[8];
    v5 = *(_OWORD *)L"Winlogon";
    if ( GetUserObjectInformationW(ThreadDesktop, 2, pvInfo, 0x12u, 0LL) )
    {
      v8 = 0;
      v0 = (unsigned int)_o__wcsicmp(pvInfo, &v5) == 0;
    }
  }
  if ( !v0 )
  {
    v3 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
    if ( v3 )
    {
      v0 = 1;
      CloseHandle(v3);
    }
  }
  return v0;
}
