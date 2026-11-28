/*
 * XREFs of ?_CreateQuickLinksFolder@CQuickLinks@@AAEJPAGK@Z @ 0x69CD4105
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD3DA0 (-OnDropDDT@CQuickLinks@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EAEJKPAPAUIEnumIDList@@@Z @ 0x69CD41B0 (-_GetIEnumIDList@CQuickLinks@@EAEJKPAPAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AAEJXZ @ 0x69CD4386 (-_InternalInit@CQuickLinks@@AAEJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AAEXPAGK@Z @ 0x69CD430A (-_GetLocalizedLinksFolder@CQuickLinks@@AAEXPAGK@Z.c)
 */

HRESULT __thiscall CQuickLinks::_CreateQuickLinksFolder(CQuickLinks *this, unsigned __int16 *a2, unsigned int a3)
{
  CQuickLinks *v3; // ecx
  HRESULT result; // eax
  size_t v5; // [esp-4h] [ebp-424h]
  unsigned int v6; // [esp+0h] [ebp-420h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-41Ch]
  WCHAR pszSubDir[260]; // [esp+Ch] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+214h] [ebp-20Ch] BYREF

  if ( SHRegGetBoolValueFromHKCUHKLM(L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"ShowTaskFolder", 0) )
    return StringCchCopyW(260, (char *)a2, L"::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", HIDWORD(v5), v7);
  CQuickLinks::_GetLocalizedLinksFolder(v3, pszSubDir, 0x104u);
  LODWORD(v5) = 520;
  memset(pszPath, 0, v5);
  result = SHGetFolderPathAndSubDirW(0, 32774, 0, 0, pszSubDir, pszPath);
  if ( result >= 0 )
    return StringCchCopyW(260, (char *)a2, pszPath, v6, v7);
  return result;
}
