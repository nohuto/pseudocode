/*
 * XREFs of ?SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21420
 * Callers:
 *     ?CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG3PAPAUICondition@@@Z @ 0x69A20370 (-CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG.c)
 *     ?SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z @ 0x69A444E0 (-SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z.c)
 *     ?_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z @ 0x69AAAA21 (-_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21530 (-SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_G.c)
 */

int __stdcall SHCombineMultipleConditionsEx(
        enum tagCONDITION_TYPE a1,
        struct ICondition **a2,
        unsigned int a3,
        struct IConditionFactory2 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v6; // edi
  unsigned int v7; // ebx
  unsigned int v8; // eax
  int v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-24h]
  void **v12; // [esp+4h] [ebp-20h]
  unsigned int v13; // [esp+18h] [ebp-Ch]
  struct IObjectArray *v14; // [esp+1Ch] [ebp-8h] BYREF

  v6 = -2147024809;
  if ( (unsigned int)a1 <= CT_OR_CONDITION )
  {
    v6 = CEnumerableObjectCollection::CreateInstance(&v14, v11, v12);
    if ( v6 >= 0 )
    {
      v7 = 0;
      v8 = 0;
      v13 = 0;
      do
      {
        if ( v8 >= a3 )
          break;
        if ( a2[v8] )
        {
          v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, const IID *const, void **), struct IObjectArray *, struct ICondition *))v14->lpVtbl[1].QueryInterface)(
                 v14->lpVtbl[1].QueryInterface,
                 v14,
                 a2[v8]);
          v8 = v13;
          if ( v6 >= 0 )
            ++v7;
        }
        v13 = ++v8;
      }
      while ( v6 >= 0 );
      if ( v6 < 0 )
        goto LABEL_16;
      if ( v7 == 1 )
      {
        v9 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, _DWORD, const struct _GUID *, void **))v14->lpVtbl->GetAt)(
               v14->lpVtbl->GetAt,
               v14,
               0,
               a5,
               a6);
      }
      else
      {
        if ( v7 <= 1 )
        {
          v6 = -2147024809;
          goto LABEL_16;
        }
        v9 = SHCreateAndOrConditionEx(a1, v14, a4, a5, a6);
      }
      v6 = v9;
LABEL_16:
      ((void (__thiscall *)(ULONG (__stdcall *)(IObjectArray *), struct IObjectArray *))v14->lpVtbl->Release)(
        v14->lpVtbl->Release,
        v14);
    }
  }
  return v6;
}
