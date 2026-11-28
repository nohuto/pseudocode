/*
 * XREFs of ?GetCategories@CBaseCategorizer@@UAGJHPAPAUICategoryDescriptionArray@@@Z @ 0x69A81230
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnumCallback@CByteHashTable@@QBEXP6GHPBEI0IPAX@Z1@Z @ 0x698B5B34 (-EnumCallback@CByteHashTable@@QBEXP6GHPBEI0IPAX@Z1@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?CreateCategoryArray@@YGJHPAV?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@PAPAUICategoryDescriptionArray@@@Z @ 0x69A809B9 (-CreateCategoryArray@@YGJHPAV-$CDPA@UICategoryDescription@@V-$CTContainer_PolicyUnOwned@UICatego.c)
 */

int __thiscall CBaseCategorizer::GetCategories(
        void *ecx0,
        CBaseCategorizer *this,
        int lParam_4,
        struct ICategoryDescriptionArray **a4)
{
  _DWORD *v4; // esi
  HRESULT CategoryArray; // edi
  int v6; // eax
  HDPA *v7; // edi
  BOOL v8; // eax
  int v9; // ecx
  int v10; // edx
  bool i; // zf
  int (__thiscall *v12)(_DWORD, _DWORD, int, void **); // ecx
  _DWORD **v13; // ecx
  LPARAM v15; // [esp-4h] [ebp-40h]
  HDPA v16; // [esp+18h] [ebp-24h] BYREF
  int (__stdcall *v17)(const unsigned int *, const unsigned int *, void *); // [esp+1Ch] [ebp-20h] BYREF
  CBaseCategorizer *v18; // [esp+20h] [ebp-1Ch]
  void *p; // [esp+24h] [ebp-18h] BYREF
  int cItemGrow[4]; // [esp+28h] [ebp-14h] BYREF
  int v21; // [esp+38h] [ebp-4h]

  *a4 = 0;
  v4 = (_DWORD *)((char *)this + 84);
  CategoryArray = 0;
  v6 = 2 * (lParam_4 != 0) - 1;
  if ( !*((_DWORD *)this + 21) )
  {
    if ( *((_DWORD *)this + 14) )
    {
      v7 = (HDPA *)((char *)this + 96);
      if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(
              (HDPA *)this + 24,
              *((_DWORD *)this + 14)) )
        return -2147024882;
      *((_DWORD *)this + 26) = 2 * (lParam_4 != 0) - 1;
      v17 = CBaseCategorizer::s_AddCategoryDescription;
      v18 = this;
      CByteHashTable::EnumCallback(
        (CBaseCategorizer *)((char *)this + 52),
        (int (__stdcall *)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
        &v17);
      if ( *v7 )
      {
        LODWORD(v15) = this;
        DPA_Sort(*v7, CBaseCategorizer::s_CompareCategories, v15);
      }
    }
    CategoryArray = CreateCategoryArray((int)ecx0, (int *)this + 24, (void **)this + 21);
    if ( CategoryArray < 0 )
      return CategoryArray;
    v6 = 2 * (lParam_4 != 0) - 1;
  }
  if ( v6 != *((_DWORD *)this + 26) && !*((_DWORD *)this + 22) )
  {
    CategoryArray = (*(int (__thiscall **)(_DWORD, _DWORD, int *))(*(_DWORD *)*v4 + 12))(
                      *(_DWORD *)(*(_DWORD *)*v4 + 12),
                      *v4,
                      cItemGrow);
    if ( CategoryArray < 0 )
      return CategoryArray;
    v16 = 0;
    v21 = 0;
    v8 = CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&v16, cItemGrow[0]);
    v10 = cItemGrow[0];
    CategoryArray = v8 ? 0 : -2147024882;
    for ( i = cItemGrow[0] == 0; ; i = v18 == (CBaseCategorizer *)1 )
    {
      v18 = (CBaseCategorizer *)v10;
      if ( i )
        break;
      if ( CategoryArray < 0 )
        goto LABEL_21;
      v12 = *(int (__thiscall **)(_DWORD, _DWORD, int, void **))(**((_DWORD **)this + 21) + 16);
      CategoryArray = v12(v12, *((_DWORD *)this + 21), v10 - 1, &p);
      if ( CategoryArray >= 0 )
      {
        CategoryArray = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(&v16, p, v9);
        if ( CategoryArray < 0 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
      }
      v10 = (int)v18 - 1;
    }
    if ( CategoryArray >= 0 )
      CategoryArray = CreateCategoryArray(v9, (int *)&v16, (void **)this + 22);
LABEL_21:
    v21 = -1;
    if ( v16 )
      CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&v16);
    v6 = 2 * (lParam_4 != 0) - 1;
    v4 = (_DWORD *)((char *)this + 84);
  }
  if ( CategoryArray >= 0 )
  {
    if ( v6 == *((_DWORD *)this + 26) )
      v13 = (_DWORD **)*v4;
    else
      v13 = (_DWORD **)*((_DWORD *)this + 22);
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct ICategoryDescriptionArray **))**v13)(
             **v13,
             v13,
             &_GUID_406a66e8_0dc2_49e4_81e2_1f7a7da666db,
             a4);
  }
  return CategoryArray;
}
