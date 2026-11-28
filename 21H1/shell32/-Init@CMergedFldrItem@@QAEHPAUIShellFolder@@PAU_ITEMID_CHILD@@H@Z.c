/*
 * XREFs of ?Init@CMergedFldrItem@@QAEHPAUIShellFolder@@PAU_ITEMID_CHILD@@H@Z @ 0x69B6424A
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AAEHXZ @ 0x69B65BA0 (-_AcquireObjects@CMergedFolder@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CMergedFldrItem::Init(CMergedFldrItem *this, struct IShellFolder *a2, struct _ITEMID_CHILD *a3, int a4)
{
  int v5; // ebx
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-210h] BYREF
  WCHAR psz[260]; // [esp+14h] [ebp-20Ch] BYREF

  pidl = (LPCITEMIDLIST)a3;
  v5 = 0;
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 3) = a4;
  *(_DWORD *)this = 537395200;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *), struct IShellFolder *, int, LPCITEMIDLIST *, CMergedFldrItem *))a2->lpVtbl->GetAttributesOf)(
         a2->lpVtbl->GetAttributesOf,
         a2,
         1,
         &pidl,
         this) >= 0
    && DisplayNameOfW(
         (CControlPanelCategoryFolder *)a2,
         (const struct _ITEMID_CHILD *)pidl,
         (enum CPVIEW)32769,
         psz,
         0x104u) >= 0 )
  {
    return Str_SetPtrW((LPWSTR *)this + 1, psz);
  }
  return v5;
}
