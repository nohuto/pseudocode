/*
 * XREFs of ?_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z @ 0x69A5403A
 * Callers:
 *     ?_ApplyFilters@CFilterControl@@AAEJXZ @ 0x69A538CE (-_ApplyFilters@CFilterControl@@AAEJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCombineMultipleFilterConditions@@YGJPBGABU_tagpropertykey@@W4tagCONDITION_TYPE@@IPAPAUIFilterCondition@@ABU_GUID@@PAPAX@Z @ 0x69A53466 (-SHCombineMultipleFilterConditions@@YGJPBGABU_tagpropertykey@@W4tagCONDITION_TYPE@@IPAPAUIFilter.c)
 *     ?_GetCheckedCount@CFilterControl@@AAEIXZ @ 0x69A53DA1 (-_GetCheckedCount@CFilterControl@@AAEIXZ.c)
 *     ?_GetCheckedFilters@CFilterControl@@AAEJPAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@@Z @ 0x69A53E53 (-_GetCheckedFilters@CFilterControl@@AAEJPAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 *     ?_GetOrFilterName@CFilterControl@@AAEJPAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PAPAG@Z @ 0x69A54162 (-_GetOrFilterName@CFilterControl@@AAEJPAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@.c)
 */

int __thiscall CFilterControl::_GetFilterForCheckedItems(CFilterControl *this, struct IFilterCondition **a2)
{
  HDPA v3; // esi
  int v4; // ebx
  int CheckedCount; // eax
  int CheckedFilters; // eax
  HDPA v7; // edi
  struct _tagpropertykey *v8; // eax
  IUnknown *Ptr; // eax
  const unsigned __int16 *v10; // ecx
  INT_PTR v12; // [esp-4h] [ebp-3Ch]
  void **v13; // [esp+4h] [ebp-34h]
  LPVOID pv; // [esp+14h] [ebp-24h] BYREF
  struct _tagpropertykey *v16; // [esp+18h] [ebp-20h]
  struct IFilterCondition **v17; // [esp+1Ch] [ebp-1Ch]
  HDPA hdpa; // [esp+20h] [ebp-18h] BYREF
  IUnknown *ppunk[5]; // [esp+24h] [ebp-14h] BYREF

  v3 = 0;
  v17 = a2;
  v4 = 0;
  *a2 = 0;
  CheckedCount = CFilterControl::_GetCheckedCount(this);
  if ( !CheckedCount )
    return v4;
  hdpa = 0;
  ppunk[4] = 0;
  if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&hdpa, CheckedCount) )
  {
    CheckedFilters = CFilterControl::_GetCheckedFilters((int)this, 0, &hdpa);
    v7 = hdpa;
    v4 = CheckedFilters;
    if ( CheckedFilters >= 0 )
    {
      if ( hdpa )
      {
        v8 = *(struct _tagpropertykey **)hdpa;
        v16 = *(struct _tagpropertykey **)hdpa;
      }
      else
      {
        v8 = 0;
        v16 = 0;
      }
      ppunk[0] = 0;
      if ( v8 == (struct _tagpropertykey *)1 )
      {
        LODWORD(v12) = 0;
        Ptr = (IUnknown *)g_pfn_DPA_GetPtr(hdpa, v12);
        IUnknown_Set(ppunk, Ptr);
        goto LABEL_12;
      }
      v4 = CFilterControl::_GetOrFilterName(&hdpa, &pv);
      if ( v4 >= 0 )
      {
        v4 = SHCombineMultipleFilterConditions(
               (char *)this + 72,
               (const OLECHAR *)pv,
               v10,
               v16,
               *((_DWORD **)v7 + 1),
               (unsigned int)v10,
               (struct IFilterCondition **)ppunk,
               (const struct _GUID *)HIDWORD(v12),
               v13);
        CoTaskMemFree(pv);
LABEL_12:
        if ( v4 >= 0 )
        {
          v17 = (struct IFilterCondition **)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, struct IFilterCondition **))ppunk[0]->QueryInterface)(
                                              ppunk[0]->QueryInterface,
                                              ppunk[0],
                                              &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                                              v17);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk[0]->Release)(
            ppunk[0]->Release,
            ppunk[0]);
          v4 = (int)v17;
        }
      }
    }
    if ( !v7 )
      return v4;
    DPA_DestroyCallback(
      v7,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    hdpa = 0;
    goto LABEL_16;
  }
  v3 = hdpa;
  v4 = -2147024882;
LABEL_16:
  if ( v3 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&hdpa);
  return v4;
}
