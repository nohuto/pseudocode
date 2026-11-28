/*
 * XREFs of ?_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698BFF01
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z @ 0x698BFDB2 (-_PopulateProperties@CStatusBarModuleInner@@AAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?_HasDrawControl@CStatusBarModuleInner@@AAEHPAUIPropertyDescription@@@Z @ 0x698BFFFD (-_HasDrawControl@CStatusBarModuleInner@@AAEHPAUIPropertyDescription@@@Z.c)
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AAEHPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698C00AB (-_IsButtonProperty@CStatusBarModuleInner@@AAEHPAUIPropertyStoreCache@@PAUIPropertyDescription@@@.c)
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698C019B (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyDescription@@PAUIPropertyValue@@@Z @ 0x698F6E32 (-_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIProp.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AppendButtonField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF725A (-_AppendButtonField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIProper.c)
 */

int __thiscall CStatusBarModuleInner::_AppendProperty(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  CStatusBarModuleInner *v6; // ecx
  int appended; // esi
  const struct _GUID *v10; // [esp+0h] [ebp-5Ch]
  void **v11; // [esp+4h] [ebp-58h]
  unsigned int v13[5]; // [esp+20h] [ebp-3Ch] BYREF
  PROPVARIANT pvar; // [esp+34h] [ebp-28h] BYREF
  _BYTE v15[4]; // [esp+44h] [ebp-18h] BYREF
  struct _tagpropertykey v16; // [esp+48h] [ebp-14h] BYREF

  if ( CStatusBarModuleInner::_HasDrawControl(this, a5) )
  {
    appended = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, unsigned int *))a5->lpVtbl->GetPropertyKey)(
                 a5->lpVtbl->GetPropertyKey,
                 a5,
                 v13);
    if ( appended >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v16.pid = 0;
      appended = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStoreCache *, const PROPERTYKEY *const, PROPVARIANT *, PSC_STATE *), struct IPropertyStoreCache *, unsigned int *, PROPVARIANT *, _BYTE *))a4->lpVtbl->GetValueAndState)(
                   a4->lpVtbl->GetValueAndState,
                   a4,
                   v13,
                   &pvar,
                   v15);
      if ( appended >= 0 )
      {
        v16.fmtid.Data1 = 0;
        LOBYTE(v16.pid) = 1;
        appended = CreatePropertyValue(&_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v16, v10, v11);
        if ( appended >= 0 )
          appended = CStatusBarModuleInner::_AppendPropertyField(
                       this,
                       a2,
                       a3,
                       a5,
                       (struct IPropertyValue *)v16.fmtid.Data1);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
      }
      PropVariantClear(&pvar);
    }
  }
  else if ( CStatusBarModuleInner::_IsButtonProperty(v6, a4, a5) )
  {
    return CStatusBarModuleInner::_AppendButtonField(this, a2, a3, a4, a5);
  }
  else
  {
    return CStatusBarModuleInner::_AppendStaticTextPropertyField(this, a2, a3, a4, a5);
  }
  return appended;
}
