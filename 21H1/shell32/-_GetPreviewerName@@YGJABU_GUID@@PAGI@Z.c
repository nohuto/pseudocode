/*
 * XREFs of ?_GetPreviewerName@@YGJABU_GUID@@PAGI@Z @ 0x69BEF555
 * Callers:
 *     ?OnEvent@CReadingPaneModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEF010 (-OnEvent@CReadingPaneModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetPreviewerName@<eax>(
        int a1@<edx>,
        const GUID *a2@<ecx>,
        const struct _GUID *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  WCHAR *v6; // ecx
  int v7; // esi
  WCHAR v8; // ax
  int v9; // eax
  int v10; // esi
  signed int LastError; // eax
  bool v12; // sf
  unsigned int v14; // [esp+0h] [ebp-1B0h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-1ACh]
  HKEY phkResult; // [esp+8h] [ebp-1A8h] BYREF
  WCHAR SubKey[168]; // [esp+Ch] [ebp-1A4h] BYREF
  OLECHAR sz[40]; // [esp+15Ch] [ebp-54h] BYREF

  if ( !StringFromGUID2(a2, sz, 39) )
    return -2147467259;
  v6 = SubKey;
  v7 = 167;
  do
  {
    if ( v7 == -2147483479 )
      break;
    v8 = *(WCHAR *)((char *)v6 + (char *)L"Software\\Classes\\CLSID\\" - (char *)SubKey);
    if ( !v8 )
      break;
    *v6++ = v8;
    --v7;
  }
  while ( v7 );
  v9 = v7;
  if ( !v7 )
    --v6;
  *v6 = 0;
  v10 = v7 != 0 ? 0 : -2147024774;
  if ( v9 )
  {
    v10 = StringCchCatW(167, SubKey, sz, v14, v15);
    if ( v10 >= 0 )
    {
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult) )
      {
        v10 = SHLoadRegUIStringW(phkResult, L"DisplayName", a1, 200);
        RegCloseKey(phkResult);
        return v10;
      }
      LastError = GetLastError();
      v10 = LastError;
      v12 = LastError < 0;
      if ( LastError > 0 )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
        v12 = 1;
      }
      if ( !v12 )
        return -2147467259;
    }
  }
  return v10;
}
