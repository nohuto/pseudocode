/*
 * XREFs of ?_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAU2@@Z @ 0x69AB650C
 * Callers:
 *     _SHApplyPropertiesToItem@16 @ 0x69AB6CC0 (_SHApplyPropertiesToItem@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698CC305 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YG?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x69AB5A50 (--$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YG-AV-$unique_ptr@VCApplyPropertiesUndo@@.c)
 *     ??1CApplyPropertiesUndo@@QAE@XZ @ 0x69AB5B7B (--1CApplyPropertiesUndo@@QAE@XZ.c)
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QAEXPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@2@Z @ 0x69AB5C6B (-AppliedPropertyToItem@CApplyPropertiesUndo@@QAEXPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVA.c)
 *     ?_GetPropertyStore@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAUIPropertyStore@@@Z @ 0x69AB6B08 (-_GetPropertyStore@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAUIPro.c)
 *     ?ShouldProceedWithOperation@@YGHJ@Z @ 0x69C15D15 (-ShouldProceedWithOperation@@YGHJ@Z.c)
 */

HRESULT __userpurge _ApplyPropertyChangesToItem@<eax>(
        void *a1@<edx>,
        struct IShellItem *a2@<ecx>,
        struct IShellItem *a3,
        struct IPropertyChangeArray *ppv,
        struct ITransferAdviseSink *a5,
        struct IPropertyChangeArray **a6)
{
  HRESULT PropertyStore; // ebx
  CApplyPropertiesUndo *v7; // esi
  int v8; // ebx
  bool v9; // zf
  unsigned int v10; // eax
  void *v11; // ebx
  int (__thiscall *v12)(_DWORD, void *, unsigned int, GUID *, void **); // edi
  int v13; // eax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // edi
  CApplyPropertiesUndo **unique; // eax
  CApplyPropertiesUndo *v16; // edi
  CApplyPropertiesUndo *v17; // ebx
  CApplyPropertiesUndo *v18; // edi
  struct ITransferAdviseSink *v20; // [esp+0h] [ebp-8Ch]
  int v21; // [esp+0h] [ebp-8Ch]
  struct ITransferAdviseSink *v22; // [esp+0h] [ebp-8Ch]
  struct IPropertyStore **v23; // [esp+4h] [ebp-88h]
  struct IPropertyStore **v24; // [esp+4h] [ebp-88h]
  CApplyPropertiesUndo *v25; // [esp+14h] [ebp-78h] BYREF
  struct IShellItem *v26; // [esp+18h] [ebp-74h]
  void *v27; // [esp+1Ch] [ebp-70h]
  unsigned int v28; // [esp+20h] [ebp-6Ch]
  struct IShellItem *v29; // [esp+24h] [ebp-68h]
  char v30; // [esp+2Bh] [ebp-61h]
  void *v31; // [esp+2Ch] [ebp-60h] BYREF
  PROPERTYKEY key; // [esp+30h] [ebp-5Ch] BYREF
  PROPVARIANT pvar; // [esp+44h] [ebp-48h] BYREF
  PROPVARIANT propvar; // [esp+54h] [ebp-38h] BYREF
  void *lpMem; // [esp+64h] [ebp-28h] BYREF
  unsigned int v36; // [esp+68h] [ebp-24h] BYREF
  void *v37; // [esp+6Ch] [ebp-20h] BYREF
  struct IPropertyChangeArray v38; // [esp+70h] [ebp-1Ch] BYREF
  void *v39; // [esp+74h] [ebp-18h] BYREF
  IPropertyChangeArray v40; // [esp+78h] [ebp-14h] BYREF
  int v41; // [esp+88h] [ebp-4h]

  v27 = a1;
  v29 = a2;
  v26 = a3;
  if ( ppv )
  {
    PropertyStore = PSCreatePropertyChangeArray(
                      0,
                      0,
                      0,
                      0,
                      &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
                      (void **)&ppv->lpVtbl);
    if ( PropertyStore < 0 )
      return PropertyStore;
    a1 = v27;
  }
  PropertyStore = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 12))(
                    *(_DWORD *)(*(_DWORD *)a1 + 12),
                    a1,
                    &v36);
  if ( PropertyStore < 0 )
    goto LABEL_45;
  if ( v36 )
  {
    v40.lpVtbl = 0;
    v41 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v40);
    PropertyStore = _GetPropertyStore(a3, &v40, v20, v23);
    if ( PropertyStore >= 0 && ShouldProceedWithOperation(v21) )
    {
      wil::make_unique_nothrow<CApplyPropertiesUndo,>((CApplyPropertiesUndo **)&lpMem);
      LOBYTE(v41) = 1;
      v7 = (CApplyPropertiesUndo *)lpMem;
      v30 = 0;
      v8 = lpMem != 0 ? 0x7FF8FFF2 : 0;
      v9 = v8 == 2147024882;
      PropertyStore = v8 - 2147024882;
      v10 = 0;
      while ( 1 )
      {
        v28 = v10;
        if ( !v9 || v10 >= v36 )
          break;
        v39 = 0;
        v11 = v27;
        LOBYTE(v41) = 2;
        v12 = *(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v27 + 16);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v39);
        PropertyStore = v12(v12, v11, v28, &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &v39);
        if ( PropertyStore >= 0 )
        {
          PropertyStore = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *))(*(_DWORD *)v39 + 16))(
                            *(_DWORD *)(*(_DWORD *)v39 + 16),
                            v39,
                            &key);
          if ( PropertyStore >= 0 )
          {
            do
            {
              memset(&pvar, 0, sizeof(pvar));
              memset(&propvar, 0, sizeof(propvar));
              v13 = PSApplyPropertyChangeToStore(v40.lpVtbl, v39, &pvar, &propvar);
              PropertyStore = v13;
              if ( v13 < 0 )
              {
                if ( v26 )
                  PropertyStore = ((int (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *, struct IShellItem *, PROPERTYKEY *, int))v26->lpVtbl[1].AddRef)(
                                    v26->lpVtbl[1].AddRef,
                                    v26,
                                    v29,
                                    &key,
                                    v13);
              }
              else
              {
                if ( v13 == 1 )
                {
                  PropertyStore = 0;
                  if ( !v30 )
                  {
                    v37 = 0;
                    v30 = 1;
                    LOBYTE(v41) = 3;
                    QueryInterface = v29->lpVtbl->QueryInterface;
                    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
                    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))QueryInterface)(
                           QueryInterface,
                           v29,
                           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           &v37) >= 0
                      && (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v37 + 48))(
                           *(_DWORD *)(*(_DWORD *)v37 + 48),
                           v37,
                           0) >= 0 )
                    {
                      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v40);
                      v38.lpVtbl = 0;
                      LOBYTE(v41) = 4;
                      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v38);
                      if ( _GetPropertyStore(v26, &v38, v22, v24) >= 0 && ShouldProceedWithOperation((int)v22) )
                      {
                        Microsoft::WRL::ComPtr<IPropertyStore>::operator=((int *)&v40, (int *)&v38);
                        v28 = -1;
                        unique = wil::make_unique_nothrow<CApplyPropertiesUndo,>(&v25);
                        v16 = v7;
                        v17 = *unique;
                        v7 = *unique;
                        *unique = 0;
                        lpMem = v7;
                        if ( v16 )
                        {
                          CApplyPropertiesUndo::~CApplyPropertiesUndo(v16);
                          operator delete(v16);
                        }
                        v18 = v25;
                        v25 = 0;
                        if ( v18 )
                        {
                          CApplyPropertiesUndo::~CApplyPropertiesUndo(v18);
                          operator delete(v18);
                        }
                        PropertyStore = v17 != 0 ? 2555908 : -2147024882;
                      }
                      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v38);
                    }
                    LOBYTE(v41) = 2;
                    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
                  }
                }
                else if ( v13 != 2555908 )
                {
                  CApplyPropertiesUndo::AppliedPropertyToItem(v7, (IUnknown *)v29, &key, &pvar, &propvar);
                  if ( ppv )
                  {
                    PropertyStore = PSCreateSimplePropertyChange(
                                      PKA_SET,
                                      &key,
                                      &propvar,
                                      &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                                      &v31);
                    if ( PropertyStore >= 0 )
                    {
                      PropertyStore = (*((int (__thiscall **)(_DWORD, struct IPropertyChangeArrayVtbl *, unsigned int, void *))ppv->lpVtbl->QueryInterface
                                       + 5))(
                                        *((_DWORD *)ppv->lpVtbl->QueryInterface + 5),
                                        ppv->lpVtbl,
                                        v28,
                                        v31);
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v31 + 8))(
                        *(_DWORD *)(*(_DWORD *)v31 + 8),
                        v31);
                    }
                  }
                }
                PropVariantClear(&pvar);
                PropVariantClear(&propvar);
              }
            }
            while ( PropertyStore == 2555908 );
          }
        }
        LOBYTE(v41) = 1;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v39);
        v10 = v28 + 1;
        v9 = PropertyStore == 0;
      }
      if ( ShouldProceedWithOperation((int)v22) )
      {
        PropertyStore = (*((int (__thiscall **)(_DWORD, struct IPropertyChangeArrayVtbl *))v40.lpVtbl->QueryInterface + 7))(
                          *((_DWORD *)v40.lpVtbl->QueryInterface + 7),
                          v40.lpVtbl);
        if ( PropertyStore < 0 )
        {
          if ( v26 )
            PropertyStore = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, struct IShellItem *, _DWORD, HRESULT, _DWORD, _DWORD))v26->lpVtbl->Compare)(
                              v26->lpVtbl->Compare,
                              v26,
                              v29,
                              0,
                              PropertyStore,
                              0,
                              0);
        }
        else
        {
          *((_DWORD *)v7 + 1) = 1;
        }
      }
      if ( v7 )
      {
        CApplyPropertiesUndo::~CApplyPropertiesUndo(v7);
        operator delete(v7);
      }
    }
    v41 = -1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v40);
  }
  if ( PropertyStore < 0 )
  {
LABEL_45:
    if ( ppv )
      SafeRelease<ICapabilities>((int *)ppv);
  }
  return PropertyStore;
}
