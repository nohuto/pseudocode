/*
 * XREFs of ?SetSubMenu@CMenuDeskBar@@UAGJPAUIMenuPopup@@H@Z @ 0x69CD1C70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

int __stdcall CMenuDeskBar::SetSubMenu(CMenuDeskBar *this, struct IMenuPopup *a2, int a3)
{
  _DWORD **v3; // edx

  v3 = (_DWORD **)*((_DWORD *)this + 7);
  if ( a3 )
  {
    if ( v3 )
      ((void (__thiscall *)(_DWORD, _DWORD))(*v3)[2])((*v3)[2], *((_DWORD *)this + 7));
    *((_DWORD *)this + 7) = a2;
    ((void (__thiscall *)(ULONG (__stdcall *)(IMenuPopup *), struct IMenuPopup *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  }
  else if ( v3 && SHIsSameObject(a2, v3) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 7) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 7) + 8),
      *((_DWORD *)this + 7));
    *((_DWORD *)this + 7) = 0;
  }
  return 0;
}
