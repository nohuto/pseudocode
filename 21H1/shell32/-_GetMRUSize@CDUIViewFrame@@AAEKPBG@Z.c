/*
 * XREFs of ?_GetMRUSize@CDUIViewFrame@@AAEKPBG@Z @ 0x69BA6AA2
 * Callers:
 *     ?_GetRegistryPathForLocation@CDUIViewFrame@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@_NPBGPAGI@Z @ 0x69BA6DD0 (-_GetRegistryPathForLocation@CDUIViewFrame@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@_NPBGPAGI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDUIViewFrame::_GetMRUSize(CDUIViewFrame *this, const unsigned __int16 *pszSubKey)
{
  bool v2; // zf
  int result; // eax
  int pvData; // [esp+0h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  pcbData = 4;
  v2 = SHGetValueW(HKEY_LOCAL_MACHINE, pszSubKey, L"ModuleMRUSize", 0, &pvData, &pcbData) == 0;
  result = 500;
  if ( v2 )
    return pvData;
  return result;
}
