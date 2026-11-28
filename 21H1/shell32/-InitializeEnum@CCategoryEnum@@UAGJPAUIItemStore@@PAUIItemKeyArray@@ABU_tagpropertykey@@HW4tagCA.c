/*
 * XREFs of ?InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PAUIViewStateInfo@@@Z @ 0x69AC3500
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z @ 0x698BE440 (-IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CategorizeItems@CCategoryEnum@@AAEJXZ @ 0x69AC3C96 (-_CategorizeItems@CCategoryEnum@@AAEJXZ.c)
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AAEJXZ @ 0x69AC40B3 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AAEJXZ.c)
 */

HRESULT __stdcall CCategoryEnum::InitializeEnum(
        int a1,
        IUnknown *a2,
        void *a3,
        const void *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        void *a9)
{
  int v9; // eax
  void *v10; // edi
  HRESULT result; // eax
  const struct _tagpropertykey *v12; // [esp+0h] [ebp-18h]
  void *v13; // [esp+10h] [ebp-8h] BYREF

  qmemcpy((void *)(a1 + 20), a4, 0x14u);
  v13 = a3;
  v9 = IsMultiValueProperty(v12);
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 40) = v9;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))a2->AddRef)(a2->AddRef, a2);
  v10 = v13;
  *(_DWORD *)(a1 + 16) = v13;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
  *(_DWORD *)(a1 + 44) = a6;
  *(_DWORD *)(a1 + 48) = a7;
  *(_DWORD *)(a1 + 52) = a8;
  *(_DWORD *)(a1 + 60) = a5;
  if ( a9 )
  {
    *(_DWORD *)(a1 + 96) = a9;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a9 + 4))(*(_DWORD *)(*(_DWORD *)a9 + 4), a9);
  }
  result = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 84));
  if ( result >= 0 )
  {
    result = SHBindToObject(
               0,
               *(LPCITEMIDLIST *)(a1 + 84),
               0,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               (void **)(a1 + 88));
    if ( result >= 0 )
    {
      result = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v10 + 12))(
                 *(_DWORD *)(*(_DWORD *)v10 + 12),
                 v10,
                 &v13);
      if ( result >= 0 )
      {
        if ( v13 )
        {
          result = CCategoryEnum::_CategorizeItems((CCategoryEnum *)(a1 - 12));
          if ( result >= 0 )
            return CCategoryEnum::_CreateNonCategorizedItemsDPA((CCategoryEnum *)(a1 - 12));
        }
      }
    }
  }
  return result;
}
