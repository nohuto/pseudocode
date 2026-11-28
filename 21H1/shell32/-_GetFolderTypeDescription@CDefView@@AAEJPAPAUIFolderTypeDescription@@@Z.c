/*
 * XREFs of ?_GetFolderTypeDescription@CDefView@@AAEJPAPAUIFolderTypeDescription@@@Z @ 0x69A4C612
 * Callers:
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AAEJIIJ@Z @ 0x69A49920 (-_CallCBWithFolderTypeFallback@CDefView@@AAEJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDefView::_GetFolderTypeDescription(CDefView *this, struct IFolderTypeDescription **a2)
{
  IUnknown **v3; // ecx
  int (__stdcall *v4)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  HRESULT FolderTypeDescription; // edi
  const struct _GUID *v7; // [esp+24h] [ebp-48h]
  const struct _GUID *v8; // [esp+24h] [ebp-48h]
  void **v9; // [esp+28h] [ebp-44h]
  void **v10; // [esp+28h] [ebp-44h]
  IUnknown *ppunk; // [esp+38h] [ebp-34h] BYREF
  IUnknown *punk; // [esp+3Ch] [ebp-30h] BYREF
  LPVOID pv; // [esp+40h] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+44h] [ebp-28h] BYREF
  struct _GUID v15; // [esp+48h] [ebp-24h] BYREF
  struct _GUID v16; // [esp+58h] [ebp-14h] BYREF

  *a2 = 0;
  v3 = (IUnknown **)*((_DWORD *)this + 122);
  v15 = *(struct _GUID *)((char *)this + 220);
  if ( v3 )
  {
    v4 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v3)[3].__vftable;
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v3, 0x5Eu, 0, &v15);
    else
      ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, struct _GUID *))v4)(
        v4,
        v3,
        94,
        0,
        &v15);
  }
  FolderTypeDescription = _GetOrCreateFolderTypeDescription(
                            (void **)&ppunk,
                            &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                            v15,
                            v7,
                            v9);
  if ( FolderTypeDescription >= 0 )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 19),
           &IID_IFolderTypeModifier,
           &_GUID_04ba120e_ad52_4a2d_9807_2da178d0c3e1,
           &ppvOut) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)ppvOut + 12))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 12),
             ppvOut,
             &pv) >= 0 )
      {
        if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, LPVOID, struct _GUID *))ppunk->__vftable[1].AddRef)(
               ppunk->__vftable[1].AddRef,
               ppunk,
               pv,
               &v16) >= 0
          && _GetOrCreateFolderTypeDescription(
               (void **)&punk,
               &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
               v16,
               v8,
               v10) >= 0 )
        {
          IUnknown_Set(&ppunk, punk);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    FolderTypeDescription = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, struct IFolderTypeDescription **))ppunk->QueryInterface)(
                              ppunk->QueryInterface,
                              ppunk,
                              &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                              a2);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
  }
  return FolderTypeDescription;
}
