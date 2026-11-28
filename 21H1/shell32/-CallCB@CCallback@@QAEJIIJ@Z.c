/*
 * XREFs of ?CallCB@CCallback@@QAEJIIJ@Z @ 0x6995FDED
 * Callers:
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AAEJIIJ@Z @ 0x69A49920 (-_CallCBWithFolderTypeFallback@CDefView@@AAEJIIJ@Z.c)
 *     ?_GetCBText@CDefView@@AAEXIIIIPAGI@Z @ 0x69A4BD3D (-_GetCBText@CDefView@@AAEXIIIIPAGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 */

int __thiscall CCallback::CallCB(IUnknown ***this, unsigned int a2, struct _ITEMIDLIST_ABSOLUTE **a3, struct _GUID *a4)
{
  IUnknown **v4; // ecx
  int (__stdcall *v5)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi

  v4 = *this;
  if ( !v4 )
    return -2147467263;
  v5 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v4)[3].__vftable;
  if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
    return CBaseShellFolderViewCB::MessageSFVCB(v4, a2, a3, a4);
  else
    return ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))v5)(
             v5,
             v4,
             a2,
             a3,
             a4);
}
