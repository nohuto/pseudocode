/*
 * XREFs of _SHGetPathFromIDListW@8 @ 0x699372A0
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15 (-CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetTombstonePath@CBackupLocationManager@@QBEJPAPAG@Z @ 0x699A008B (-GetTombstonePath@CBackupLocationManager@@QBEJPAPAG@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69C3B9F7 (-_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x69920820 (StringCopyWorkerW_0.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  LPCITEMIDLIST v2; // esi
  int v3; // eax
  wchar_t *v4; // ecx
  HRESULT v5; // esi
  size_t *v7; // [esp+0h] [ebp-18h]
  const wchar_t *v8; // [esp+4h] [ebp-14h]
  size_t v9; // [esp+8h] [ebp-10h] BYREF
  size_t cchDest; // [esp+10h] [ebp-8h] BYREF

  v2 = pidl;
  *pszPath = 0;
  if ( pidl )
  {
    LODWORD(cchDest) = 0;
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&cchDest);
    v5 = SHGetPathFromIDListAlloc(pidl, v3, 2);
    if ( v5 >= 0 )
      v5 = StringCopyWorkerW_0(v4, __PAIR64__((unsigned int)v4, cchDest), v7, v8, v9);
    v2 = (LPCITEMIDLIST)(v5 >= 0);
    if ( (_DWORD)cchDest )
    {
      v9 = __PAIR64__(cchDest, (unsigned int)CoTaskMemFree);
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, (char *)&v9 + 4);
    }
  }
  return (BOOL)v2;
}
