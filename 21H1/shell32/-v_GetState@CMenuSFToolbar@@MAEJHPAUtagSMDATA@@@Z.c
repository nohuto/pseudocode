/*
 * XREFs of ?v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z @ 0x69CE6690
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

int __thiscall CMenuSFToolbar::v_GetState(CMenuSFToolbar *this, unsigned int a2, struct tagSMDATA *a3)
{
  unsigned int ButtonCmd; // eax
  unsigned int v5; // eax
  struct IBDATA *v6; // eax
  _DWORD *v7; // esi
  unsigned __int16 *v8; // esi
  IShellFolder *v9; // ecx
  IUnknown *v10; // ecx
  LPARAM v12; // [esp+0h] [ebp-10h]

  ButtonCmd = a2;
  a3->dwMask = 1;
  if ( a2 == -1 )
  {
    v5 = SendMessageW((HWND)*((_DWORD *)this - 23), 0x447u, 0LL, v12);
    ButtonCmd = GetButtonCmd(*((HWND *)this - 23), v5);
  }
  v6 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 256), ButtonCmd, 0);
  if ( !v6 )
    return -2147467259;
  v7 = (_DWORD *)*((_DWORD *)v6 + 4);
  v8 = v7 ? (unsigned __int16 *)*v7 : 0;
  IBDATA::Release(v6);
  if ( !v8 )
    return -2147467259;
  v9 = (IShellFolder *)*((_DWORD *)this - 26);
  a3->psf = v9;
  if ( v9 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))v9->lpVtbl->AddRef)(
      v9->lpVtbl->AddRef,
      v9);
  a3->pidlFolder = ILClone(*((LPCITEMIDLIST *)this - 27));
  a3->pidlItem = (LPITEMIDLIST)ILCloneCB(*v8, v8, (int)v8);
  a3->uIdParent = *(_DWORD *)(*((_DWORD *)this + 5) + 132);
  v10 = *((_DWORD *)this + 5) != 0 ? (IUnknown *)(*((_DWORD *)this + 5) + 60) : 0;
  a3->punk = v10;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v10->AddRef)(v10->AddRef, v10);
  return 0;
}
