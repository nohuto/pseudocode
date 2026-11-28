/*
 * XREFs of ?SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69A44CB2
 * Callers:
 *     ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199 (-_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MOD.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z @ 0x6992B7EE (-FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z.c)
 *     ?FindFilterIndex@@YGJPAPAUIFilterCondition@@IABU_tagpropertykey@@PAI@Z @ 0x6992B801 (-FindFilterIndex@@YGJPAPAUIFilterCondition@@IABU_tagpropertykey@@PAI@Z.c)
 *     ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857 (-SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z @ 0x69A44431 (-SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z.c)
 *     ?SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z @ 0x69A44566 (-SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z.c)
 */

int __userpurge SHSetFilterToIDList@<eax>(
        struct IFilterCondition **a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        IUnknown *a3,
        struct _tagpropertykey *a4,
        struct IFilterCondition *a5,
        struct _ITEMID_CHILD **a6)
{
  const struct _ITEMID_CHILD *v7; // ecx
  struct _ITEMID_CHILD *v8; // edi
  const struct _ITEMID_CHILD *v9; // ecx
  int v10; // eax
  int v11; // esi
  size_t v14; // [esp-4h] [ebp-2Ch]
  struct IFilterCondition ***v15; // [esp+0h] [ebp-28h]
  const struct _tagpropertykey *v16; // [esp+0h] [ebp-28h]
  unsigned int *v17; // [esp+4h] [ebp-24h]
  struct _ITEMID_CHILD **v18; // [esp+4h] [ebp-24h]
  struct _ITEMID_CHILD **v19; // [esp+4h] [ebp-24h]
  unsigned int v21; // [esp+10h] [ebp-18h] BYREF
  struct _ITEMID_CHILD *v22; // [esp+14h] [ebp-14h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-10h]
  void **v24; // [esp+1Ch] [ebp-Ch] BYREF
  IUnknown *v25; // [esp+20h] [ebp-8h] BYREF

  a4->fmtid.Data1 = 0;
  punk = a3;
  v25 = a3;
  if ( SHGetFiltersFromIDList(&v24, (int)a2, (unsigned int)a4, (const struct _ITEMID_CHILD *)&v22, v15, v17) < 0 )
  {
    if ( a3 )
      return SHAppendFiltersToIDList(
               (int *)&v25,
               (int)a2,
               (unsigned int)a4,
               v7,
               (struct IFilterCondition **)a4,
               (unsigned int)v16,
               v18);
    else
      return SHILCloneFirst(a2, (int *)a4);
  }
  else
  {
    v8 = v22;
    if ( FindFilterIndex((unsigned int)v22, (int)v24, a1, (int *)&v21, v16, (unsigned int *)v18) < 0 )
    {
      if ( punk )
        v10 = SHAppendFiltersToIDList(
                (int *)&v25,
                (int)a2,
                (unsigned int)a4,
                v9,
                (struct IFilterCondition **)a4,
                HIDWORD(v14),
                v19);
      else
        v10 = SHILCloneFirst(a2, (int *)a4);
    }
    else
    {
      v22 = (struct _ITEMID_CHILD *)&v24[v21];
      IUnknown_Set((IUnknown **)v22, punk);
      if ( !punk )
      {
        LODWORD(v14) = 4 * ((_DWORD)v8 - v21) - 4;
        memmove(v22, (char *)v22 + 4, v14);
        v8 = (struct _ITEMID_CHILD *)((char *)v8 - 1);
      }
      v10 = SHCreateIDListWithFilters(v24, a2, v8, (struct IFilterCondition **)a4, SHIDWORD(v14), v19);
    }
    v11 = v10;
    FreeFilterArray((int *)v24, (int)v8);
  }
  return v11;
}
