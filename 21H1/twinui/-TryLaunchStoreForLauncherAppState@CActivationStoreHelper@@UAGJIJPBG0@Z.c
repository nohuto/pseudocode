/*
 * XREFs of ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UAGJIJPBG0@Z @ 0x101AEC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _IsStoreAvailable @ 0x101AF2E1 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YGJXZ @ 0x101AF97D (-AttemptStoreRepairAsync@@YGJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x103CC837 (-MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVA.c)
 */

int __stdcall CActivationStoreHelper::TryLaunchStoreForLauncherAppState(
        CActivationStoreHelper *this,
        unsigned int a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  bool v5; // dl
  unsigned int v6; // ecx
  int v7; // eax
  int result; // eax
  bool v9; // sf
  void *v10; // eax
  SHELLEXECUTEINFOW pExecInfo; // [esp+0h] [ebp-48h] BYREF
  _BYTE v12[4]; // [esp+3Ch] [ebp-Ch] BYREF
  _BYTE v13[7]; // [esp+40h] [ebp-8h] BYREF
  char v14; // [esp+47h] [ebp-1h] BYREF
  void *retaddr; // [esp+4Ch] [ebp+4h]

  if ( (unsigned __int8)IsStoreAvailable(&v14) )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      if ( v6 >= 2 )
        break;
      v7 = `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[v6++];
      v5 = a2 == v7;
    }
    while ( a2 != v7 );
    if ( !v5 || (result = MaybeShowActivationErrorPopupIfCritical(a3, 0, a4, 0, v13), result == -2147217664) )
    {
      memset(&pExecInfo.fMask, 0, 0x3C00000038uLL);
      pExecInfo.lpFile = (LPCWSTR)a5;
      pExecInfo.fMask = 67109888;
      pExecInfo.nShow = 1;
      if ( ShellExecuteExW(&pExecInfo) )
      {
        return 0;
      }
      else
      {
        result = GetLastError();
        v9 = result < 0;
        if ( result > 0 )
        {
          result = (unsigned __int16)result | 0x80070000;
          v9 = result < 0;
        }
        if ( !v9 )
          return -2147467259;
      }
    }
  }
  else
  {
    if ( v14 )
    {
      v10 = (void *)AttemptStoreRepairAsync();
      if ( (int)v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          v10,
          pExecInfo.cbSize,
          (const char *)pExecInfo.fMask,
          (int)pExecInfo.hwnd);
    }
    return MaybeShowActivationErrorPopupIfCritical(-2147217662, 0, a4, 0, v12);
  }
  return result;
}
