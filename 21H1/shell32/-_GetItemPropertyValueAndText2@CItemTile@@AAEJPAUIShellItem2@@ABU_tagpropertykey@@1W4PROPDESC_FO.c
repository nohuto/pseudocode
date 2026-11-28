/*
 * XREFs of ?_GetItemPropertyValueAndText2@CItemTile@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PAUtagPROPVARIANT@@PAPAG@Z @ 0x69BF9092
 * Callers:
 *     ?_InitDate@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x69BF955D (-_InitDate@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitName@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BF9B76 (-_InitName@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x69BF9C18 (-_InitPath@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BF9E13 (-_InitSize@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CItemTile::_GetItemPropertyValueAndText2(
        CItemTile *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        const struct _tagpropertykey *a4,
        enum PROPDESC_FORMAT_FLAGS a5,
        struct tagPROPVARIANT *a6,
        unsigned __int16 **a7)
{
  HRESULT v7; // edi
  const void *v8; // esi
  const struct _GUID *v10; // [esp+0h] [ebp-40h]
  const struct _GUID *v11; // [esp+4h] [ebp-3Ch]
  PROPERTYKEY propkey; // [esp+14h] [ebp-2Ch] BYREF
  void *v13; // [esp+28h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v15; // [esp+3Ch] [ebp-4h]

  ppv[0] = (void *)a4;
  v13 = 0;
  *a7 = 0;
  v15 = 0;
  v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, GETPROPERTYSTOREFLAGS, const IID *const, void **), struct IShellItem2 *, int, GUID *, void **))a2->lpVtbl->GetPropertyStore)(
         a2->lpVtbl->GetPropertyStore,
         a2,
         64,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v13);
  if ( v7 >= 0 )
  {
    qmemcpy(&propkey, a3, sizeof(propkey));
    v7 = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *, struct tagPROPVARIANT *))(*(_DWORD *)v13 + 20))(
           *(_DWORD *)(*(_DWORD *)v13 + 20),
           v13,
           &propkey,
           a6);
    if ( v7 < 0 || !a6->vt )
    {
      v8 = ppv[0];
      if ( *((_DWORD *)ppv[0] + 4) || !IsEqualGUID(v10, v11) )
      {
        qmemcpy(&propkey, v8, sizeof(propkey));
        v7 = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *, struct tagPROPVARIANT *))(*(_DWORD *)v13 + 20))(
               *(_DWORD *)(*(_DWORD *)v13 + 20),
               v13,
               &propkey,
               a6);
      }
    }
    if ( v7 >= 0 )
    {
      ppv[0] = 0;
      LOBYTE(v15) = 1;
      v7 = PSGetPropertyDescription(&propkey, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, ppv);
      if ( v7 >= 0 )
        v7 = (*(int (__thiscall **)(_DWORD, void *, struct tagPROPVARIANT *, enum PROPDESC_FORMAT_FLAGS, unsigned __int16 **))(*(_DWORD *)ppv[0] + 88))(
               *(_DWORD *)(*(_DWORD *)ppv[0] + 88),
               ppv[0],
               a6,
               a5,
               a7);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
  return v7;
}
