/*
 * XREFs of ?PathMapUNCToLocal@@YGJPBGPAPAG@Z @ 0x69B4A605
 * Callers:
 *     ?ShouldShow@CPublishedItemEnumerator@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69B4ACD0 (-ShouldShow@CPublishedItemEnumerator@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_C.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall PathMapUNCToLocal(WCHAR *a1, char **a2)
{
  HRESULT v4; // esi
  WCHAR *v5; // eax
  unsigned int v6; // kr00_4
  size_t v8; // [esp-8h] [ebp-42Ch]
  unsigned int v9; // [esp+0h] [ebp-424h]
  const WCHAR *v10; // [esp+0h] [ebp-424h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-420h]
  int v12; // [esp+Ch] [ebp-418h] BYREF
  WCHAR v13[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+218h] [ebp-20Ch] BYREF

  v4 = -2147467259;
  *a2 = 0;
  if ( PathIsNetworkPathW(a1) && StringCchCopyW(260, (char *)pszPath, a1, v9, v11) >= 0 )
  {
    while ( !GetLocalPathFromNetResourceW(pszPath, 0x20000, v13, 260, &v12) || !v12 )
    {
      if ( !PathRemoveFileSpecW(pszPath) )
        return v4;
    }
    v5 = &a1[lstrlenW(pszPath)];
    if ( *v5 == 92 )
      ++v5;
    HIDWORD(v8) = v5;
    LODWORD(v8) = 260;
    v4 = PathCchAppend(v13, v8, v10);
    if ( v4 >= 0 )
    {
      v6 = wcslen(v13);
      return _AllocStringWorker<CTCoAllocPolicy>(v13, v6, v6, a2);
    }
  }
  return v4;
}
