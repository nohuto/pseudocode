/*
 * XREFs of ?Initialize@CNewMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C779C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CNewMenu::Initialize@<eax>(
        int a1@<esi>,
        CNewMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct IDataObject *a4,
        HKEY a5)
{
  return SHILClone((_DWORD *)this + 6, (unsigned __int16 *)a3, a1);
}
