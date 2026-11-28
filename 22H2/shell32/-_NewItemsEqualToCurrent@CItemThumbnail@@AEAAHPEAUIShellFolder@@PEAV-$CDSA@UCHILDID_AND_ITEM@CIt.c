/*
 * XREFs of ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x18030DF00
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x18030CED0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x18007F7F0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::_NewItemsEqualToCurrent(__int64 a1, IUnknown *a2, HDSA *a3)
{
  unsigned int v6; // edi
  int *v7; // rax
  int v8; // ebx
  int v9; // ecx
  int i; // esi
  _QWORD **ItemPtr; // rax
  const struct _ITEMIDLIST_RELATIVE *v12; // r12
  _QWORD *v13; // rax
  const struct _ITEMIDLIST_RELATIVE *v14; // r13
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  struct IShellFolder *v17; // [rsp+38h] [rbp-48h] BYREF
  VARIANT var2; // [rsp+40h] [rbp-40h] BYREF
  VARIANT var1; // [rsp+58h] [rbp-28h] BYREF

  v6 = 0;
  v7 = *(int **)(a1 + 80);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  if ( *a3 )
    v9 = *(_DWORD *)*a3;
  else
    v9 = 0;
  if ( v9 == v8 && SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    if ( ILIsEqual(ppidl, *(LPCITEMIDLIST *)(a1 + 64)) )
    {
      v17 = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellFolder **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v17) >= 0 )
      {
        for ( i = 0; i < v8; ++i )
        {
          ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 80), i);
          v12 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(_QWORD *))(*ItemPtr[1] + 24LL))(ItemPtr[1]);
          v13 = g_pfn_DSA_GetItemPtr(*a3, i);
          v14 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 24LL))(*v13);
          v6 = 0;
          if ( (unsigned int)SHCompareIDs(v17, 0x10000000LL, v12, v14, 0LL) )
            break;
          memset(&var1, 0, sizeof(var1));
          if ( ((int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, const PROPERTYKEY *, VARIANT *))v17->lpVtbl[1].EnumObjects)(
                 v17,
                 v12,
                 &PKEY_DateModified,
                 &var1) < 0 )
            break;
          memset(&var2, 0, sizeof(var2));
          if ( ((int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, const PROPERTYKEY *, VARIANT *))v17->lpVtbl[1].EnumObjects)(
                 v17,
                 v14,
                 &PKEY_DateModified,
                 &var2) >= 0 )
          {
            LOBYTE(v6) = VariantCompare(&var1, &var2) == 0;
            VariantClear(&var2);
          }
          VariantClear(&var1);
          if ( !v6 )
            break;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
    }
    CoTaskMemFree(ppidl);
  }
  return v6;
}
