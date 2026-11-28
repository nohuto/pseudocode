/*
 * XREFs of ?_AddFileExtsForKey@CBurnAudioCDExtension@@AAEXPBG@Z @ 0x69A2BAEC
 * Callers:
 *     ?_AddFileExtsForCLSID@CBurnAudioCDExtension@@AAEXABU_GUID@@@Z @ 0x69A2BA82 (-_AddFileExtsForCLSID@CBurnAudioCDExtension@@AAEXABU_GUID@@@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBurnAudioCDExtension::_AddFileExtsForKey(HDSA *this, const unsigned __int16 *pwszKey)
{
  _BYTE pvData[520]; // [esp+8h] [ebp-214h] BYREF
  DWORD pcbData; // [esp+210h] [ebp-Ch] BYREF

  pcbData = 520;
  if ( !SHRegGetValueFromHKCUHKLM(pwszKey, L"SupportedFileTypes", 0xFFFF, 0, pvData, &pcbData) )
    g_pfn_DSA_InsertItem(this[13], 0x7FFFFFFF, pvData);
}
