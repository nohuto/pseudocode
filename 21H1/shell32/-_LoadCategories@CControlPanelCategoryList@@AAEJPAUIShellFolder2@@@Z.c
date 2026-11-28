/*
 * XREFs of ?_LoadCategories@CControlPanelCategoryList@@AAEJPAUIShellFolder2@@@Z @ 0x698A9B7B
 * Callers:
 *     ?EnsureLoaded@CControlPanelCategoryList@@UAEJXZ @ 0x698A5670 (-EnsureLoaded@CControlPanelCategoryList@@UAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Next@CControlPanelCategoryEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698A9C40 (-Next@CControlPanelCategoryEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z @ 0x698AA268 (-AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelCategoryList::_LoadCategories(CControlPanelCategoryList *this, struct IShellFolder2 *a2)
{
  int v2; // ebx
  CControlPanelItemListBase *v3; // ebx
  int (*v4)(CControlPanelCategoryEnum *__hidden, unsigned int, struct _ITEMID_CHILD **, unsigned int *); // esi
  uintptr_t StackCookie; // [esp+14h] [ebp-14h] BYREF
  CControlPanelCategoryEnum *v8; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v9; // [esp+20h] [ebp-8h] BYREF

  HIDWORD(StackCookie) = this;
  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, HWND, SHCONTF, IEnumIDList **), struct IShellFolder2 *, _DWORD, int, CControlPanelCategoryEnum **))a2->lpVtbl->EnumObjects)(
         a2->lpVtbl->EnumObjects,
         a2,
         0,
         96,
         &v8);
  if ( !v2 )
  {
    v3 = (CControlPanelItemListBase *)HIDWORD(StackCookie);
    while ( 1 )
    {
      v4 = *(int (**)(CControlPanelCategoryEnum *__hidden, unsigned int, struct _ITEMID_CHILD **, unsigned int *))(*(_DWORD *)v8 + 12);
      if ( v4 == CControlPanelCategoryEnum::Next
         ? CControlPanelCategoryEnum::Next(v8, 1u, (struct _ITEMID_CHILD **)&StackCookie + 1, &v9)
         : ((int (__thiscall *)(_DWORD, CControlPanelCategoryEnum *, int, char *, unsigned int *))v4)(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             1,
             (char *)&StackCookie + 4,
             &v9) )
      {
        break;
      }
      CControlPanelItemListBase::AppendItem(v3, a2, (struct _ITEMID_CHILD *)HIDWORD(StackCookie), 0);
      CoTaskMemFree((LPVOID)HIDWORD(StackCookie));
    }
    (*(void (__thiscall **)(_DWORD, CControlPanelCategoryEnum *))(*(_DWORD *)v8 + 8))(
      *(_DWORD *)(*(_DWORD *)v8 + 8),
      v8);
    return 0;
  }
  return v2;
}
