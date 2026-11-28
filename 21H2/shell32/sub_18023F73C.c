/*
 * XREFs of sub_18023F73C @ 0x18023F73C
 * Callers:
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 sub_18023F73C()
{
  BOOL v0; // ebx
  HWINSTA ProcessWindowStation; // rdi
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  WCHAR *v6; // rdi
  PVOID pvInfo; // [rsp+30h] [rbp-20h] BYREF
  PVOID hMem; // [rsp+38h] [rbp-18h] BYREF
  DWORD nLengthNeeded; // [rsp+40h] [rbp-10h] BYREF

  v0 = 0;
  ProcessWindowStation = GetProcessWindowStation();
  if ( ProcessWindowStation )
  {
    CurrentThreadId = GetCurrentThreadId();
    ThreadDesktop = GetThreadDesktop(CurrentThreadId);
    if ( ThreadDesktop )
    {
      nLengthNeeded = 0;
      GetUserObjectInformationW(ProcessWindowStation, 2, 0LL, 0, &nLengthNeeded);
      if ( nLengthNeeded )
      {
        if ( (int)sub_180054DC0(v4, 64, nLengthNeeded, &pvInfo) >= 0 )
        {
          if ( GetUserObjectInformationW(ProcessWindowStation, 2, pvInfo, nLengthNeeded, &nLengthNeeded) )
          {
            nLengthNeeded = 0;
            GetUserObjectInformationW(ThreadDesktop, 2, 0LL, 0, &nLengthNeeded);
            if ( nLengthNeeded )
            {
              if ( (int)sub_180054DC0(v5, 64, nLengthNeeded, &hMem) >= 0 )
              {
                v6 = (WCHAR *)hMem;
                if ( GetUserObjectInformationW(ThreadDesktop, 2, hMem, nLengthNeeded, &nLengthNeeded)
                  && !StrCmpICW((LPCWSTR)pvInfo, L"WinSta0")
                  && StrCmpICW(v6, L"WinLogon") )
                {
                  v0 = StrCmpICW(v6, L"Screen-Saver") != 0;
                }
                LocalFree(v6);
              }
            }
          }
          LocalFree(pvInfo);
        }
      }
    }
  }
  return v0;
}
