/*
 * XREFs of ?v_OnExperienceExit@UserOobeHostAppManager@@MAEJXZ @ 0x103F7110
 * Callers:
 *     <none>
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0e32af9d5105c2a382b67db677b2fe88___ @ 0x103F4BBA (Windows--Internal--ComTaskPool--QueueTask__lambda_0e32af9d5105c2a382b67db677b2fe88___.c)
 *     ?GetUserOOBEExitReason@@YG?AW4UserOOBEExitReason@@XZ @ 0x103F5DAC (-GetUserOOBEExitReason@@YG-AW4UserOOBEExitReason@@XZ.c)
 */

int __thiscall UserOobeHostAppManager::v_OnExperienceExit(RTL_SRWLOCK *this)
{
  int UserOOBEExitReason; // eax
  char v3; // bl
  wil::details::in1diag3 *v4; // ecx
  char Ptr; // al
  HWND WindowW; // eax
  DWORD CurrentThreadId; // eax
  PVOID v9; // [esp-8h] [ebp-28h]
  void *v10; // [esp+0h] [ebp-20h]
  unsigned int v11; // [esp+4h] [ebp-1Ch]
  RTL_SRWLOCK *v12; // [esp+8h] [ebp-18h] BYREF
  void (__stdcall *v13)(PSRWLOCK); // [esp+Ch] [ebp-14h] BYREF
  RTL_SRWLOCK *v14; // [esp+10h] [ebp-10h] BYREF
  void (__stdcall *v15)(PSRWLOCK); // [esp+14h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v16; // [esp+18h] [ebp-8h] BYREF
  char v17; // [esp+1Fh] [ebp-1h]
  void *retaddr; // [esp+24h] [ebp+4h]

  UserOOBEExitReason = GetUserOOBEExitReason();
  v3 = UserOOBEExitReason;
  if ( UserOOBEExitReason )
  {
    if ( (unsigned int)(UserOOBEExitReason - 1) > 1 || SetEvent(this[4].Ptr) )
      goto LABEL_17;
LABEL_21:
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, v4, v10, v11, (const char *)v12);
    JUMPOUT(0x103F7237);
  }
  AcquireSRWLockShared(this + 2);
  Ptr = (char)this[3].Ptr;
  v17 = Ptr;
  if ( this != (RTL_SRWLOCK *)-8 )
  {
    v16 = this + 2;
    v15 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
    Ptr = v17;
  }
  if ( Ptr )
  {
    AcquireSRWLockExclusive(this + 2);
    v9 = this[4].Ptr;
    BYTE1(this[3].Ptr) = 1;
    if ( !SetEvent(v9) )
      goto LABEL_21;
    if ( this != (RTL_SRWLOCK *)-8 )
    {
      v14 = this + 2;
      v13 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
    }
  }
  else
  {
    if ( LOBYTE(this[23].Ptr) )
    {
      if ( SetEvent(this[4].Ptr) )
        goto LABEL_17;
      goto LABEL_21;
    }
    WindowW = FindWindowW(L"Shell_TrayWnd", 0);
    if ( !WindowW || !GetPropW(WindowW, L"IsExplorerShuttingDown") )
    {
      v12 = this;
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::QueueTask__lambda_0e32af9d5105c2a382b67db677b2fe88___(CurrentThreadId, &v12);
    }
  }
LABEL_17:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      12,
      (int)&WPP_dbbba82cadae3b8099093e3378c960d0_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v3);
  return 0;
}
