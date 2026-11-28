/*
 * XREFs of _SHCreateFilterFromFullText@20 @ 0x69A665F0
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QAEJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider@@@Z @ 0x698D36E3 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QAEJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider.c)
 *     _CreateConditionFromFullText@12 @ 0x69A641BE (_CreateConditionFromFullText@12.c)
 *     ?DoesProviderApply@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@PAH@Z @ 0x69CFC2D0 (-DoesProviderApply@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21530 (-SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_G.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 *     ?TextWithLocaleToCondition@@YGJPBGKPAPAUICondition@@@Z @ 0x69A6080E (-TextWithLocaleToCondition@@YGJPBGKPAPAUICondition@@@Z.c)
 *     ?_AddConditionAttribute@@YGJPAUICondition@@PBG@Z @ 0x69A609AA (-_AddConditionAttribute@@YGJPAUICondition@@PBG@Z.c)
 *     _ExpandWordWheelCondition@28 @ 0x69CC29DB (_ExpandWordWheelCondition@28.c)
 */

int __stdcall SHCreateFilterFromFullText(_DWORD *a1, const OLECHAR *a2, void *a3, IID *a4, void **a5)
{
  int v5; // edi
  unsigned __int16 KeyboardLayout; // ax
  int Instance; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-74h]
  unsigned int v10; // [esp+0h] [ebp-74h]
  const struct _GUID *v11; // [esp+0h] [ebp-74h]
  void **v12; // [esp+4h] [ebp-70h]
  struct ICondition **v13; // [esp+4h] [ebp-70h]
  const struct _GUID *v14; // [esp+4h] [ebp-70h]
  void *v15; // [esp+20h] [ebp-54h] BYREF
  void *v16; // [esp+24h] [ebp-50h] BYREF
  struct IObjectArray *v17; // [esp+28h] [ebp-4Ch] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-48h] BYREF
  void *v19; // [esp+30h] [ebp-44h] BYREF
  _BYTE v20[20]; // [esp+34h] [ebp-40h] BYREF
  _BYTE v21[20]; // [esp+48h] [ebp-2Ch] BYREF
  _BYTE v22[20]; // [esp+5Ch] [ebp-18h] BYREF

  *a5 = 0;
  v5 = CEnumerableObjectCollection::CreateInstance(&v17, v9, v12);
  if ( v5 >= 0 )
  {
    KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
    v5 = TextWithLocaleToCondition(KeyboardLayout, (int)a3, (const unsigned __int16 *)&v15, v10, v13);
    if ( v5 >= 0 )
    {
      v5 = CoCreateInstance(
             &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
             0,
             1u,
             &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
             &ppv);
      if ( v5 >= 0 )
      {
        qmemcpy(v20, a1, sizeof(v20));
        qmemcpy(v21, &PKEY_DateModified, sizeof(v21));
        qmemcpy(v22, &PKEY_Size, sizeof(v22));
        v5 = ExpandWordWheelCondition(v20, 3, v15, ppv, 0, 0, &v16);
        if ( !v5 )
        {
          v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, const IID *const, void **), struct IObjectArray *, void *))v17->lpVtbl[1].QueryInterface)(
                 v17->lpVtbl[1].QueryInterface,
                 v17,
                 v16);
          if ( v5 >= 0 )
          {
            v5 = SHCreateAndOrConditionEx(
                   CT_AND_CONDITION,
                   v17,
                   (struct IConditionFactory2 *)ppv,
                   &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v19);
            if ( v5 >= 0 )
            {
              v5 = _AddConditionAttribute((_DWORD **)v19, a3);
              if ( v5 >= 0 )
              {
                if ( a1[4] == 5 && IsEqualGUID(v11, v14) )
                  Instance = CFilterCondition::s_CreateInstance(a2, 0, a1, 7, (_DWORD **)v19, a4, a5);
                else
                  Instance = CFilterCondition::s_CreateInstance(a2, 0, a1, 6, (_DWORD **)v19, a4, a5);
                v5 = Instance;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IObjectArray *), struct IObjectArray *))v17->lpVtbl->Release)(
      v17->lpVtbl->Release,
      v17);
  }
  return v5;
}
