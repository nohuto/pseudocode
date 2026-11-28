/*
 * XREFs of ?_GetMaxItemCount@CDefView@@AAEIXZ @ 0x69948FF8
 * Callers:
 *     ?GetMaxItemCount@CDefView@@UAGJPAI@Z @ 0x698B1F90 (-GetMaxItemCount@CDefView@@UAGJPAI@Z.c)
 *     ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB (-_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CDefView::_GetMaxItemCount(CDefView *this)
{
  IUnknown **v2; // edx
  unsigned int result; // eax
  int (__stdcall *v4)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // edi
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // [esp+8h] [ebp-8h] BYREF

  v2 = (IUnknown **)*((_DWORD *)this + 122);
  result = *((_DWORD *)this + 174);
  v7 = result;
  if ( v2 )
  {
    v4 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v2)[3].__vftable;
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      v5 = CBaseShellFolderViewCB::MessageSFVCB(v2, 0x66u, (struct _ITEMIDLIST_ABSOLUTE **)&v7, 0);
    else
      v5 = ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, unsigned int *, _DWORD))v4)(
             v4,
             v2,
             102,
             &v7,
             0);
    v6 = v5;
    result = v7;
  }
  else
  {
    v6 = -2147467263;
  }
  if ( v6 >= 0 && *((_DWORD *)this + 174) < result )
    return *((_DWORD *)this + 174);
  return result;
}
