/*
 * XREFs of ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x100B8F7B
 * Callers:
 *     ?ReportFailure_GetLastErrorHr@details@wil@@YGJPAXIPBD110W4FailureType@2@@Z @ 0x100A15AD (-ReportFailure_GetLastErrorHr@details@wil@@YGJPAXIPBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z @ 0x100B2F20 (-ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z.c)
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x100E4774 (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 *     ?ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z @ 0x1019BF2F (-ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedExceptions@2@@Z @ 0x1019E643 (-ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedEx.c)
 *     ?ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x101B5C8D (-ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 *     ?ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z @ 0x101B5CFC (-ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z.c)
 * Callees:
 *     ?LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z @ 0x100B901F (-LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x10125800 (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?RethrowCaughtException@wil@@YGXXZ @ 0x1019C1EA (-RethrowCaughtException@wil@@YGXXZ.c)
 */

int __thiscall wil::details::ReportFailure(void *this, int a2, int a3, int a4, int a5, int a6, int a7, int a8, char a9)
{
  bool v9; // bl
  int result; // eax
  wil *v11; // [esp+0h] [ebp-1470h]
  const struct wil::FailureInfo *v12; // [esp+4h] [ebp-146Ch]
  _BYTE v13[80]; // [esp+18h] [ebp-1458h] BYREF
  _BYTE v14[1024]; // [esp+68h] [ebp-1408h] BYREF
  _BYTE v15[4100]; // [esp+468h] [ebp-1008h] BYREF

  v9 = !a6 && (a9 & 4) == 0 && g_pfnThrowPlatformException;
  result = wil::details::LogFailure(a2, a3, a4, a5, a6, a7, a8, this, v15, this, v14, this, v13);
  if ( (a9 & 2) == 0 )
  {
    if ( a6 != 3 )
    {
      if ( a6 )
        return result;
      if ( v9 )
        ((void (__thiscall *)(wil::TraceLoggingProvider *, _BYTE *, _BYTE *))g_pfnThrowPlatformException)(
          g_pfnThrowPlatformException,
          v13,
          v15);
      if ( (a9 & 4) != 0 )
        wil::RethrowCaughtException(v11);
      if ( wil::details::g_pfnThrowResultException )
        ((void (__stdcall *)(const struct wil::FailureInfo *))wil::details::g_pfnThrowResultException)((const struct wil::FailureInfo *)v13);
    }
    wil::details::WilFailFast(v11, v12);
  }
  return result;
}
