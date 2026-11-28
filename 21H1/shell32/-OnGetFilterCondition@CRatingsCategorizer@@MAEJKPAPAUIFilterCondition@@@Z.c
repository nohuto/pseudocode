/*
 * XREFs of ?OnGetFilterCondition@CRatingsCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82880
 * Callers:
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A824B0 (-OnGetCategoryDescription@CRatingsCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z @ 0x69A80C7C (-CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z.c)
 *     ?SimpleRatingToFilterCondition@@YGJIW4PROPDESC_FORMAT_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x69BBA46C (-SimpleRatingToFilterCondition@@YGJIW4PROPDESC_FORMAT_FLAGS@@PAPAUIFilterCondition@@@Z.c)
 */

HRESULT __thiscall CRatingsCategorizer::OnGetFilterCondition(
        CRatingsCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3)
{
  HRESULT UnspecifiedFilter; // edi
  enum PROPDESC_FORMAT_FLAGS v5; // [esp+0h] [ebp-30h]
  struct IFilterCondition **v6; // [esp+4h] [ebp-2Ch]
  __int16 v8[4]; // [esp+10h] [ebp-20h] BYREF
  const wchar_t *v9; // [esp+18h] [ebp-18h]
  void *v10; // [esp+20h] [ebp-10h] BYREF
  struct ICondition *v11; // [esp+24h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+28h] [ebp-8h] BYREF

  if ( a2 != -10 )
    return SimpleRatingToFilterCondition((unsigned int)a3, v5, v6);
  UnspecifiedFilter = CoCreateInstance(
                        &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                        0,
                        1u,
                        &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                        &ppv);
  if ( UnspecifiedFilter >= 0 )
  {
    v8[0] = 31;
    v9 = L"=0";
    UnspecifiedFilter = (*(int (__thiscall **)(_DWORD, LPVOID, const PROPERTYKEY *, _DWORD, __int16 *, const wchar_t *, const WCHAR *, _DWORD, _DWORD, _DWORD, _DWORD, GUID *, void **))(*(_DWORD *)ppv + 56))(
                          *(_DWORD *)(*(_DWORD *)ppv + 56),
                          ppv,
                          &PKEY_Rating,
                          0,
                          v8,
                          L"System.StructuredQueryType.Implicit.System.Rating",
                          &pszSubIdList,
                          0,
                          0,
                          0,
                          0,
                          &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                          &v10);
    if ( UnspecifiedFilter >= 0 )
    {
      UnspecifiedFilter = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int, _DWORD, GUID *, struct ICondition **))(*(_DWORD *)ppv + 60))(
                            *(_DWORD *)(*(_DWORD *)ppv + 60),
                            ppv,
                            v10,
                            1,
                            0,
                            &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                            &v11);
      if ( UnspecifiedFilter >= 0 )
      {
        UnspecifiedFilter = CBaseCategorizer::CreateUnspecifiedFilter(this, v11, a3);
        ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v11->lpVtbl->Release)(
          v11->lpVtbl->Release,
          v11);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return UnspecifiedFilter;
}
