/*
 * XREFs of ?AddObject@CFilterCondition@@UAGJPAUIUnknown@@@Z @ 0x69A1FF80
 * Callers:
 *     ?Load@CFilterCondition@@UAGJPAUIStream@@@Z @ 0x69A21020 (-Load@CFilterCondition@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __stdcall CFilterCondition::AddObject(HDPA *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // ecx
  int appended; // edi
  int v4; // ecx
  void *p; // [esp+8h] [ebp-8h] BYREF

  v2 = a2;
  p = a2;
  appended = -2147024882;
  if ( !this[11] )
  {
    if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(this + 11, 8) )
      return appended;
    v2 = (struct IUnknown *)p;
  }
  appended = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))v2->QueryInterface)(
               v2->QueryInterface,
               v2,
               &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &p);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(p, v4);
    if ( appended < 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
  }
  return appended;
}
