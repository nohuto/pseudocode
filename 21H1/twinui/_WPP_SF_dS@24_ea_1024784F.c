/*
 * XREFs of _WPP_SF_dS@24 @ 0x1024784F
 * Callers:
 *     ?Initialize@CDevicePickerExperienceManager@@UAGJU_GUID@@K_K@Z @ 0x10246B40 (-Initialize@CDevicePickerExperienceManager@@UAGJU_GUID@@K_K@Z.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x103C5BD0 (-ApplicationChanged@CPrivacyUIController@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHW.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dS(
        USHORT MessageNumber,
        LPCGUID MessageGuid,
        TRACEHANDLE LoggerHandle,
        char a4,
        const unsigned __int16 *a5)
{
  const wchar_t *v5; // edi
  unsigned int v6; // esi

  v5 = a5;
  if ( a5 )
    v6 = 2 * wcslen(a5) + 2;
  else
    v6 = 10;
  if ( !a5 )
    v5 = L"NULL";
  return _TraceMessage(LoggerHandle, 0x2Bu, MessageGuid, MessageNumber, &a4, 4, v5, v6, 0);
}
