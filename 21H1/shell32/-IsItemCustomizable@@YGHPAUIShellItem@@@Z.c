/*
 * XREFs of ?IsItemCustomizable@@YGHPAUIShellItem@@@Z @ 0x698DBE20
 * Callers:
 *     ?_CachedIsCustomizable@CDefView@@AAEHXZ @ 0x69948BD1 (-_CachedIsCustomizable@CDefView@@AAEHXZ.c)
 *     ?_IsCustomizable@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AAE3EC (-_IsCustomizable@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsNonCustomizableKnownFolder@@YGHPBG@Z @ 0x698DBF9D (-IsNonCustomizableKnownFolder@@YGHPBG@Z.c)
 *     _PathIsSystemDrive@4 @ 0x698DC08B (_PathIsSystemDrive@4.c)
 *     ?IsItemTopViewAware@@YGHPAUIShellItem@@@Z @ 0x698DC0AD (-IsItemTopViewAware@@YGHPAUIShellItem@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IsItemCustomizable(IUnknown *this)
{
  int v2; // edi
  struct IShellItem *v4; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v5; // [esp+0h] [ebp-20h]
  void *ppv; // [esp+Ch] [ebp-14h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-10h] BYREF
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  int v9; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  if ( !SHRestrictionLookup(
          1073741876,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber)
    && !SHRestrictionLookup(
          1073741832,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber)
    && !SHRestrictionLookup(
          1073741833,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber)
    && !IsItemTopViewAware(v4) )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, int *))this->__vftable[2].QueryInterface)(
           this->__vftable[2].QueryInterface,
           this,
           1883242496,
           &v9) >= 0
      && (v9 & 0x70400000) == 0x70000000 )
    {
      v2 = 1;
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, LPVOID *))this->__vftable[1].Release)(
             this->__vftable[1].Release,
             this,
             -2147123200,
             &pv) < 0 )
        goto LABEL_11;
      if ( PathIsSystemDrive((LPCWSTR)pv) || IsNonCustomizableKnownFolder(v5) )
        v2 = 0;
      CoTaskMemFree(pv);
      if ( v2 )
      {
LABEL_11:
        if ( SHGetIDListFromObject(this, &ppidl) >= 0 )
        {
          v2 = 0;
          if ( SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0 )
          {
            v2 = 1;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return v2;
}
