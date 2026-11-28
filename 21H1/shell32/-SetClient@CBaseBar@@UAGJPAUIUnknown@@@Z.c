/*
 * XREFs of ?SetClient@CBaseBar@@UAGJPAUIUnknown@@@Z @ 0x69CDC170
 * Callers:
 *     ?SetClient@CMenuDeskBar@@UAGJPAUIUnknown@@@Z @ 0x69CD1B30 (-SetClient@CMenuDeskBar@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?_CreateDeskBarWindow@CBaseBar@@AAEXXZ @ 0x69CDC3B4 (-_CreateDeskBarWindow@CBaseBar@@AAEXXZ.c)
 *     ?_RegisterDeskBarClass@CBaseBar@@AAEXXZ @ 0x69CDC506 (-_RegisterDeskBarClass@CBaseBar@@AAEXXZ.c)
 */

int __stdcall CBaseBar::SetClient(CBaseBar *this, struct IUnknown *a2)
{
  int v2; // ebx
  ElementWrapper **v3; // esi
  int *v4; // eax
  int v5; // edx
  int (__thiscall *v7)(_DWORD, _DWORD, CBaseBar *); // ecx

  v2 = 0;
  v3 = (ElementWrapper **)((char *)this + 24);
  if ( *((_DWORD *)this + 6) )
  {
    v4 = (int *)((char *)this + 28);
    *((_DWORD *)this + 9) = 0;
    v5 = *((_DWORD *)this + 7);
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 20))(*(_DWORD *)(*(_DWORD *)v5 + 20), v5, 0);
      v3 = (ElementWrapper **)((char *)this + 24);
      v4 = (int *)((char *)this + 28);
    }
    SafeRelease<IBrowserProgressSessionProvider>(v4);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
    SafeRelease<IUnknown>(v3);
  }
  *v3 = (ElementWrapper *)a2;
  if ( a2 )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
    if ( !*((_DWORD *)this + 4) )
    {
      CBaseBar::_RegisterDeskBarClass((CBaseBar *)((char *)this - 8));
      CBaseBar::_CreateDeskBarWindow((CBaseBar *)((char *)this - 8));
      if ( !*((_DWORD *)this + 4) )
        return -2147024882;
    }
    v2 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 6))(
           ***((_DWORD ***)this + 6),
           *((_DWORD *)this + 6),
           &_GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
           (char *)this + 32);
    if ( v2 >= 0 )
    {
      v2 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 6))(
             ***((_DWORD ***)this + 6),
             *((_DWORD *)this + 6),
             &_GUID_eb0fe175_1a3a_11d0_89b3_00a0c90a90ac,
             (char *)this + 28);
      if ( v2 >= 0 )
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, CBaseBar *))(**((_DWORD **)this + 7) + 20);
        v2 = v7(v7, *((_DWORD *)this + 7), this != (CBaseBar *)8 ? this : 0);
        if ( v2 >= 0 )
          IUnknown_GetWindow(*((IUnknown **)this + 6), (HWND *)this + 9);
      }
    }
  }
  return v2;
}
