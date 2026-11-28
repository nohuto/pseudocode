/*
 * XREFs of ?IsDeviceAADJoined@@YG_NXZ @ 0x69BD794C
 * Callers:
 *     ??R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ @ 0x69997CCB (--R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char __stdcall IsDeviceAADJoined()
{
  char v0; // bl
  void *IsDeviceJoined; // eax
  unsigned int v3; // [esp+0h] [ebp-Ch]
  const char *v4[2]; // [esp+4h] [ebp-8h] BYREF

  v0 = 0;
  IsDeviceJoined = (void *)DsrIsDeviceJoined(v4, 0);
  if ( (int)IsDeviceJoined >= 0 )
    return v4[0] != 0;
  wil::details::in1diag3::_Log_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    IsDeviceJoined,
    v3,
    v4[0],
    (int)v4[1]);
  return v0;
}
