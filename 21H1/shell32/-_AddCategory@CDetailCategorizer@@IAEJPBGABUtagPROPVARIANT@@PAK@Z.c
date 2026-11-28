/*
 * XREFs of ?_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z @ 0x69A83D72
 * Callers:
 *     ?OnGetItemCategory@CAlphaCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A82C80 (-OnGetItemCategory@CAlphaCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVAR.c)
 *     ?OnGetItemCategory@CDetailCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A82D60 (-OnGetItemCategory@CDetailCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVA.c)
 *     ?OnGetItemCategory@CMultiValueCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A82F30 (-OnGetItemCategory@CMultiValueCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPR.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_SizeOfString@@YGIPBG@Z @ 0x699266AA (-_SizeOfString@@YGIPBG@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QBEJPBGPAPAUICategoryDescription@@@Z @ 0x69A81A46 (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QBEJPBGPAPAUICategoryDescription@@@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z @ 0x69A83EAC (-_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z.c)
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAPAU2@@Z @ 0x69A8499C (-_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAP.c)
 */

int __thiscall CDetailCategorizer::_AddCategory(
        CDetailCategorizer *this,
        unsigned __int16 *a2,
        const struct tagPROPVARIANT *a3,
        unsigned int *a4)
{
  signed int updated; // esi
  unsigned __int16 *v6; // edi
  void *v7; // ebx
  unsigned int v8; // eax
  unsigned __int8 *v9; // ecx
  CByteHashTable *v11; // [esp+10h] [ebp-1Ch]
  struct ICategoryDescription *v13; // [esp+20h] [ebp-Ch] BYREF
  LPWSTR lpsz; // [esp+24h] [ebp-8h] BYREF

  *a4 = -10;
  updated = _AllocStringWorker<CTLocalAllocPolicy>(a2, wcslen(a2), 1, &lpsz);
  if ( updated >= 0 )
  {
    v6 = lpsz;
    CharLowerW(lpsz);
    v11 = (CDetailCategorizer *)((char *)this + 116);
    if ( CHashTable<ICategoryDescription,unsigned short>::GetPtr(
           (CDetailCategorizer *)((char *)this + 116),
           (unsigned __int8 *)v6,
           (unsigned __int8 *)&v13) < 0 )
    {
      updated = CDetailCategorizer::_AddCategoryForValue(this, v6, a2, a3, a4);
      goto LABEL_10;
    }
    v7 = v13;
    updated = CDetailCategorizer::_UpdateCategoryForValue(this, v13, a3, (struct ICategoryDescription **)&lpsz);
    if ( updated < 0 )
    {
LABEL_10:
      LocalFree(v6);
      return updated;
    }
    if ( lpsz )
    {
      v13 = (struct ICategoryDescription *)lpsz;
      v8 = _SizeOfString(v6);
      updated = CByteHashTable::_AddUpdateItem(
                  v11,
                  (int)v7,
                  0,
                  (const unsigned __int8 *)v6,
                  v8,
                  (const unsigned __int8 *)&v13,
                  4u,
                  v9,
                  4u);
      if ( updated < 0 )
      {
LABEL_8:
        SafeRelease<IBrowserProgressSessionProvider>((int *)&lpsz);
        goto LABEL_10;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      v7 = lpsz;
      lpsz = 0;
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 21);
    }
    updated = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 12))(
                *(_DWORD *)(*(_DWORD *)v7 + 12),
                v7,
                a4);
    goto LABEL_8;
  }
  return updated;
}
