/*
 * XREFs of _WPP_SF_SdD@28 @ 0x10375A9D
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4MiracastDeviceChallengeState@@@Z @ 0x10374FA1 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4Miracas.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_SdD(TRACEHANDLE LoggerHandle, const unsigned __int16 *a2, char a3, char a4)
{
  const wchar_t *v4; // ecx
  unsigned int v5; // edx

  v4 = a2;
  if ( a2 )
    v5 = 2 * wcslen(a2) + 2;
  else
    v5 = 10;
  if ( !a2 )
    v4 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
           0x22u,
           v4,
           v5,
           &a3,
           4,
           &a4,
           4,
           0);
}
