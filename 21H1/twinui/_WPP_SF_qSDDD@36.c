/*
 * XREFs of _WPP_SF_qSDDD@36 @ 0x10372F61
 * Callers:
 *     ?TryUpdateState@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x10372B54 (-TryUpdateState@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STAT.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_qSDDD(TRACEHANDLE LoggerHandle, char a2, const unsigned __int16 *a3, char a4, char a5, char a6)
{
  const wchar_t *v6; // edx
  unsigned int v7; // ecx

  v6 = a3;
  if ( a3 )
    v7 = 2 * wcslen(a3) + 2;
  else
    v7 = 10;
  if ( !a3 )
    v6 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
           0x14u,
           &a2,
           4,
           v6,
           v7,
           &a4,
           4,
           &a5,
           4,
           &a6,
           4,
           0);
}
