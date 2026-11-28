/*
 * XREFs of ?_AddToolTipToList@CIconListControl@@AAEXPAUIPropertyDescription@@PAUIPropertyStore@@@Z @ 0x69B0DF48
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02 (-LoadImagelists@CIconListControl@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281 (-AppendPtr@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@.c)
 */

void __thiscall CIconListControl::_AddToolTipToList(
        HDPA *this,
        struct IPropertyDescription *a2,
        struct IPropertyStore *a3)
{
  void *p; // [esp+14h] [ebp-40h] BYREF
  unsigned int v5[5]; // [esp+18h] [ebp-3Ch] BYREF
  PROPVARIANT pvar; // [esp+2Ch] [ebp-28h] BYREF
  void *v7; // [esp+3Ch] [ebp-18h] BYREF
  void *v8[4]; // [esp+40h] [ebp-14h] BYREF
  int v9; // [esp+50h] [ebp-4h]

  p = 0;
  v7 = 0;
  v9 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, const IID *const, void **), struct IPropertyDescription *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
         &v7) >= 0 )
  {
    v8[0] = 0;
    LOBYTE(v9) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, GUID *, void **))(*(_DWORD *)v7 + 96))(
           *(_DWORD *)(*(_DWORD *)v7 + 96),
           v7,
           L"System.RelatedProperty.Tooltip",
           &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           v8) < 0 )
      ATL::AtlComPtrAssign(v8, (int)a2);
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v8[0] + 12),
      v8[0],
      v5);
    memset(&pvar, 0, sizeof(pvar));
    LOBYTE(v9) = 2;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, unsigned int *, PROPVARIANT *))a3->lpVtbl->GetValue)(
           a3->lpVtbl->GetValue,
           a3,
           v5,
           &pvar) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, PROPVARIANT *, int, void **))(*(_DWORD *)v8[0] + 88))(
        *(_DWORD *)(*(_DWORD *)v8[0] + 88),
        v8[0],
        &pvar,
        1,
        &p);
    PropVariantClear(&pvar);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(this + 54, p, 0);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
}
