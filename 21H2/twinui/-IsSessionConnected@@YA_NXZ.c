/*
 * XREFs of ?IsSessionConnected@@YA_NXZ @ 0x180090820
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x180054680 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800906E0 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180130748 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char IsSessionConnected(void)
{
  char v0; // bl
  int v2; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v4; // [rsp+40h] [rbp+8h] BYREF
  PVOID pMemory; // [rsp+48h] [rbp+10h] BYREF

  pMemory = 0LL;
  v0 = 1;
  if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSConnectState, (LPWSTR *)&pMemory, &v4) )
  {
    if ( *(int *)pMemory < 0 )
      goto LABEL_9;
    if ( *(int *)pMemory <= 3 )
      goto LABEL_4;
    if ( *(int *)pMemory > 9 )
    {
LABEL_9:
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x32,
        (unsigned int)"shell\\twinui\\windowmessageservice\\lib\\sessionidledetector.cpp",
        (const char *)0x80070057LL,
        v2);
      JUMPOUT(0x1801222D8LL);
    }
    v0 = 0;
  }
LABEL_4:
  if ( pMemory )
    WTSFreeMemory(pMemory);
  return v0;
}
