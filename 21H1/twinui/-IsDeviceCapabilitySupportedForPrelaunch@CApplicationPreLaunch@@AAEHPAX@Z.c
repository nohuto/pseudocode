/*
 * XREFs of ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AAEHPAX@Z @ 0x1033EB7A
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z @ 0x100B1716 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

BOOL __thiscall CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(CApplicationPreLaunch *this, PSID pSid)
{
  unsigned int i; // ebx
  int v3; // edi
  size_t v5; // [esp-4h] [ebp-30h]
  size_t v6; // [esp-4h] [ebp-30h]
  _DWORD Buf1[4]; // [esp+14h] [ebp-18h] BYREF

  for ( i = 0; i < 4; ++i )
    Buf1[i] = *GetSidSubAuthority(pSid, i + 1);
  LODWORD(v5) = 16;
  v3 = 0;
  if ( memcmp(Buf1, MicrophoneCapabilityGUID, v5) )
  {
    LODWORD(v6) = 16;
    return memcmp(Buf1, WebCamCapabilityGUID, v6) != 0;
  }
  return v3;
}
