/*
 * XREFs of ?CompareIDs@CDelegateFolderBaseNoUI@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69CBA5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     _ILCompareRelIDs@16 @ 0x69CB31FB (_ILCompareRelIDs@16.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69CBB1A4 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@P.c)
 */

int __stdcall CDelegateFolderBaseNoUI::CompareIDs(
        CDelegateFolderBaseNoUI *this,
        int a2,
        struct IShellFolder2 *a3,
        struct IShellFolder2 *a4)
{
  signed int v4; // esi
  CDelegateFolderBaseNoUI *v5; // ecx
  int PropertyStorageFromIDList; // edi
  CDelegateFolderBaseNoUI *v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  int v10; // esi
  int v11; // eax
  const struct _ITEMIDLIST_RELATIVE *v13; // [esp+28h] [ebp-48h]
  const struct _ITEMIDLIST_RELATIVE *v14; // [esp+2Ch] [ebp-44h]
  unsigned int v15; // [esp+34h] [ebp-3Ch]
  void *v16; // [esp+38h] [ebp-38h] BYREF
  BSTR bstrString; // [esp+3Ch] [ebp-34h] BYREF
  unsigned int v18; // [esp+40h] [ebp-30h] BYREF
  void *v19; // [esp+44h] [ebp-2Ch] BYREF
  unsigned int v20; // [esp+48h] [ebp-28h]
  unsigned int v21; // [esp+4Ch] [ebp-24h] BYREF
  PROPVARIANT propvar2; // [esp+50h] [ebp-20h] BYREF
  PROPVARIANT propvar1; // [esp+60h] [ebp-10h] BYREF

  v4 = a2;
  PropertyStorageFromIDList = CompareIDsImpl(a2, this != (CDelegateFolderBaseNoUI *)4 ? this : 0, a3, a4, v13, v14);
  if ( PropertyStorageFromIDList == -2147467263 )
  {
    PropertyStorageFromIDList = 0;
    v4 = a2 | 0x80000000;
    a2 |= 0x80000000;
  }
  if ( !PropertyStorageFromIDList && v4 < 0 )
  {
    PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                  v5,
                                  (const struct _ITEMIDLIST_RELATIVE *)a3,
                                  &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &v16);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                    v7,
                                    (const struct _ITEMIDLIST_RELATIVE *)a4,
                                    &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                    &v19);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 20))(
                                      *(_DWORD *)(*(_DWORD *)v16 + 20),
                                      v16,
                                      &v18);
        if ( PropertyStorageFromIDList >= 0 )
        {
          v15 = 0;
          PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v19 + 20))(
                                        *(_DWORD *)(*(_DWORD *)v19 + 20),
                                        v19,
                                        &v21);
          if ( PropertyStorageFromIDList < 0 )
          {
            v8 = 0;
          }
          else
          {
            v8 = v21 - v18;
            v15 = v21 - v18;
          }
          v9 = 0;
          v20 = 0;
          if ( v18 )
          {
            while ( PropertyStorageFromIDList >= 0 )
            {
              if ( v8 )
                goto LABEL_12;
              PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, unsigned int, BSTR *))(*(_DWORD *)v16 + 24))(
                                            *(_DWORD *)(*(_DWORD *)v16 + 24),
                                            v16,
                                            v9,
                                            &bstrString);
              if ( PropertyStorageFromIDList < 0 )
              {
                v10 = v15;
              }
              else
              {
                memset(&propvar1, 0, sizeof(propvar1));
                PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, BSTR, PROPVARIANT *))(*(_DWORD *)v16 + 12))(
                                              *(_DWORD *)(*(_DWORD *)v16 + 12),
                                              v16,
                                              bstrString,
                                              &propvar1);
                if ( PropertyStorageFromIDList < 0 )
                {
                  v10 = v15;
                }
                else
                {
                  memset(&propvar2, 0, sizeof(propvar2));
                  PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, BSTR, PROPVARIANT *))(*(_DWORD *)v19 + 12))(
                                                *(_DWORD *)(*(_DWORD *)v19 + 12),
                                                v19,
                                                bstrString,
                                                &propvar2);
                  if ( PropertyStorageFromIDList < 0 )
                  {
                    v10 = v15;
                  }
                  else
                  {
                    v10 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                    v15 = v10;
                    PropVariantClear(&propvar2);
                  }
                  PropVariantClear(&propvar1);
                }
                SysFreeString(bstrString);
              }
              v9 = v20 + 1;
              v20 = v9;
              if ( v9 >= v18 )
                goto LABEL_13;
              v8 = v15;
            }
          }
          else
          {
LABEL_12:
            v10 = v15;
LABEL_13:
            if ( PropertyStorageFromIDList >= 0 )
            {
              if ( v10 )
                v11 = SHCompareResultFromInt(v10);
              else
                v11 = ILCompareRelIDs(
                        this != (CDelegateFolderBaseNoUI *)4 ? this : 0,
                        (unsigned __int16 *)a3,
                        (unsigned __int16 *)a4,
                        a2);
              PropertyStorageFromIDList = v11;
            }
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
  }
  return PropertyStorageFromIDList;
}
