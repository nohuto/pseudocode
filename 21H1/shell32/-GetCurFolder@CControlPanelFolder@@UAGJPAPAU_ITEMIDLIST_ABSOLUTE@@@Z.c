/*
 * XREFs of ?GetCurFolder@CControlPanelFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69968580
 * Callers:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CControlPanelFolder::GetCurFolder@<eax>(
        int a1@<esi>,
        CControlPanelFolder *this,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  unsigned __int16 *v3; // ecx

  v3 = (unsigned __int16 *)*((_DWORD *)this + 8);
  if ( v3 )
    return SHILClone(a3, v3, a1);
  *a3 = 0;
  return 1;
}
