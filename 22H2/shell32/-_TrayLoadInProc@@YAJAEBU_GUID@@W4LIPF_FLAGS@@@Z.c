/*
 * XREFs of ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180054C34
 * Callers:
 *     SHEnableServiceObject @ 0x180057490 (SHEnableServiceObject.c)
 *     _lambda_e2ad1d072d410c0689cd0496e8a5a7ae_::operator() @ 0x1800CC810 (_lambda_e2ad1d072d410c0689cd0496e8a5a7ae_--operator().c)
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800D7B40 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     wil::details::ScopeExitFn__lambda_cd33e3bedbfcc096aa1958448bd1fbfb___::_ScopeExitFn__lambda_cd33e3bedbfcc096aa1958448bd1fbfb___ @ 0x180378820 (wil--details--ScopeExitFn__lambda_cd33e3bedbfcc096aa1958448bd1fbfb___--_ScopeExitFn__lambda_cd33.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803B9EDC (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x1803BA180 (-_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _TrayLoadInProc(__int128 *a1, int a2)
{
  unsigned int v4; // ebx
  HWND WindowW; // rax
  HWND v6; // rdi
  __int128 v7; // xmm0
  HANDLE v8; // rbx
  DWORD CurrentProcessId; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-48h] BYREF
  __int128 pvData; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-30h]

  v4 = -2147023834;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  v6 = WindowW;
  if ( WindowW )
  {
    v7 = *a1;
    v13 = a2;
    pvData = v7;
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    v8 = SHAllocShared(&pvData, 0x14u, dwProcessId);
    if ( v8 )
    {
      CurrentProcessId = GetCurrentProcessId();
      if ( PostMessageW(v6, 0x4EEu, CurrentProcessId, (LPARAM)v8) )
      {
        return 0;
      }
      else
      {
        SHFreeShared(v8, dwProcessId);
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
