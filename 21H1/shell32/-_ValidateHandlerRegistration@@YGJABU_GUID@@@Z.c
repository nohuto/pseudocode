/*
 * XREFs of ?_ValidateHandlerRegistration@@YGJABU_GUID@@@Z @ 0x69B923C5
 * Callers:
 *     ?GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z @ 0x69B91D0F (-GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall _ValidateHandlerRegistration(void *this)
{
  int v1; // esi
  DWORD pcbData; // [esp+4h] [ebp-58h] BYREF
  WCHAR pszValue[40]; // [esp+8h] [ebp-54h] BYREF

  v1 = -2147221231;
  if ( (int)SHStringFromGUIDW(this, pszValue, 39) >= 0
    && (!SHRegGetValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PreviewHandlers",
           pszValue,
           268435458,
           0,
           0,
           &pcbData)
     || !SHRegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PreviewHandlers",
           pszValue,
           268435458,
           0,
           0,
           &pcbData)) )
  {
    return 0;
  }
  return v1;
}
