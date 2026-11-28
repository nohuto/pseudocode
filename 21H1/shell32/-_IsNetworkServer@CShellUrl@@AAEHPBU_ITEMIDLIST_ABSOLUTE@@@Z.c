/*
 * XREFs of ?_IsNetworkServer@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45E78
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     _IsSpecialFolderChild@12 @ 0x69CB3365 (_IsSpecialFolderChild@12.c)
 */

int __thiscall CShellUrl::_IsNetworkServer(CShellUrl *this, const ITEMIDLIST *pidl2)
{
  int v2; // esi
  HRESULT v3; // edi
  unsigned int v5; // [esp+0h] [ebp-1064h]
  unsigned int v6; // [esp+0h] [ebp-1064h]
  unsigned int *v7; // [esp+4h] [ebp-1060h]
  unsigned int *v8; // [esp+4h] [ebp-1060h]
  WCHAR pszPath; // [esp+10h] [ebp-1054h] BYREF
  WCHAR pszBuf[2084]; // [esp+14h] [ebp-1050h] BYREF

  v2 = 0;
  if ( IsSpecialFolderChild(pidl2, 18, 0) )
  {
    v3 = SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, pidl2, &pszPath, 0x824u, 0, v5, v7);
    if ( v3 >= 0 )
      goto LABEL_11;
    if ( CShellUrl::_CanContinue(this) >= 0 )
    {
      wmemcpy(&pszPath, L"\\\\", 2);
      v3 = SHGetNameAndFlagsW((IBindCtx_vtbl *)0x4000, pidl2, pszBuf, 0x822u, 0, v6, v8);
    }
    if ( v3 >= 0 )
    {
LABEL_11:
      if ( PathIsUNCServerW(&pszPath) )
        return 1;
    }
  }
  return v2;
}
