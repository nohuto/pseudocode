/*
 * XREFs of ?Initialize@CPCSettingsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AA86F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CPCSettingsFolder::Initialize@<eax>(
        int a1@<esi>,
        CPCSettingsFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  return SHILClone((_DWORD *)this + 11, (unsigned __int16 *)a3, a1);
}
