/*
 * XREFs of ?SetIDList@FileSystemInterruptSource@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB4340
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge FileSystemInterruptSource::SetIDList@<eax>(
        int a1@<esi>,
        FileSystemInterruptSource *this,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  return SHILClone((_DWORD *)this + 5, (unsigned __int16 *)a3, a1);
}
