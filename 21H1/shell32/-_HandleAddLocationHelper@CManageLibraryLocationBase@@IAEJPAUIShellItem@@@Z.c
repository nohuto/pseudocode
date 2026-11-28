/*
 * XREFs of ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0D41 (-_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsNetworkItem@@YGHPAUIShellItem@@@Z @ 0x69AAFFC6 (-IsNetworkItem@@YGHPAUIShellItem@@@Z.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 *     ?GetLocationType@@YG?AW4LOCATION_TYPE@@PAUIShellItem@@@Z @ 0x69C9F61D (-GetLocationType@@YG-AW4LOCATION_TYPE@@PAUIShellItem@@@Z.c)
 *     ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D (-LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69C9FCDC (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA035B (-_AddItemToView@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IAEHW4SAVE_LOCATION_TYPE@@@Z @ 0x69CA125B (-_HasDefaultSaveInView@CManageLibraryLocationBase@@IAEHW4SAVE_LOCATION_TYPE@@@Z.c)
 *     _ShowUnindexableLocationDialog@16 @ 0x69CA5EE9 (_ShowUnindexableLocationDialog@16.c)
 *     ?RunTask@CManageLibraryTaskBase@@QAEJXZ @ 0x69CA70E7 (-RunTask@CManageLibraryTaskBase@@QAEJXZ.c)
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SGJPAUHWND__@@PAUIShellItem@@IIPAPAV1@@Z @ 0x69CA7A4A (-s_CreateInstance@CCheckLocationIndexedTask@@SGJPAUHWND__@@PAUIShellItem@@IIPAPAV1@@Z.c)
 */

CBaseDlg *__thiscall CManageLibraryLocationBase::_HandleAddLocationHelper(
        struct IShellItem *this,
        struct IFolderView2 *a2)
{
  BOOL v3; // esi
  struct IFolderView2 *v4; // edi
  CBaseDlg *v5; // esi
  int v6; // eax
  int v7; // edi
  __int64 v8; // rax
  CBaseDlg *v9; // eax
  enum _SIGDN v10; // ecx
  CBaseDlg *v11; // esi
  HWND v12; // eax
  struct IShellItemVtbl *lpVtbl; // eax
  struct IShellItem *v15; // [esp-Ch] [ebp-238h]
  struct IShellItem *v16; // [esp-8h] [ebp-234h]
  uintptr_t v17; // [esp-8h] [ebp-234h]
  unsigned int v18; // [esp+0h] [ebp-22Ch]
  struct CCheckLocationIndexedTask **v19; // [esp+4h] [ebp-228h]
  CBaseDlg *v20; // [esp+14h] [ebp-218h] BYREF
  WCHAR cText[262]; // [esp+18h] [ebp-214h] BYREF

  v3 = 0;
  v4 = a2;
  if ( ((int)this[5].lpVtbl & 1) == 0 || !IsNetworkItem(a2) )
  {
    v16 = this;
    v15 = this;
    ((void (__thiscall *)(struct IShellItem *))this->lpVtbl[2].QueryInterface)(this);
    if ( CCheckLocationIndexedTask::s_CreateInstance((HWND)v15, v16, (unsigned int)&v20, v18, v19) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v5 = v20;
      v6 = CManageLibraryTaskBase::RunTask(v20);
      v3 = 1;
      if ( v6 != -2147023673 )
      {
        if ( v6 != 1
          || (v7 = *((_DWORD *)v5 + 7),
              v8 = ((__int64 (__thiscall *)(struct IShellItem *))this->lpVtbl[2].QueryInterface)(this),
              HIDWORD(v17) = v7,
              v4 = a2,
              LODWORD(v17) = a2,
              ShowUnindexableLocationDialog(v17, v8, SHIDWORD(v8)) != 1) )
        {
          v3 = 0;
        }
      }
      CBaseDlg::Release(v20);
    }
  }
  if ( v3 )
    return (CBaseDlg *)-2147023673;
  v9 = (CBaseDlg *)CManageLibraryLocationBase::_AddItemToView((CManageLibraryLocationBase *)this, v4);
  v11 = v9;
  v20 = v9;
  if ( v9 != (CBaseDlg *)1 )
  {
    if ( (int)v9 < 0 )
      return v11;
    if ( !CManageLibraryLocationBase::_HasDefaultSaveInView(this, 0) )
      CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (int)v4, 0, 0);
    if ( !CManageLibraryLocationBase::_HasDefaultSaveInView(this, 1) )
      CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (int)v4, (void *)1, 0);
    if ( this[74].lpVtbl < (struct IShellItemVtbl *)0x20 )
      this[(int)this[74].lpVtbl++ + 10].lpVtbl = (struct IShellItemVtbl *)GetLocationType(v4);
    lpVtbl = this->lpVtbl;
    this[6].lpVtbl = (struct IShellItemVtbl *)1;
    ((void (__thiscall *)(struct IShellItem *))lpVtbl->GetAttributes)(this);
    return v20;
  }
  if ( LoadCustomMessageForItem(
         (va_list)v4,
         g_hinst,
         0,
         (struct IShellItem *)0x8781,
         v10,
         cText,
         v18,
         (unsigned __int16 *)v19) >= 0 )
  {
    v12 = (HWND)((int (__thiscall *)(struct IShellItem *))this->lpVtbl[2].QueryInterface)(this);
    _ShellMessageBoxW(g_hinst, v12, cText, (LPCWSTR)0x8772, 0x30u);
    return v20;
  }
  return v11;
}
