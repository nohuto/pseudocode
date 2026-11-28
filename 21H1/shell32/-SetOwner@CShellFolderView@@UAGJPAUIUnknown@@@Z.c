/*
 * XREFs of ?SetOwner@CShellFolderView@@UAGJPAUIUnknown@@@Z @ 0x6996A9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CShellFolderView::SetOwner(CShellFolderView *this, struct IUnknown *a2)
{
  int v2; // eax
  char *v3; // esi
  int v4; // ecx
  HWND hWnd; // [esp+Ch] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+10h] [ebp-8h] BYREF

  punk = a2;
  v2 = *((_DWORD *)this + 13);
  if ( v2 )
    IUnknown_Set((IUnknown **)(v2 + 76), a2);
  v3 = (char *)this + 60;
  v4 = *((_DWORD *)this + 15);
  *((_DWORD *)this + 15) = 0;
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    v3 = (char *)this + 60;
  }
  IUnknown_Set((IUnknown **)this + 14, punk);
  if ( *((_DWORD *)this + 14) )
  {
    (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 14))(
      ***((_DWORD ***)this + 14),
      *((_DWORD *)this + 14),
      &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
      v3);
    if ( !*((_DWORD *)this + 16)
      && (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, IUnknown **))this + 14))(
           ***((_DWORD ***)this + 14),
           *((_DWORD *)this + 14),
           &_GUID_000214e3_0000_0000_c000_000000000046,
           &punk) >= 0 )
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HWND *))punk->__vftable[1].QueryInterface)(
        punk->__vftable[1].QueryInterface,
        punk,
        &hWnd);
      *((_DWORD *)this + 16) = GetParent(hWnd);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
  }
  return 0;
}
