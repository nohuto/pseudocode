/*
 * XREFs of ?_IsButtonProperty@CStatusBarModuleInner@@AAEHPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698C00AB
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698BFF01 (-_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyS.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_HasDrawControl@CStatusBarModuleInner@@AAEHPAUIPropertyDescription@@@Z @ 0x698BFFFD (-_HasDrawControl@CStatusBarModuleInner@@AAEHPAUIPropertyDescription@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsPropVariantString@@YGHABUtagPROPVARIANT@@@Z @ 0x69A5EDF4 (-IsPropVariantString@@YGHABUtagPROPVARIANT@@@Z.c)
 */

int __thiscall CStatusBarModuleInner::_IsButtonProperty(
        CStatusBarModuleInner *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescription *a3)
{
  int v3; // ebx
  const struct tagPROPVARIANT *v5; // [esp+0h] [ebp-54h]
  unsigned int v6[5]; // [esp+14h] [ebp-40h] BYREF
  PROPVARIANT pvar; // [esp+28h] [ebp-2Ch] BYREF
  _BYTE v8[4]; // [esp+38h] [ebp-1Ch] BYREF
  void *v9; // [esp+3Ch] [ebp-18h] BYREF
  void *v10[4]; // [esp+40h] [ebp-14h] BYREF
  int v11; // [esp+50h] [ebp-4h]

  v3 = 0;
  if ( !CStatusBarModuleInner::_HasDrawControl(this, a3) )
  {
    v9 = 0;
    v11 = 0;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, const IID *const, void **), struct IPropertyDescription *, GUID *, void **))a3->lpVtbl->QueryInterface)(
           a3->lpVtbl->QueryInterface,
           a3,
           &_GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
           &v9) >= 0 )
    {
      v10[0] = 0;
      LOBYTE(v11) = 1;
      if ( (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, GUID *, void **))(*(_DWORD *)v9 + 96))(
             *(_DWORD *)(*(_DWORD *)v9 + 96),
             v9,
             L"System.RelatedProperty.Verb",
             &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             v10) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v10[0] + 12),
             v10[0],
             v6) >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        LOBYTE(v11) = 2;
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStoreCache *, const PROPERTYKEY *const, PROPVARIANT *, PSC_STATE *), struct IPropertyStoreCache *, unsigned int *, PROPVARIANT *, _BYTE *))a2->lpVtbl->GetValueAndState)(
               a2->lpVtbl->GetValueAndState,
               a2,
               v6,
               &pvar,
               v8) >= 0 )
          v3 = IsPropVariantString(v5);
        PropVariantClear(&pvar);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
  }
  return v3;
}
