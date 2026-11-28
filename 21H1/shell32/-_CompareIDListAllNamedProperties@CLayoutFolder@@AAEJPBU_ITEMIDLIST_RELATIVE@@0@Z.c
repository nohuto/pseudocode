/*
 * XREFs of ?_CompareIDListAllNamedProperties@CLayoutFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B15212
 * Callers:
 *     ?CompareIDs@CLayoutFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B137B0 (-CompareIDs@CLayoutFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B14258 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELATIVE@.c)
 */

HRESULT __thiscall CLayoutFolder::_CompareIDListAllNamedProperties(
        CLayoutFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE *a3)
{
  HRESULT PropertyStorageFromIDList; // edi
  unsigned int v4; // ebx
  unsigned int v5; // edx
  unsigned int v7; // [esp+10h] [ebp-40h]
  void *v8; // [esp+14h] [ebp-3Ch] BYREF
  BSTR bstrString; // [esp+18h] [ebp-38h] BYREF
  void *v10; // [esp+1Ch] [ebp-34h] BYREF
  PROPVARIANT propvar1; // [esp+20h] [ebp-30h] BYREF
  PROPVARIANT propvar2; // [esp+30h] [ebp-20h] BYREF
  unsigned int v13; // [esp+44h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+48h] [ebp-8h] BYREF

  PropertyStorageFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList((int)a2, (int)a3, &v10);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList((int)a3, (int)a3, &v8);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 20))(
                                    *(_DWORD *)(*(_DWORD *)v10 + 20),
                                    v10,
                                    &v14);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v4 = 0;
        PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 20))(
                                      *(_DWORD *)(*(_DWORD *)v8 + 20),
                                      v8,
                                      &v13);
        if ( PropertyStorageFromIDList >= 0 )
          v4 = v13 - v14;
        v5 = 0;
        v7 = 0;
        if ( v14 )
        {
          while ( PropertyStorageFromIDList >= 0 )
          {
            if ( !v4 )
            {
              PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, unsigned int, BSTR *))(*(_DWORD *)v10 + 24))(
                                            *(_DWORD *)(*(_DWORD *)v10 + 24),
                                            v10,
                                            v5,
                                            &bstrString);
              if ( PropertyStorageFromIDList >= 0 )
              {
                memset(&propvar1, 0, sizeof(propvar1));
                PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, BSTR, PROPVARIANT *))(*(_DWORD *)v10 + 12))(
                                              *(_DWORD *)(*(_DWORD *)v10 + 12),
                                              v10,
                                              bstrString,
                                              &propvar1);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  memset(&propvar2, 0, sizeof(propvar2));
                  PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, BSTR, PROPVARIANT *))(*(_DWORD *)v8 + 12))(
                                                *(_DWORD *)(*(_DWORD *)v8 + 12),
                                                v8,
                                                bstrString,
                                                &propvar2);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    v4 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                    PropVariantClear(&propvar2);
                  }
                  PropVariantClear(&propvar1);
                }
                SysFreeString(bstrString);
              }
              v5 = v7 + 1;
              v7 = v5;
              if ( v5 < v14 )
                continue;
            }
            goto LABEL_16;
          }
        }
        else
        {
LABEL_16:
          if ( PropertyStorageFromIDList >= 0 )
            PropertyStorageFromIDList = SHCompareResultFromInt(v4);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return PropertyStorageFromIDList;
}
