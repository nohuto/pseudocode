/*
 * XREFs of _CheckActivationErrorPopupRemediationActionAvailable @ 0x101AED54
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101AE580 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATION.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _GetActivationError @ 0x101AEFFF (_GetActivationError.c)
 *     _IsPCRefreshAvailable @ 0x101AF292 (_IsPCRefreshAvailable.c)
 *     _IsStoreAvailable @ 0x101AF2E1 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YGJXZ @ 0x101AF97D (-AttemptStoreRepairAsync@@YGJXZ.c)
 */

int __fastcall CheckActivationErrorPopupRemediationActionAvailable(int a1, int a2, int a3)
{
  int v3; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h] BYREF
  int v8; // [esp+8h] [ebp-4h] BYREF
  void *retaddr; // [esp+10h] [ebp+4h]

  v3 = a1;
  if ( GetActivationError(a1, a2, a3, &v7) >= 0 )
  {
    if ( *((_DWORD *)v7 + 18) == 1 )
    {
      if ( !(unsigned __int8)IsStoreAvailable((char *)&v8 + 3) )
      {
        if ( HIBYTE(v8) )
        {
          v4 = (void *)AttemptStoreRepairAsync();
          if ( (int)v4 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              v4,
              v6,
              v7,
              v8);
        }
        return -2147217662;
      }
    }
    else if ( *((_DWORD *)v7 + 18) == 2 && !(unsigned __int8)IsPCRefreshAvailable() )
    {
      return -2147217661;
    }
  }
  return v3;
}
