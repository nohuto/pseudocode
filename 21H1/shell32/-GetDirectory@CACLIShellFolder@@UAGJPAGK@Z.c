/*
 * XREFs of ?GetDirectory@CACLIShellFolder@@UAGJPAGK@Z @ 0x69B54E70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 */

int __userpurge CACLIShellFolder::GetDirectory@<eax>(
        unsigned int a1@<esi>,
        CACLIShellFolder *this,
        unsigned __int16 *pszBuf,
        UINT cchBuf)
{
  int result; // eax
  const ITEMIDLIST *v5; // esi
  unsigned int *savedregs; // [esp+0h] [ebp+0h]

  result = -2147418113;
  if ( !pszBuf )
    return -2147467261;
  v5 = (const ITEMIDLIST *)*((_DWORD *)this + 9);
  if ( v5 )
    return SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, v5, pszBuf, cchBuf, 0, a1, savedregs);
  v5 = (const ITEMIDLIST *)*((_DWORD *)this + 8);
  if ( v5 )
    return SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, v5, pszBuf, cchBuf, 0, a1, savedregs);
  return result;
}
