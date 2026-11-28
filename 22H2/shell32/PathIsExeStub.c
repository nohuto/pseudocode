/*
 * XREFs of PathIsExeStub @ 0x1800307B0
 * Callers:
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800EC00C (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsExeStub(PCWSTR pszPath)
{
  const WCHAR *v1; // rdi
  BOOL v2; // ebx
  const WCHAR *ExtensionW; // rsi
  __int64 v4; // rax

  v1 = L".cmd";
  v2 = 0;
  ExtensionW = PathFindExtensionW(pszPath);
  while ( lstrcmpiW(ExtensionW, v1) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v1[v4] );
    v1 += v4 + 1;
    if ( !*v1 )
      return v2;
  }
  return 1;
}
