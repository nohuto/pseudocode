/*
 * XREFs of ?Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z @ 0x698CECC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AAEHXZ @ 0x698CEF1D (-_CanAutoExpand@CMenuBand@@AAEHXZ.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AAEXXZ @ 0x698CFC3F (-_SetDefaultAutoExpandState@CMenuBand@@AAEXXZ.c)
 *     ?_CallCB@CMenuBand@@AAEJKIJ@Z @ 0x698CFC8F (-_CallCB@CMenuBand@@AAEJKIJ@Z.c)
 *     ?_Initialize@CMenuBand@@AAEJK@Z @ 0x698D0D8B (-_Initialize@CMenuBand@@AAEJK@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

int __userpurge CMenuBand::Initialize@<eax>(
        struct IUnknown *a1@<esi>,
        CMenuBand *this,
        struct IShellMenuCallback *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // ebx
  IUnknown **v7; // esi
  struct IUnknown *v10; // [esp+0h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-4h]

  v6 = a6;
  if ( (a6 & 0x70000000) == 0 )
    v6 = a6 | 0x10000000;
  v11 = CMenuBand::_Initialize((CMenuBand *)((char *)this - 60), v6);
  if ( v11 >= 0 )
  {
    if ( a5 != -1 )
      *((_DWORD *)this + 19) = a5;
    if ( *((_DWORD *)this + 18) != -1 )
      *((_DWORD *)this + 18) = a4;
    if ( a3 )
    {
      v7 = (IUnknown **)((char *)this + 100);
      if ( !SHIsSameObject(a1, v10) )
      {
        if ( *((_DWORD *)this - 14) && (*((_BYTE *)this + 128) & 1) != 0 && (v6 & 0x10000) == 0 )
          IUnknown_SetSite(*v7, 0);
        SafeRelease<IBrowserProgressSessionProvider>((int *)this + 25);
        *v7 = (IUnknown *)a3;
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellMenuCallback *), struct IShellMenuCallback *))a3->lpVtbl->AddRef)(
          a3->lpVtbl->AddRef,
          a3);
        if ( *((_DWORD *)this - 14) && (*((_BYTE *)this + 128) & 1) != 0 && (v6 & 0x10000) == 0 )
          IUnknown_SetSite(*((IUnknown **)this + 25), *((IUnknown **)this - 14));
        CMenuBand::_CallCB((CMenuBand *)((char *)this - 60), 2u, 0, (int)this + 124);
        if ( CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 60)) )
          CMenuBand::_SetDefaultAutoExpandState((CMenuBand *)((char *)this - 60));
      }
    }
  }
  return v11;
}
