/*
 * XREFs of ?GetRoot@CLayoutFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B14330
 * Callers:
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AAEJPAV1@PAUIXMLDOMElement@@@Z @ 0x69B1633C (-_InitializeFromFolderAndDOM@CLayoutFolder@@AAEJPAV1@PAUIXMLDOMElement@@@Z.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CLayoutFolder::GetRoot@<eax>(int a1@<esi>, CLayoutFolder *this, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  unsigned __int16 *v3; // ecx

  if ( *((_BYTE *)this + 2724) )
    v3 = (unsigned __int16 *)*((_DWORD *)this + 682);
  else
    v3 = (unsigned __int16 *)*((_DWORD *)this + 6);
  return SHILClone(a3, v3, a1);
}
