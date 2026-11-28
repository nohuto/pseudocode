/*
 * XREFs of ?_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z @ 0x69926EEC
 * Callers:
 *     _SHEnableServiceObject@8 @ 0x69926ED0 (_SHEnableServiceObject@8.c)
 *     ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0 (-Start@CCDBurn@@UAGJIPAPAXPAI@Z.c)
 *     wil::details::ScopeExitFn__lambda_4f77542ca0a3e1c06723eb88b061cc3d___::_ScopeExitFn__lambda_4f77542ca0a3e1c06723eb88b061cc3d___ @ 0x699969EC (wil--details--ScopeExitFn__lambda_4f77542ca0a3e1c06723eb88b061cc3d___--_ScopeExitFn__lambda_4f77.c)
 *     _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::operator() @ 0x69996A18 (_lambda_64bbc1ca6f99727ff8cb12e962b4551e_--operator().c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16 (-_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectColle.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CGKPAX@Z @ 0x69B90D80 (-_s_PublishMessageThreadProc@CWSDPublisher@@CGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _TrayLoadInProc(_DWORD *a1, DWORD a2)
{
  int v3; // edi
  HWND WindowW; // ebx
  _DWORD *v5; // esi
  HANDLE v6; // esi
  DWORD CurrentProcessId; // eax
  LPARAM v9; // [esp+0h] [ebp-28h]
  DWORD dwProcessId; // [esp+Ch] [ebp-1Ch] BYREF
  _DWORD pvData[5]; // [esp+10h] [ebp-18h] BYREF

  dwProcessId = a2;
  v3 = -2147023834;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0);
  if ( WindowW )
  {
    pvData[0] = *a1;
    v5 = a1 + 1;
    pvData[1] = *v5++;
    pvData[2] = *v5;
    pvData[3] = v5[1];
    pvData[4] = dwProcessId;
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    v6 = SHAllocShared(pvData, 0x14u, dwProcessId);
    if ( v6 )
    {
      CurrentProcessId = GetCurrentProcessId();
      if ( PostMessageW(WindowW, 0x4EEu, __PAIR64__((unsigned int)v6, CurrentProcessId), v9) )
      {
        return 0;
      }
      else
      {
        SHFreeShared(v6, dwProcessId);
        return -2147418113;
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return v3;
}
