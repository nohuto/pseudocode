/*
 * XREFs of ?IsSessionConnected@@YG_NXZ @ 0x10105903
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UAGJIIJ@Z @ 0x100CADA0 (-OnMessage@CImmersiveSessionIdleDetector@@UAGJIIJ@Z.c)
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UAGJPAUIServiceProvider@@@Z @ 0x10105980 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAW4_WTS_CONNECTSTATE_CLASS@@P6GXPAX@Z$1?WTSFreeMemory@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAW41@PAW41@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAW4_WTS_CONNECTSTATE_CLASS@@XZ @ 0x101515E7 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAW4_WTS_CONNECTSTATE_CLASS@@P6GXPAX@Z$.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1019E969 (-FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char __stdcall IsSessionConnected()
{
  char v0; // bl
  LPWSTR *v1; // eax
  unsigned int v3; // [esp+0h] [ebp-18h]
  const char *v4; // [esp+4h] [ebp-14h]
  DWORD pBytesReturned; // [esp+8h] [ebp-10h] BYREF
  void (__stdcall *v6)(PVOID); // [esp+Ch] [ebp-Ch] BYREF
  int *v7; // [esp+10h] [ebp-8h] BYREF
  int *v8; // [esp+14h] [ebp-4h] BYREF

  v8 = 0;
  v0 = 1;
  v1 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<enum _WTS_CONNECTSTATE_CLASS *,void (__stdcall *)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned int,0>,enum _WTS_CONNECTSTATE_CLASS *,enum _WTS_CONNECTSTATE_CLASS *,0,std::nullptr_t>>>::put(&v8);
  if ( WTSQuerySessionInformationW(0, 0xFFFFFFFF, WTSConnectState, v1, &pBytesReturned) )
  {
    if ( *v8 < 0 )
      goto LABEL_9;
    if ( *v8 <= 3 )
      goto LABEL_6;
    if ( *v8 > 9 )
    {
LABEL_9:
      wil::details::in1diag3::FailFast_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\windowmessageservice\\lib\\sessionidledetector.cpp",
        (void *)0x80070057,
        v3,
        v4,
        pBytesReturned);
      JUMPOUT(0x10105978);
    }
    v0 = 0;
  }
LABEL_6:
  if ( v8 )
  {
    v6 = WTSFreeMemory;
    v7 = v8;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  return v0;
}
