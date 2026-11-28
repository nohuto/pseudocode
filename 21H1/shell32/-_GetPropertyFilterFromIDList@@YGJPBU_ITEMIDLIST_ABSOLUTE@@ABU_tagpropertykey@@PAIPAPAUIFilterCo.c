/*
 * XREFs of ?_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCondition@@@Z @ 0x69A4CDBF
 * Callers:
 *     _IsFilteredByProperty@12 @ 0x6992B75A (_IsFilteredByProperty@12.c)
 *     ?GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x69A3EC1C (-GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilte.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z @ 0x69B43E49 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z.c)
 *     _SHSetPropertyFilter@16 @ 0x69CB5479 (_SHSetPropertyFilter@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698CB5D1 (-ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetPropertyFilterFromIDList@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        void *a3@<ebx>,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _tagpropertykey *a5,
        unsigned int *a6,
        struct IFilterCondition **a7)
{
  int v7; // edi
  int v8; // ebx
  const ITEMIDLIST *v9; // ecx
  void *v10; // ecx
  const struct _GUID *v13; // [esp+0h] [ebp-44h]
  const struct _GUID *v14; // [esp+4h] [ebp-40h]
  LPCITEMIDLIST ppidlLast; // [esp+14h] [ebp-30h] BYREF
  int v17; // [esp+18h] [ebp-2Ch]
  LPITEMIDLIST pidl; // [esp+1Ch] [ebp-28h] BYREF
  void *ppv; // [esp+20h] [ebp-24h] BYREF
  void *v20; // [esp+24h] [ebp-20h] BYREF
  unsigned int v21[5]; // [esp+28h] [ebp-1Ch] BYREF
  int v22; // [esp+3Ch] [ebp-8h] BYREF

  if ( a5 )
    a5->fmtid.Data1 = 0;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  v7 = SHILClone(&pidl, a2, (int)a2);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v17 = 0;
    do
    {
      if ( ILIsEmpty(pidl) || v8 )
        break;
      v7 = SHBindToFolderIDListParentEx(0, v9, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, int *, void *))(*(_DWORD *)ppv + 84))(
               *(_DWORD *)(*(_DWORD *)ppv + 84),
               ppv,
               ppidlLast,
               &v22,
               a3);
        if ( v7 >= 0 && v22 == 2 )
        {
          v7 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, _DWORD, GUID *, void **))(*(_DWORD *)ppv + 20))(
                 *(_DWORD *)(*(_DWORD *)ppv + 20),
                 ppv,
                 ppidlLast,
                 0,
                 &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 &v20);
          if ( v7 >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v20 + 40))(
                   *(_DWORD *)(*(_DWORD *)v20 + 40),
                   v20,
                   v21) >= 0
              && *(_DWORD *)(a1 + 16) == v21[4]
              && IsEqualGUID(v13, v14) )
            {
              v8 = 1;
              if ( a4 )
                *(_DWORD *)a4 = v17;
              if ( a5 )
              {
                v10 = v20;
                a5->fmtid.Data1 = (unsigned int)v20;
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
              }
            }
            else
            {
              v8 = 0;
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
          }
        }
        a3 = ppv;
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8));
      }
      ILRemoveLastID(pidl);
      ++v17;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 && !v8 )
      v7 = -2147467259;
    CoTaskMemFree(pidl);
  }
  return v7;
}
