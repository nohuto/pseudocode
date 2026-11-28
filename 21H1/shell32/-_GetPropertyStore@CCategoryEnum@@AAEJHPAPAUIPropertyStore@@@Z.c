/*
 * XREFs of ?_GetPropertyStore@CCategoryEnum@@AAEJHPAPAUIPropertyStore@@@Z @ 0x69AC42E8
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3EE1 (-_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyStore@CCategoryEntry@@QAEJPAUIItemStore@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69AC32D0 (-GetPropertyStore@CCategoryEntry@@QAEJPAUIItemStore@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z.c)
 *     ?SetMaxCount@CCategoryEntry@@QAEJH@Z @ 0x69AC39E5 (-SetMaxCount@CCategoryEntry@@QAEJH@Z.c)
 *     ?_GetMaxCount@CCategoryEnum@@AAEHXZ @ 0x69AC4232 (-_GetMaxCount@CCategoryEnum@@AAEHXZ.c)
 */

HRESULT __userpurge CCategoryEnum::_GetPropertyStore@<eax>(CCategoryEnum *this@<ecx>, int a2@<edi>, INT_PTR i)
{
  CCategoryEntry *Ptr; // ebx
  int MaxCount; // eax
  const struct _GUID *v6; // ecx
  HRESULT PropertyStore; // edi
  INT_PTR v9; // [esp-4h] [ebp-1Ch]
  void *v10; // [esp+10h] [ebp-8h] BYREF

  LODWORD(v9) = i;
  *(_DWORD *)HIDWORD(i) = 0;
  Ptr = (CCategoryEntry *)g_pfn_DPA_GetPtr(*((HDPA *)this + 28), v9);
  MaxCount = CCategoryEnum::_GetMaxCount(this, a2);
  PropertyStore = CCategoryEntry::SetMaxCount(Ptr, MaxCount);
  if ( PropertyStore >= 0 )
  {
    PropertyStore = CCategoryEntry::GetPropertyStore(
                      (int **)Ptr,
                      *((struct IItemStore **)this + 6),
                      *((struct IShellFolder **)this + 25),
                      v6,
                      &v10);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD))v10)(
                        **(_DWORD **)v10,
                        v10,
                        &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        HIDWORD(i));
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
  }
  return PropertyStore;
}
