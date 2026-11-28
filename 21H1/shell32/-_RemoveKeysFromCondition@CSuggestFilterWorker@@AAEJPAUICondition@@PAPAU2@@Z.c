/*
 * XREFs of ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z @ 0x69B43C25
 * Callers:
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z @ 0x69B43C25 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z @ 0x69B43E49 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21530 (-SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_G.c)
 *     ??$NextObject@UICondition@@@@YGJPAUIEnumUnknown@@PAPAUICondition@@@Z @ 0x69A5C1F6 (--$NextObject@UICondition@@@@YGJPAUIEnumUnknown@@PAPAUICondition@@@Z.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z @ 0x69B43C25 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z.c)
 */

HRESULT __thiscall CSuggestFilterWorker::_RemoveKeysFromCondition(
        CSuggestFilterWorker *this,
        struct ICondition *a2,
        struct ICondition **a3)
{
  HRESULT Instance; // edi
  struct IConditionVtbl *lpVtbl; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, PROPERTYKEY *); // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-58h]
  void **v8; // [esp+4h] [ebp-54h]
  void *v10; // [esp+18h] [ebp-40h] BYREF
  struct ICondition *v11; // [esp+1Ch] [ebp-3Ch] BYREF
  struct IObjectArray *v12; // [esp+20h] [ebp-38h] BYREF
  PCWSTR pszName; // [esp+24h] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+28h] [ebp-30h] BYREF
  PROPERTYKEY ppropkey; // [esp+38h] [ebp-20h] BYREF
  unsigned int v16; // [esp+4Ch] [ebp-Ch] BYREF
  enum tagCONDITION_TYPE v17; // [esp+50h] [ebp-8h] BYREF

  *a3 = 0;
  Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, CONDITION_TYPE *), struct ICondition *, enum tagCONDITION_TYPE *))a2->lpVtbl->GetConditionType)(
               a2->lpVtbl->GetConditionType,
               a2,
               &v17);
  if ( Instance >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    if ( v17 == CT_LEAF_CONDITION )
    {
      Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, LPWSTR *, CONDITION_OPERATION *, PROPVARIANT *), struct ICondition *, PCWSTR *, unsigned int *, PROPVARIANT *))lpVtbl->GetComparisonInfo)(
                   lpVtbl->GetComparisonInfo,
                   a2,
                   &pszName,
                   &v16,
                   &pvar);
      if ( Instance >= 0 )
      {
        Instance = PSGetPropertyKeyFromName(pszName, &ppropkey);
        if ( Instance >= 0 )
        {
          v5 = *(int (__thiscall **)(_DWORD, _DWORD, PROPERTYKEY *))(**((_DWORD **)this + 20) + 28);
          Instance = v5(v5, *((_DWORD *)this + 20), &ppropkey);
          if ( Instance == 1 && !operator==((char *)this + 84, &ppropkey) )
            Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, ICondition **), struct ICondition *, struct ICondition **))a2->lpVtbl->Clone)(
                         a2->lpVtbl->Clone,
                         a2,
                         a3);
        }
        CoTaskMemFree((LPVOID)pszName);
        PropVariantClear(&pvar);
      }
    }
    else
    {
      Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, const IID *const, void **), struct ICondition *, GUID *, void **))lpVtbl->GetSubConditions)(
                   lpVtbl->GetSubConditions,
                   a2,
                   &_GUID_00000100_0000_0000_c000_000000000046,
                   &v10);
      if ( Instance >= 0 )
      {
        Instance = CEnumerableObjectCollection::CreateInstance(&v12, v7, v8);
        if ( Instance >= 0 )
        {
          while ( !NextObject<ICondition>(v10, &v11) )
          {
            if ( !CSuggestFilterWorker::_RemoveKeysFromCondition(this, v11, (struct ICondition **)&pszName) && pszName )
            {
              ((void (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, const IID *const, void **), struct IObjectArray *, PCWSTR))v12->lpVtbl[1].QueryInterface)(
                v12->lpVtbl[1].QueryInterface,
                v12,
                pszName);
              (*(void (__thiscall **)(_DWORD, PCWSTR))(*(_DWORD *)pszName + 8))(
                *(_DWORD *)(*(_DWORD *)pszName + 8),
                pszName);
            }
            ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v11->lpVtbl->Release)(
              v11->lpVtbl->Release,
              v11);
          }
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))v12->lpVtbl->GetCount)(
                 v12->lpVtbl->GetCount,
                 v12,
                 &v16) >= 0
            && v16 )
          {
            Instance = CoCreateInstance(
                         &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                         0,
                         1u,
                         &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                         (LPVOID *)&pszName);
            if ( Instance >= 0 )
            {
              Instance = SHCreateAndOrConditionEx(
                           v17,
                           v12,
                           (struct IConditionFactory2 *)pszName,
                           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           (void **)a3);
              (*(void (__thiscall **)(_DWORD, PCWSTR))(*(_DWORD *)pszName + 8))(
                *(_DWORD *)(*(_DWORD *)pszName + 8),
                pszName);
            }
          }
          else
          {
            Instance = 1;
          }
          ((void (__thiscall *)(ULONG (__stdcall *)(IObjectArray *), struct IObjectArray *))v12->lpVtbl->Release)(
            v12->lpVtbl->Release,
            v12);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
    }
  }
  return Instance;
}
