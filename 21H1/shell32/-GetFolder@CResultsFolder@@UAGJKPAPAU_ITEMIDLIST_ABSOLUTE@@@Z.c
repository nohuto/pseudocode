/*
 * XREFs of ?GetFolder@CResultsFolder@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB2B40
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0 (-_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CResultsFolder::GetFolder(CResultsFolder *this, unsigned int i, struct _ITEMIDLIST_ABSOLUTE **i_4)
{
  int v3; // ebx
  unsigned __int16 *Ptr; // eax
  INT_PTR v6; // [esp-4h] [ebp-10h]

  v3 = -2147467259;
  *i_4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  LODWORD(v6) = i;
  Ptr = (unsigned __int16 *)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v6);
  if ( Ptr )
    v3 = SHILClone(i_4, Ptr + 2, (int)this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return v3;
}
