/*
 * XREFs of ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@PAPAU1@@Z @ 0x69AF074A
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698F4B48 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@PAPAU1@@Z @ 0x69AF074A (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@.c)
 *     ?SetQueryText@CTasksFolder@@UAGJPBGPAUICondition@@@Z @ 0x69B83CC0 (-SetQueryText@CTasksFolder@@UAGJPBGPAUICondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21530 (-SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_G.c)
 *     ?SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3PAUIRichChunk@@44PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A215D0 (-SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PB.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z @ 0x69AF0413 (-CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@PAPAU1@@Z @ 0x69AF074A (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YGJPAUICondition@@PAUIConditionFactory2@@.c)
 *     _SHGetComparisonInfoEx@36 @ 0x69AF1A4A (_SHGetComparisonInfoEx@36.c)
 */

int __userpurge CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@<eax>(
        void *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        struct ICondition **a5)
{
  int Instance; // esi
  const unsigned __int16 *v7; // esi
  int v8; // eax
  int (__thiscall *v9)(_DWORD, _DWORD **, GUID *, enum tagCONDITION_OPERATION *); // esi
  const struct _GUID *v11; // [esp+0h] [ebp-84h]
  const struct _GUID *v12; // [esp+0h] [ebp-84h]
  struct IConditionFactory2 *v13; // [esp+0h] [ebp-84h]
  void **v14; // [esp+4h] [ebp-80h]
  void **v15; // [esp+4h] [ebp-80h]
  struct ICondition **v16; // [esp+4h] [ebp-80h]
  struct tagPROPVARIANT v17; // [esp+10h] [ebp-74h] BYREF
  struct _tagpropertykey v18; // [esp+20h] [ebp-64h] BYREF
  PROPVARIANT propvarIn; // [esp+34h] [ebp-50h] BYREF
  unsigned __int16 *v20; // [esp+44h] [ebp-40h] BYREF
  int v21; // [esp+48h] [ebp-3Ch]
  int v22; // [esp+4Ch] [ebp-38h]
  char *v23; // [esp+50h] [ebp-34h] BYREF
  int v24; // [esp+54h] [ebp-30h]
  int v25; // [esp+58h] [ebp-2Ch]
  enum tagCONDITION_TYPE v26; // [esp+5Ch] [ebp-28h] BYREF
  struct IEnumUnknown v27; // [esp+60h] [ebp-24h] BYREF
  struct ICondition v28; // [esp+64h] [ebp-20h] BYREF
  struct IObjectArray *v29; // [esp+68h] [ebp-1Ch] BYREF
  enum tagCONDITION_OPERATION v30; // [esp+6Ch] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+70h] [ebp-14h] BYREF
  int v32; // [esp+80h] [ebp-4h]

  ppv[0] = a1;
  a3->lpVtbl = 0;
  if ( a1 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    a1 = ppv[0];
  }
  v32 = 0;
  if ( a1
    || (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv),
        Instance = CoCreateInstance(
                     &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                     0,
                     1u,
                     &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                     ppv),
        Instance >= 0) )
  {
    Instance = ((int (__thiscall *)(_DWORD, _DWORD **, enum tagCONDITION_TYPE *))(*a2)[8])((*a2)[8], a2, &v26);
    if ( Instance >= 0 )
    {
      if ( v26 == CT_LEAF_CONDITION )
      {
        propvarIn.vt = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        LOBYTE(v32) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
        v21 = -1;
        v22 = -1;
        Instance = SHGetComparisonInfoEx(a2, (int)&v30, (int)&propvarIn, 0, (unsigned int)&v20, 0, 0, 0);
        if ( Instance >= 0 )
        {
          v7 = PropVariantToStringWithDefault(&propvarIn, &pszSubIdList);
          v23 = 0;
          v24 = 0;
          v25 = 0;
          LOBYTE(v32) = 3;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
          v24 = -1;
          v25 = -1;
          if ( CPL_MakeSearchTextTokens(v7, 1, &v23) < 0 )
          {
            v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct ICondition *))**a2)(
                   **a2,
                   a2,
                   &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   a3);
          }
          else
          {
            v17.vt = 31;
            v17.lVal = (LONG)v23;
            v8 = SHCreateLeafConditionEx(
                   &v18,
                   v30,
                   &v17,
                   0,
                   v20,
                   0,
                   0,
                   0,
                   (struct IConditionFactory2 *)ppv[0],
                   &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   (void **)&a3->lpVtbl);
          }
          Instance = v8;
          LOBYTE(v32) = 4;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
        }
        LOBYTE(v32) = 5;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
        PropVariantClear(&propvarIn);
      }
      else if ( (unsigned int)v26 < CT_NOT_CONDITION )
      {
        v29 = 0;
        LOBYTE(v32) = 6;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v29);
        Instance = CEnumerableObjectCollection::CreateInstance(&v29, v11, v14);
        if ( Instance >= 0 )
        {
          v30 = COP_IMPLICIT;
          LOBYTE(v32) = 7;
          v9 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, enum tagCONDITION_OPERATION *))(*a2)[9];
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
          Instance = v9(v9, a2, &_GUID_00000100_0000_0000_c000_000000000046, &v30);
          if ( Instance >= 0 )
          {
            v27.__vftable = 0;
            LOBYTE(v32) = 8;
            do
            {
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
              if ( SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, v30, &v27, v12, v15) < 0 )
                break;
              v28.lpVtbl = 0;
              LOBYTE(v32) = 9;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
              Instance = CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(&v28, v13, v16);
              if ( Instance >= 0 )
                Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, const IID *const, void **), struct IObjectArray *, struct IConditionVtbl *))v29->lpVtbl[1].QueryInterface)(
                             v29->lpVtbl[1].QueryInterface,
                             v29,
                             v28.lpVtbl);
              LOBYTE(v32) = 8;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
            }
            while ( Instance >= 0 );
            if ( Instance >= 0 )
            {
              Instance = SHCreateAndOrConditionEx(
                           v26,
                           v29,
                           (struct IConditionFactory2 *)ppv[0],
                           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           (void **)&a3->lpVtbl);
              if ( Instance < 0 )
                a3->lpVtbl = 0;
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v29);
      }
      else
      {
        Instance = -2147467259;
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
