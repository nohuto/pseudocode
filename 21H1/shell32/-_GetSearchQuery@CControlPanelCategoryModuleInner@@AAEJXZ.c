/*
 * XREFs of ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698F4B48
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ @ 0x698AEE90 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ.c)
 *     ?Notify@CControlPanelCategoryModuleInner@@UAGJPBG@Z @ 0x698B8110 (-Notify@CControlPanelCategoryModuleInner@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?TextWithLocaleToCondition@@YGJPBGKPAPAUICondition@@@Z @ 0x69A6080E (-TextWithLocaleToCondition@@YGJPBGKPAPAUICondition@@@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z @ 0x69AF0413 (-CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@PAPAU1@@Z @ 0x69AF074A (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@.c)
 *     ?ExpandAndResolveCondition@@YGJPAUICondition@@PAUIPropertyKeyStore@@HHHPBGABU_GUID@@PAPAX@Z @ 0x69BF0380 (-ExpandAndResolveCondition@@YGJPAUICondition@@PAUIPropertyKeyStore@@HHHPBGABU_GUID@@PAPAX@Z.c)
 *     ?IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC20DF (-IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC21E7 (-IsDisjunctiveNormalFormWordPrefixCondition@@YG_NPAUICondition@@@Z.c)
 */

HRESULT __thiscall CControlPanelCategoryModuleInner::_GetSearchQuery(CControlPanelCategoryModuleInner *this)
{
  LPWSTR *v2; // ecx
  HRESULT Str; // edi
  struct ICondition *v5; // [esp-18h] [ebp-240h]
  struct IPropertyKeyStore *v6; // [esp-14h] [ebp-23Ch]
  int v7; // [esp-10h] [ebp-238h]
  int v8; // [esp-Ch] [ebp-234h]
  int v9; // [esp-8h] [ebp-230h]
  struct IUnknown **v10; // [esp+0h] [ebp-228h]
  unsigned int v11; // [esp+0h] [ebp-228h]
  const struct _GUID *v12; // [esp+0h] [ebp-228h]
  struct ICondition *v13; // [esp+0h] [ebp-228h]
  struct ICondition *v14; // [esp+0h] [ebp-228h]
  struct IConditionFactory2 *v15; // [esp+0h] [ebp-228h]
  struct IUnknown *v16; // [esp+4h] [ebp-224h]
  struct ICondition **v17; // [esp+4h] [ebp-224h]
  void **v18; // [esp+4h] [ebp-224h]
  struct ICondition **v19; // [esp+4h] [ebp-224h]
  void *ppvOut; // [esp+Ch] [ebp-21Ch] BYREF
  void *v21; // [esp+10h] [ebp-218h] BYREF
  void *v22; // [esp+14h] [ebp-214h] BYREF
  void *v23; // [esp+18h] [ebp-210h] BYREF
  WCHAR value[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v2 = (LPWSTR *)((char *)this + 224);
  *((_BYTE *)this + 236) = *v2 != 0;
  Str_SetPtrW(v2, 0);
  CoTaskMemFree(*((LPVOID *)this + 57));
  *((_DWORD *)this + 57) = 0;
  ATL::AtlComPtrAssign(v10, v16);
  Str = IUnknown_QueryService(
          *((IUnknown **)this + 35),
          &IID_IFrameManager,
          &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
          &ppvOut);
  if ( Str >= 0 )
  {
    Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
    if ( Str >= 0 && value[0] )
    {
      if ( Str_SetPtrW((LPWSTR *)this + 56, value) )
      {
        GetKeyboardLayout(0);
        Str = TextWithLocaleToCondition((const unsigned __int16 *)&v21, v11, v17);
        if ( Str >= 0 )
        {
          Str = PSCreatePropertyKeyStore(&PKEY_ItemNameDisplay, 1, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v22);
          if ( Str >= 0 )
          {
            Str = ExpandAndResolveCondition(v5, v6, v7, v8, v9, (const unsigned __int16 *)&v23, v12, v18);
            if ( Str >= 0 )
            {
              if ( IsConjunctiveWordPrefixCondition(v13) || !IsDisjunctiveNormalFormWordPrefixCondition(v14) )
              {
                CoTaskMemFree(*((LPVOID *)this + 57));
                CPL_MakeSearchTextTokens(value, 1, (char *)this + 228);
              }
              else
              {
                Str = CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition((struct ICondition *)this + 58, v15, v19);
                if ( Str < 0 )
                  Str = (**(int (__thiscall ***)(_DWORD, void *, GUID *, char *))v23)(
                          **(_DWORD **)v23,
                          v23,
                          &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                          (char *)this + 232);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
        }
      }
      else
      {
        Str = -2147024882;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return Str;
}
