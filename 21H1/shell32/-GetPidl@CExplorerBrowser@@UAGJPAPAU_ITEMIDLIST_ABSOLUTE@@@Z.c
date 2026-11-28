/*
 * XREFs of ?GetPidl@CExplorerBrowser@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AAFBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CExplorerBrowser::GetPidl@<eax>(int a1@<esi>, CExplorerBrowser *this, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v3; // edx
  unsigned __int16 *v4; // ecx

  v3 = -2147467259;
  v4 = (unsigned __int16 *)*((_DWORD *)this + 23);
  if ( v4 )
    return SHILClone(a3, v4, a1);
  return v3;
}
