/*
 * XREFs of ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x699616E3
 * Callers:
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x699616BA (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedExceptions@2@@Z @ 0x69A1E0F7 (-ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedEx.c)
 *     ?ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z @ 0x69A1E1B9 (-ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_GetLastErrorHr@details@wil@@YGJPAXIPBD110W4FailureType@2@@Z @ 0x69A1E209 (-ReportFailure_GetLastErrorHr@details@wil@@YGJPAXIPBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z @ 0x69A44138 (-ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z.c)
 *     ?ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z @ 0x69A60125 (-ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x69A6F4D6 (-ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z @ 0x69961787 (-LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?RethrowCaughtException@wil@@YGXXZ @ 0x69A1E28E (-RethrowCaughtException@wil@@YGXXZ.c)
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x69A1E64B (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 */

int __thiscall wil::details::ReportFailure(void *this, int a2, int a3, int a4, int a5, int a6, int a7, int a8, char a9)
{
  bool v9; // bl
  int result; // eax
  wil *v11; // [esp+0h] [ebp-1470h]
  const struct wil::FailureInfo *v12; // [esp+4h] [ebp-146Ch]
  _BYTE v13[80]; // [esp+18h] [ebp-1458h] BYREF
  _BYTE v14[1024]; // [esp+68h] [ebp-1408h] BYREF
  unsigned int v15[1025]; // [esp+468h] [ebp-1008h] BYREF

  v9 = !a6 && (a9 & 4) == 0 && g_pfnThrowPlatformException;
  result = wil::details::LogFailure(a2, a3, a4, a5, a6, a7, a8, this, v15, this, v14, this, v13);
  if ( (a9 & 2) == 0 )
  {
    if ( a6 != 3 )
    {
      if ( a6 )
        return result;
      if ( v9 )
        g_pfnThrowPlatformException(g_pfnThrowPlatformException, v13, v15);
      if ( (a9 & 4) != 0 )
        wil::RethrowCaughtException(v11);
      if ( wil::details::g_pfnThrowResultException )
        wil::details::g_pfnThrowResultException((const struct wil::FailureInfo *)v13);
    }
    wil::details::WilFailFast(v11, v12);
  }
  return result;
}
