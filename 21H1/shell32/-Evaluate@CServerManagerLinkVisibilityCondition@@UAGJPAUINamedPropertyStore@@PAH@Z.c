/*
 * XREFs of ?Evaluate@CServerManagerLinkVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x698A8C40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __stdcall CServerManagerLinkVisibilityCondition::Evaluate(
        CServerManagerLinkVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  signed int v3; // esi
  BOOL v4; // eax
  signed int LastError; // eax
  size_t v7; // [esp-4h] [ebp-218h]
  WCHAR pszPath[260]; // [esp+8h] [ebp-20Ch] BYREF

  v3 = 0;
  LODWORD(v7) = 520;
  *a3 = 0;
  memset(pszPath, 0, v7);
  if ( SHExpandEnvironmentStringsW(L"%windir%\\system32\\ServerManager.exe", pszPath, 260) )
  {
    v4 = PathFileExistsW(pszPath) && IsOS_OS_ANYSERVER();
    *a3 = v4;
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v3;
}
