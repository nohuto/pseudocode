/*
 * XREFs of _WPP_SF_qSDD@32 @ 0x10372EF4
 * Callers:
 *     ?ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z @ 0x103711C8 (-ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z @ 0x10372670 (-TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103726BE (-TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_qSDD(
        USHORT MessageNumber,
        int a2,
        TRACEHANDLE LoggerHandle,
        char a4,
        const unsigned __int16 *a5,
        char a6,
        char a7)
{
  const wchar_t *v7; // esi
  unsigned int v8; // edx

  v7 = a5;
  if ( a5 )
    v8 = 2 * wcslen(a5) + 2;
  else
    v8 = 10;
  if ( !a5 )
    v7 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
           MessageNumber,
           &a4,
           4,
           v7,
           v8,
           &a6,
           4,
           &a7,
           4,
           0);
}
