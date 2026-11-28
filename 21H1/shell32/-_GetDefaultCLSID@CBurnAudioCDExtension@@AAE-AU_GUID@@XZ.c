/*
 * XREFs of ?_GetDefaultCLSID@CBurnAudioCDExtension@@AAE?AU_GUID@@XZ @ 0x69A2FAF7
 * Callers:
 *     ?_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z @ 0x69A32025 (-_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct _GUID *__thiscall CBurnAudioCDExtension::_GetDefaultCLSID(
        CBurnAudioCDExtension *this,
        struct _GUID *__return_ptr retstr)
{
  DWORD pcbData; // [esp+4h] [ebp-58h] BYREF
  _WORD pvData[40]; // [esp+8h] [ebp-54h] BYREF

  pvData[0] = 0;
  pcbData = 78;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
         &pszSubIdList,
         0xFFFF,
         0,
         pvData,
         &pcbData)
    || !GUIDFromStringW(pvData, retstr) )
  {
    *retstr = GUID_NULL;
  }
  return retstr;
}
