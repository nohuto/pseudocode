/*
 * XREFs of ?_AddTryHarderCustom@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A481C4
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39 (-_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69A4D3D8 (-_GetTryHarderItems@CDefView@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateTryHarderItemCustom@20 @ 0x69A8CEDC (_CreateTryHarderItemCustom@20.c)
 */

int __thiscall CDefView::_AddTryHarderCustom(CDefView *this, struct IObjectCollection *a2)
{
  unsigned int CachedImageIndexW; // eax
  int TryHarderItemCustom; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -166, 0);
  TryHarderItemCustom = CreateTryHarderItemCustom(
                          *((HWND *)this + 88),
                          *((struct _ITEMIDLIST_ABSOLUTE **)this + 102),
                          CachedImageIndexW,
                          (int)&v6,
                          (int)&v6);
  if ( TryHarderItemCustom >= 0 )
  {
    ((void (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))a2->lpVtbl->AddObject)(
      a2->lpVtbl->AddObject,
      a2,
      v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return TryHarderItemCustom;
}
