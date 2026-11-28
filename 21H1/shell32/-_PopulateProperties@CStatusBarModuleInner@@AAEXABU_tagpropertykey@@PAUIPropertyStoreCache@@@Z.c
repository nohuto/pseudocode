/*
 * XREFs of ?_PopulateProperties@CStatusBarModuleInner@@AAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z @ 0x698BFDB2
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z @ 0x698F04D9 (-OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698BFF01 (-_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyS.c)
 *     ?_AppendSeparator@CStatusBarModuleInner@@AAEXPAVDUIXmlParser@DirectUI@@PAVElement@3@@Z @ 0x698F957D (-_AppendSeparator@CStatusBarModuleInner@@AAEXPAVDUIXmlParser@DirectUI@@PAVElement@3@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CStatusBarModuleInner::_PopulateProperties(
        CStatusBarModuleInner *this,
        const struct _tagpropertykey *a2,
        struct IPropertyStoreCache *a3)
{
  const WCHAR *v3; // eax
  struct DirectUI::DUIXmlParser **Value; // eax
  struct DirectUI::DUIXmlParser *v5; // ebx
  unsigned __int16 v6; // ax
  unsigned int v7; // edi
  struct DirectUI::Element *i; // [esp+10h] [ebp-3Ch]
  PROPVARIANT propvarIn; // [esp+1Ch] [ebp-30h] BYREF
  _BYTE v11[4]; // [esp+2Ch] [ebp-20h] BYREF
  unsigned int v12; // [esp+30h] [ebp-1Ch] BYREF
  struct IPropertyDescription *v13; // [esp+34h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+38h] [ebp-14h] BYREF
  int v15; // [esp+48h] [ebp-4h]

  memset(&propvarIn, 0, sizeof(propvarIn));
  v15 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStoreCache *, const PROPERTYKEY *const, PROPVARIANT *, PSC_STATE *), struct IPropertyStoreCache *, const struct _tagpropertykey *, PROPVARIANT *, _BYTE *))a3->lpVtbl->GetValueAndState)(
         a3->lpVtbl->GetValueAndState,
         a3,
         a2,
         &propvarIn,
         v11) >= 0 )
  {
    v3 = PropVariantToStringWithDefault(&propvarIn, &pszSubIdList);
    ppv[0] = 0;
    LOBYTE(v15) = 1;
    if ( PSGetPropertyDescriptionListFromString(v3, &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, ppv) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv[0] + 12))(
           *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
           ppv[0],
           &v12) >= 0 )
    {
      if ( dwTlsIndex == -1 || (Value = (struct DirectUI::DUIXmlParser **)TlsGetValue(dwTlsIndex)) == 0 )
        v5 = 0;
      else
        v5 = *Value;
      v6 = StrToID(L"PropertyFieldList");
      v7 = 0;
      for ( i = DirectUI::Element::FindDescendent(this, v6); v7 < v12; ++v7 )
      {
        v13 = 0;
        LOBYTE(v15) = 2;
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, struct IPropertyDescription **))(*(_DWORD *)ppv[0] + 16))(
               *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
               ppv[0],
               v7,
               &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v13) >= 0
          && CStatusBarModuleInner::_AppendProperty(this, v5, i, a3, v13) >= 0 )
        {
          CStatusBarModuleInner::_AppendSeparator(this, v5, i);
        }
        LOBYTE(v15) = 1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
      }
    }
    LOBYTE(v15) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  }
  v15 = -1;
  PropVariantClear(&propvarIn);
}
