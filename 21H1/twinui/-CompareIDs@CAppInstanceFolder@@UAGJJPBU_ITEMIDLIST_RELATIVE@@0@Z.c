/*
 * XREFs of ?CompareIDs@CAppInstanceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x103037C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x10304454 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@A.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10305817 (-_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10305A03 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE.c)
 */

int __stdcall CAppInstanceFolder::CompareIDs(
        CAppInstanceFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int PropertyFromIDList; // esi
  int v5; // ecx
  int IsValid; // eax
  int v7; // edi
  int v8; // eax
  int v9; // edi
  CAppInstanceFolder *v10; // ecx
  CAppInstanceFolder *v11; // ecx
  PROPVARIANT propvar1; // [esp+10h] [ebp-38h] BYREF
  PROPVARIANT propvar2; // [esp+20h] [ebp-28h] BYREF
  void *v15; // [esp+30h] [ebp-18h] BYREF
  void *v16; // [esp+34h] [ebp-14h] BYREF
  int v17[3]; // [esp+38h] [ebp-10h] BYREF
  int v18; // [esp+44h] [ebp-4h]

  memset(&propvar1, 0, sizeof(propvar1));
  v17[0] = 0;
  v18 = 0;
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(&propvar1);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&propvar2, 0, sizeof(propvar2));
    LOBYTE(v18) = 1;
    PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(&propvar2);
    if ( PropertyFromIDList >= 0 )
      v17[0] = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 4);
    LOBYTE(v18) = 2;
    PropVariantClear(&propvar2);
    LOBYTE(v18) = 0;
    if ( PropertyFromIDList >= 0 )
    {
      LOWORD(v5) = v17[0];
      if ( !v17[0] && a2 < 0 )
      {
        IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a3);
        v7 = *(_DWORD *)(IsValid != 0 ? IsValid + 14 + 4 : 4);
        v8 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a4);
        v5 = v7 - *(_DWORD *)(v8 != 0 ? v8 + 14 + 4 : 4);
        v17[0] = v5;
        if ( !v5 )
        {
          v9 = v7 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
            {
              PropertyFromIDList = -2147024809;
              goto LABEL_18;
            }
          }
          else
          {
            v15 = 0;
            LOBYTE(v18) = 3;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
            PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                                   v10,
                                   a3,
                                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   &v15);
            if ( PropertyFromIDList >= 0 )
            {
              v16 = 0;
              LOBYTE(v18) = 4;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
              PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                                     v11,
                                     a4,
                                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &v16);
              if ( PropertyFromIDList >= 0 )
                PropertyFromIDList = (*(int (__thiscall **)(_DWORD, void *, void *, IMAGE_DOS_HEADER *, int *))(*(_DWORD *)v15 + 28))(
                                       *(_DWORD *)(*(_DWORD *)v15 + 28),
                                       v15,
                                       v16,
                                       &_ImageBase,
                                       v17);
              LOBYTE(v18) = 3;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
            }
            LOBYTE(v18) = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
            LOWORD(v5) = v17[0];
          }
        }
      }
      if ( PropertyFromIDList >= 0 )
        PropertyFromIDList = (unsigned __int16)v5;
    }
  }
LABEL_18:
  v18 = 5;
  PropVariantClear(&propvar1);
  return PropertyFromIDList;
}
