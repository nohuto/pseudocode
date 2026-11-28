/*
 * XREFs of ?_EnsureOwnProperties@CLayoutFolder@@AAEJXZ @ 0x69B158B1
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B13910 (-CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetClassID@CLayoutFolder@@UAGJPAU_GUID@@@Z @ 0x69B13B10 (-GetClassID@CLayoutFolder@@UAGJPAU_GUID@@@Z.c)
 *     ?GetPossibleRedirectTarget@CLayoutFolder@@QAEJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B1408D (-GetPossibleRedirectTarget@CLayoutFolder@@QAEJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AAEJXZ @ 0x69B15597 (-_EnsureChildren@CLayoutFolder@@AAEJXZ.c)
 *     ?_EnsureLayoutStream@CLayoutFolder@@AAEJXZ @ 0x69B157AE (-_EnsureLayoutStream@CLayoutFolder@@AAEJXZ.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z @ 0x69B16096 (-_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z.c)
 *     ?_ShouldRedirect@CLayoutFolder@@AAEJABU_GUID@@PAH@Z @ 0x69B16701 (-_ShouldRedirect@CLayoutFolder@@AAEJABU_GUID@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_LoadElementFromStream@CLayoutFolder@@AAEJPAUIStream@@PAPAUIXMLDOMElement@@@Z @ 0x69B16447 (-_LoadElementFromStream@CLayoutFolder@@AAEJPAUIStream@@PAPAUIXMLDOMElement@@@Z.c)
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AAEJPAUIXMLDOMElement@@PA_NPAGH@Z @ 0x69B1654C (-_ReadLocalOnlyInfo@CLayoutFolder@@AAEJPAUIXMLDOMElement@@PA_NPAGH@Z.c)
 */

int __thiscall CLayoutFolder::_EnsureOwnProperties(CLayoutFolder *this)
{
  int ElementFromStream; // edi
  struct IXMLDOMElement **v2; // ebx
  CLayoutFolder *v3; // ecx
  struct IXMLDOMElement *v4; // edi
  HRESULT (__cdecl *selectSingleNode)(IXMLDOMNode *__hidden, BSTR, IXMLDOMNode **); // ebx
  struct IStream *v6; // esi
  int v7; // eax
  bool v8; // sf
  int (__thiscall *v9)(_DWORD, void *, struct IStream *, VARIANT *); // edi
  struct IStream *v10; // esi
  char v11; // bl
  int (__thiscall *v12)(_DWORD, void *, struct IStream *, VARIANT *); // edi
  struct IStream *v13; // esi
  char v14; // bl
  int (__thiscall *v15)(_DWORD, void *, struct IStream *, VARIANT *); // edi
  struct IStream *v16; // esi
  char v17; // bl
  int (__thiscall *v18)(_DWORD, void *, struct IStream *, VARIANT *); // edi
  struct IStream *v19; // esi
  char v20; // bl
  int (__thiscall *v21)(_DWORD, void *, struct IStream *, VARIANT *); // edi
  struct IStream *v22; // esi
  char v23; // bl
  int (__thiscall *v24)(_DWORD, void *, struct IStream *, VARIANT *); // edi
  struct IStream *v25; // esi
  char v26; // bl
  int (__thiscall *v27)(_DWORD, void *, struct IStream *, VARIANT *); // edi
  struct IStream *v28; // esi
  char v29; // bl
  int (__thiscall *v30)(_DWORD, void *, struct IStream *, VARIANT *); // edi
  struct IStream *v31; // esi
  int v32; // edi
  int (__thiscall *v33)(_DWORD, void *, struct IStream *, VARIANT *); // edi
  struct IStream *v34; // esi
  int v35; // edi
  int (__thiscall *v36)(_DWORD, void *, struct IStream *, VARIANT *); // edi
  struct IStream *v37; // esi
  int v38; // eax
  void *v41; // [esp+14h] [ebp-2Ch] BYREF
  struct IStream *v42; // [esp+18h] [ebp-28h] BYREF
  void *v43; // [esp+1Ch] [ebp-24h] BYREF
  VARIANT varIn; // [esp+20h] [ebp-20h] BYREF
  int v45; // [esp+3Ch] [ebp-4h]

  ElementFromStream = 0;
  if ( !*((_WORD *)this + 841) )
  {
    v2 = (struct IXMLDOMElement **)((char *)this + 580);
    if ( *((_DWORD *)this + 145)
      || (ElementFromStream = SHCreateStreamOnDllResourceW(
                                (char *)this + 56,
                                *((unsigned __int16 *)this + 288),
                                L"XMLFILE",
                                &v42),
          ElementFromStream >= 0)
      && (ElementFromStream = CLayoutFolder::_LoadElementFromStream(v3, v42, v2),
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IStream *))v42->Release)(
            v42->Release,
            v42),
          ElementFromStream >= 0) )
    {
      v4 = *v2;
      selectSingleNode = (*v2)->selectSingleNode;
      v6 = (struct IStream *)SysAllocString(L"properties");
      v42 = v6;
      v45 = 0;
      v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IXMLDOMNode *__hidden, BSTR, IXMLDOMNode **), struct IXMLDOMElement *, struct IStream *, void **))selectSingleNode)(
             selectSingleNode,
             v4,
             v6,
             &v41);
      v45 = -1;
      ElementFromStream = v7;
      SysFreeString((BSTR)v6);
      v8 = ElementFromStream < 0;
      if ( !ElementFromStream )
      {
        ElementFromStream = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v41)(
                              **(_DWORD **)v41,
                              v41,
                              &_GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                              &v43);
        if ( ElementFromStream >= 0 )
        {
          memset(&varIn, 0, sizeof(varIn));
          v9 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, VARIANT *))(*(_DWORD *)v43 + 176);
          v10 = (struct IStream *)SysAllocString(L"layout");
          v42 = v10;
          v45 = 1;
          v11 = -(v9(v9, v43, v10, &varIn) != 0);
          SysFreeString((BSTR)v10);
          if ( v11 != -1 )
          {
            *((_DWORD *)this + 158) = VariantToUInt32WithDefault(&varIn, 0);
            VariantClear(&varIn);
          }
          v12 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, VARIANT *))(*(_DWORD *)v43 + 176);
          v13 = (struct IStream *)SysAllocString(L"elementprovider");
          v42 = v13;
          v45 = 2;
          v14 = -(v12(v12, v43, v13, &varIn) != 0);
          SysFreeString((BSTR)v13);
          if ( v14 != -1 )
          {
            VariantToGUID(&varIn, (GUID *)((char *)this + 600));
            VariantClear(&varIn);
          }
          v15 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, VARIANT *))(*(_DWORD *)v43 + 176);
          v16 = (struct IStream *)SysAllocString(L"initializer");
          v42 = v16;
          v45 = 3;
          v17 = -(v15(v15, v43, v16, &varIn) != 0);
          SysFreeString((BSTR)v16);
          if ( v17 != -1 )
          {
            VariantToGUID(&varIn, (GUID *)((char *)this + 616));
            VariantClear(&varIn);
          }
          v18 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, VARIANT *))(*(_DWORD *)v43 + 176);
          v19 = (struct IStream *)SysAllocString(L"icon");
          v42 = v19;
          v45 = 4;
          v20 = -(v18(v18, v43, v19, &varIn) != 0);
          SysFreeString((BSTR)v19);
          if ( v20 != -1 )
          {
            VariantToString(&varIn, (PWSTR)this + 1101, 0x104u);
            VariantClear(&varIn);
          }
          v21 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, VARIANT *))(*(_DWORD *)v43 + 176);
          v22 = (struct IStream *)SysAllocString(L"displayname");
          v42 = v22;
          v45 = 5;
          v23 = -(v21(v21, v43, v22, &varIn) != 0);
          SysFreeString((BSTR)v22);
          if ( v23 != -1 )
          {
            VariantToString(&varIn, (PWSTR)this + 581, 0x104u);
            SHLoadIndirectString((PCWSTR)this + 581, (PWSTR)this + 581, 0x104u, 0);
            VariantClear(&varIn);
          }
          v24 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, VARIANT *))(*(_DWORD *)v43 + 176);
          v25 = (struct IStream *)SysAllocString(L"helptopic");
          v42 = v25;
          v45 = 6;
          v26 = -(v24(v24, v43, v25, &varIn) != 0);
          SysFreeString((BSTR)v25);
          if ( v26 != -1 )
          {
            VariantToStringAlloc(&varIn, (PWSTR *)this + 681);
            VariantClear(&varIn);
          }
          v27 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, VARIANT *))(*(_DWORD *)v43 + 176);
          v28 = (struct IStream *)SysAllocString(L"navpane");
          v42 = v28;
          v45 = 7;
          v29 = -(v27(v27, v43, v28, &varIn) != 0);
          SysFreeString((BSTR)v28);
          if ( v29 != -1 )
          {
            VariantToBoolean(&varIn, (BOOL *)this + 687);
            VariantClear(&varIn);
          }
          v30 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, VARIANT *))(*(_DWORD *)v43 + 176);
          v31 = (struct IStream *)SysAllocString(L"canonicalname");
          v42 = v31;
          v45 = 8;
          v32 = v30(v30, v43, v31, &varIn);
          SysFreeString((BSTR)v31);
          if ( !v32 )
          {
            VariantToString(&varIn, (PWSTR)this + 841, 0x104u);
            VariantClear(&varIn);
          }
          v33 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, VARIANT *))(*(_DWORD *)v43 + 176);
          v34 = (struct IStream *)SysAllocString(L"frameLayoutExtra");
          v42 = v34;
          v45 = 9;
          v35 = v33(v33, v43, v34, &varIn);
          SysFreeString((BSTR)v34);
          if ( !v35 )
          {
            VariantToStringAlloc(&varIn, (PWSTR *)this + 682);
            VariantClear(&varIn);
          }
          v36 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, VARIANT *))(*(_DWORD *)v43 + 176);
          v37 = (struct IStream *)SysAllocString(L"frameLayoutExtraClsid");
          v42 = v37;
          v45 = 10;
          v38 = v36(v36, v43, v37, &varIn);
          v45 = -1;
          ElementFromStream = v38;
          SysFreeString((BSTR)v37);
          if ( !ElementFromStream )
          {
            VariantToGUID(&varIn, (GUID *)((char *)this + 2732));
            VariantClear(&varIn);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v43 + 8))(*(_DWORD *)(*(_DWORD *)v43 + 8), v43);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v41 + 8))(*(_DWORD *)(*(_DWORD *)v41 + 8), v41);
        v8 = ElementFromStream < 0;
      }
      if ( !v8 )
        return CLayoutFolder::_ReadLocalOnlyInfo(
                 this,
                 *((struct IXMLDOMElement **)this + 145),
                 (bool *)this + 640,
                 (unsigned __int16 *)this + 321,
                 260);
    }
  }
  return ElementFromStream;
}
