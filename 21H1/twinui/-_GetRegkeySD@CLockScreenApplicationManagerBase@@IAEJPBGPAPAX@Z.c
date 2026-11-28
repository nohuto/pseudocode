/*
 * XREFs of ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IAEJPBGPAPAX@Z @ 0x103E6AF6
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CLockScreenApplicationManagerBase::_GetRegkeySD(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        void **SecurityDescriptor)
{
  unsigned int v3; // esi
  unsigned __int16 *v4; // eax
  WCHAR *v5; // edi
  signed int v6; // esi
  signed int LastError; // eax
  bool v8; // sf

  *SecurityDescriptor = 0;
  v3 = 2 * wcslen(a2) + 181;
  v4 = (unsigned __int16 *)operator new[](2 * v3);
  v5 = (WCHAR *)v4;
  if ( !v4 )
    return -2147024882;
  v6 = StringCchPrintfW(
         v4,
         v3,
         L"O:%sD:P(A;;FA;;;%s)(A;;GR;;;%s)(A;;GR;;;%s)(A;;FA;;;BA)",
         a2,
         a2,
         L"S-1-5-80-410965207-2550896871-1717734767-2321332215-3755966139",
         L"S-1-5-80-2586557155-168560303-1373426920-983201488-1499765686");
  if ( v6 >= 0 )
  {
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v5, 1u, SecurityDescriptor, 0) )
    {
      v6 = 0;
    }
    else
    {
      LastError = GetLastError();
      v6 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v6 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        v6 = -2147467259;
    }
  }
  operator delete(v5);
  return v6;
}
