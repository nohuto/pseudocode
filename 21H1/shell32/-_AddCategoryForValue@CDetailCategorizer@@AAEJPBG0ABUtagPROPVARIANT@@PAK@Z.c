/*
 * XREFs of ?_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z @ 0x69A83EAC
 * Callers:
 *     ?_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z @ 0x69A83D72 (-_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_SizeOfString@@YGIPBG@Z @ 0x699266AA (-_SizeOfString@@YGIPBG@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281 (-AppendPtr@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@.c)
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PBG4PAPAUICategoryDescription@@@Z @ 0x69A80A2C (-CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGO.c)
 *     ?CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@0PAPAUIFilterCondition@@@Z @ 0x69A80BA6 (-CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVA.c)
 */

int __thiscall CDetailCategorizer::_AddCategoryForValue(
        CDetailCategorizer *this,
        unsigned __int8 *Src,
        const unsigned __int16 *a3,
        struct _tagpropertykey *a4,
        unsigned int *a5)
{
  signed int appended; // edi
  HRESULT v7; // eax
  struct IFilterCondition *v8; // ecx
  unsigned int v9; // ebx
  unsigned int v10; // eax
  unsigned __int8 *v11; // ecx
  PVOID v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-30h]
  struct IFilterCondition **v16; // [esp+4h] [ebp-2Ch]
  struct ICategoryDescription **v17; // [esp+4h] [ebp-2Ch]
  int i; // [esp+10h] [ebp-20h] BYREF
  CDetailCategorizer *v19; // [esp+14h] [ebp-1Ch]
  struct _tagpropertykey *v20; // [esp+18h] [ebp-18h]
  HLOCAL hMem; // [esp+1Ch] [ebp-14h] BYREF
  struct tagPROPVARIANT v22; // [esp+20h] [ebp-10h] BYREF

  v22.lVal = (LONG)a3;
  v20 = a4;
  v19 = this;
  *a5 = -10;
  appended = _AllocStringWorker<CTLocalAllocPolicy>(
               (unsigned __int16 *)Src,
               wcslen((const unsigned __int16 *)Src),
               1,
               &hMem);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
                 (HDPA *)this + 28,
                 hMem,
                 &i);
    if ( appended >= 0 )
    {
      hMem = 0;
      v22.decVal.Hi32 = (ULONG)this + 12;
      v7 = CreateFilterConditionValueEx(
             v22.bstrVal,
             (const unsigned __int16 *)this + 6,
             (const unsigned __int16 *)1,
             v20,
             (enum tagCONDITION_OPERATION)&v22,
             &v22,
             v14,
             v16);
      v9 = i;
      appended = v7;
      if ( v7 < 0 )
        goto LABEL_9;
      appended = CreateCategoryDescriptionWithLayoutPattern(
                   (const struct tagPROPVARIANT *)v20,
                   i,
                   (struct _tagpropertykey *)v22.decVal.Hi32,
                   CATINFO_NORMAL,
                   *(struct _tagpropertykey **)&v22.vt,
                   0,
                   v8,
                   (void **)&v22.puuid,
                   v15,
                   v17);
      if ( appended >= 0 )
      {
        v22.decVal.Hi32 = v22.ulVal;
        v10 = _SizeOfString(Src);
        appended = CByteHashTable::_AddUpdateItem(
                     (CDetailCategorizer *)((char *)v19 + 116),
                     v9,
                     1,
                     Src,
                     v10,
                     (const unsigned __int8 *)&v22.decVal.Hi32,
                     4u,
                     v11,
                     0);
        if ( appended >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, LONG))(*v22.plVal + 4))(*(_DWORD *)(*v22.plVal + 4), v22.lVal);
          *a5 = v9;
        }
        (*(void (__thiscall **)(_DWORD, LONG))(*v22.plVal + 8))(*(_DWORD *)(*v22.plVal + 8), v22.lVal);
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v22.vt + 8))(
        *(_DWORD *)(**(_DWORD **)&v22.vt + 8),
        *(_DWORD *)&v22.vt);
      if ( appended < 0 )
      {
LABEL_9:
        v12 = g_pfn_DPA_DeletePtr(*((HDPA *)v19 + 28), v9);
        LocalFree(v12);
      }
    }
    LocalFree(hMem);
  }
  return appended;
}
