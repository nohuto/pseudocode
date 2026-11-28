/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UAGJIJ@Z @ 0x100BCEA0
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z @ 0x100BB150 (-OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z @ 0x100BB490 (-OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 * Callees:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z @ 0x1028EB00 (-FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AAEJ_N_K@Z @ 0x1028ECE1 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AAEJ_N_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x102933D1 (-find@-$_Tree@V-$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@s.c)
 */

int __stdcall CInputDialExperienceManager::OnShellHookMessage(RTL_SRWLOCK *this, unsigned int a2, HWND a3)
{
  unsigned __int8 Ptr; // al
  unsigned __int64 *v4; // esi
  void *v5; // eax
  void *ApplicationController; // eax
  PVOID v7; // ecx
  void *v8; // eax
  PVOID v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-34h]
  const char *v12; // [esp+4h] [ebp-30h]
  int v13; // [esp+8h] [ebp-2Ch]
  char v14[4]; // [esp+Ch] [ebp-28h] BYREF
  HWND v15; // [esp+10h] [ebp-24h] BYREF
  HWND v16; // [esp+14h] [ebp-20h] BYREF
  int ModernAppWindow; // [esp+18h] [ebp-1Ch] BYREF
  unsigned __int64 *v18; // [esp+1Ch] [ebp-18h] BYREF
  void (__stdcall *v19)(PSRWLOCK); // [esp+20h] [ebp-14h] BYREF
  RTL_SRWLOCK *v20; // [esp+24h] [ebp-10h] BYREF
  HWND v21; // [esp+28h] [ebp-Ch] BYREF
  HWND v22; // [esp+2Ch] [ebp-8h] BYREF
  bool v23; // [esp+33h] [ebp-1h] BYREF

  v22 = a3;
  AcquireSRWLockShared(this + 89);
  Ptr = (unsigned __int8)this[88].Ptr;
  v23 = Ptr;
  if ( this != (RTL_SRWLOCK *)-356 )
  {
    v20 = this + 89;
    v19 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
    Ptr = v23;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    37,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    a3,
    a2,
    Ptr);
  if ( !a3 )
    return 0;
  if ( a2 != 18 )
  {
    if ( a2 != 19 && a2 != 23 || !v23 )
      return 0;
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &v18,
      &v22);
    v4 = v18;
    if ( v18 != this[91].Ptr )
      goto LABEL_13;
    if ( IsShellFrameWindow(a3) )
    {
      ModernAppWindow = GetModernAppWindow(a3);
      if ( ModernAppWindow )
        v4 = *(unsigned __int64 **)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                                     v14,
                                     &ModernAppWindow);
    }
    if ( v4 == this[91].Ptr )
    {
      if ( !*((_BYTE *)this[59].Ptr + 172)
        || (v5 = (void *)CInputDialExperienceManager::HandleSuppressMenuEvent(
                           (CInputDialExperienceManager *)&this[-6],
                           0,
                           0LL),
            (int)v5 >= 0) )
      {
LABEL_18:
        v21 = 0;
        v23 = 0;
        ApplicationController = (void *)CInputDialExperienceManager::FindApplicationController(
                                          (CInputDialExperienceManager *)&this[8],
                                          a3,
                                          &v23,
                                          &v21);
        if ( (int)ApplicationController < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            ApplicationController,
            v11,
            v12,
            v13);
        if ( v23 )
          v22 = v21;
        v7 = this[59].Ptr;
        v16 = v22;
        v8 = (void *)InputDialMenuStateModel::ProcessEvent(v7, 9, &v16);
        if ( (int)v8 < 0 )
          goto LABEL_27;
        return 0;
      }
    }
    else
    {
LABEL_13:
      v5 = (void *)CInputDialExperienceManager::HandleSuppressMenuEvent(
                     (CInputDialExperienceManager *)&this[-6],
                     1,
                     v4[3]);
      if ( (int)v5 >= 0 )
        goto LABEL_18;
    }
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v5,
      v11,
      v12,
      v13);
    goto LABEL_18;
  }
  SetLastError(0);
  if ( IsWindowInDestroy(a3) || GetLastError() == 1400 )
  {
    v9 = this[59].Ptr;
    v15 = a3;
    v8 = (void *)InputDialMenuStateModel::ProcessEvent(v9, 18, &v15);
    if ( (int)v8 < 0 )
LABEL_27:
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v8,
        v11,
        v12,
        v13);
  }
  return 0;
}
