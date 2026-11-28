/*
 * XREFs of ?GetIDList@CACLIShellFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B54F20
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CACLIShellFolder::GetIDList@<eax>(
        int a1@<esi>,
        unsigned __int16 **this,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int result; // eax

  result = -2147467259;
  if ( a3 )
    return SHILClone(a3, this[5], a1);
  return result;
}
