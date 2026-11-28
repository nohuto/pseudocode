/*
 * XREFs of ?SetIDList@CExtractConstIcon@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CB1920
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CExtractConstIcon::SetIDList@<eax>(
        int a1@<esi>,
        CExtractConstIcon *this,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  return SHILClone((_DWORD *)this + 266, (unsigned __int16 *)a3, a1);
}
