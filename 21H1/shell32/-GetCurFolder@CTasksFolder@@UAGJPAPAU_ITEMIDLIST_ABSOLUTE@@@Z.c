/*
 * XREFs of ?GetCurFolder@CTasksFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B83110
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CTasksFolder::GetCurFolder@<eax>(int a1@<esi>, CTasksFolder *this, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  unsigned __int16 *v3; // ecx

  v3 = (unsigned __int16 *)*((_DWORD *)this + 10);
  if ( v3 )
    return SHILClone(a3, v3, a1);
  *a3 = 0;
  return 1;
}
