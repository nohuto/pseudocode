/*
 * XREFs of _SHAddDefaultProperties@8 @ 0x69AB5380
 * Callers:
 *     _SHCreateDefaultPropertiesOp@8 @ 0x69AB5480 (_SHCreateDefaultPropertiesOp@8.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETIME@@@Z @ 0x69C7B32E (-_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETI.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AddDefaultProperties@@YGJPAU_tagpropertykey@@IPAUIPropertyStore@@PAUIPropertyChangeArray@@@Z @ 0x698E615C (-AddDefaultProperties@@YGJPAU_tagpropertykey@@IPAUIPropertyStore@@PAUIPropertyChangeArray@@@Z.c)
 *     ?GetKeyArrayFromPropertyList@@YGJPAUIPropertyDescriptionList@@PAPAU_tagpropertykey@@PAI@Z @ 0x698E6204 (-GetKeyArrayFromPropertyList@@YGJPAUIPropertyDescriptionList@@PAPAU_tagpropertykey@@PAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall SHAddDefaultProperties@<eax>(_DWORD *a1@<ecx>, unsigned int a2@<edx>, unsigned int a3@<ebx>)
{
  _DWORD *v3; // eax
  int KeyArrayFromPropertyList; // esi
  struct _tagpropertykey **v7; // [esp+0h] [ebp-20h]
  struct IPropertyStore *v8; // [esp+0h] [ebp-20h]
  unsigned int *v9; // [esp+4h] [ebp-1Ch]
  struct IPropertyChangeArray *v10; // [esp+4h] [ebp-1Ch]
  struct IPropertyDescriptionList v11; // [esp+8h] [ebp-18h] BYREF
  HLOCAL hMem; // [esp+Ch] [ebp-14h] BYREF
  int v13; // [esp+10h] [ebp-10h] BYREF
  struct _tagpropertykey *v14; // [esp+14h] [ebp-Ch] BYREF
  void *v15; // [esp+18h] [ebp-8h] BYREF

  v3 = (_DWORD *)*a1;
  v15 = 0;
  KeyArrayFromPropertyList = ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v3)(
                               *v3,
                               a1,
                               &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &v15);
  if ( KeyArrayFromPropertyList >= 0 )
  {
    v13 = 0;
    KeyArrayFromPropertyList = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, int *))(*(_DWORD *)v15 + 44))(
                                 *(_DWORD *)(*(_DWORD *)v15 + 44),
                                 v15,
                                 PKEY_PropList_SetDefaultsFor,
                                 &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                                 &v13);
    if ( KeyArrayFromPropertyList >= 0 )
    {
      KeyArrayFromPropertyList = GetKeyArrayFromPropertyList(&hMem, v13, a3, &v11, v7, v9);
      if ( KeyArrayFromPropertyList >= 0 )
      {
        v14 = 0;
        KeyArrayFromPropertyList = (*(int (__thiscall **)(_DWORD, void *, HLOCAL, struct IPropertyDescriptionListVtbl *, int, GUID *, struct _tagpropertykey **))(*(_DWORD *)v15 + 40))(
                                     *(_DWORD *)(*(_DWORD *)v15 + 40),
                                     v15,
                                     hMem,
                                     v11.lpVtbl,
                                     2,
                                     &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                     &v14);
        if ( KeyArrayFromPropertyList >= 0 )
          KeyArrayFromPropertyList = AddDefaultProperties(
                                       (unsigned int)v11.lpVtbl,
                                       (const PROPERTYKEY *)hMem,
                                       v14,
                                       a2,
                                       v8,
                                       v10);
        LocalFree(hMem);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v13);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  return KeyArrayFromPropertyList;
}
