/*
 * XREFs of _DefView_CopyHook@4 @ 0x69A52615
 * Callers:
 *     ?CopyCallback@CCopyHook@@UAGIPAUHWND__@@IIPBDK1K@Z @ 0x69A78FD0 (-CopyCallback@CCopyHook@@UAGIPAUHWND__@@IIPBDK1K@Z.c)
 *     ?CopyCallback@CCopyHook@@UAGIPAUHWND__@@IIPBGK1K@Z @ 0x69A79090 (-CopyCallback@CCopyHook@@UAGIPAUHWND__@@IIPBGK1K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall DefView_CopyHook(struct _GUID *this)
{
  int v1; // ebx
  int i; // edi
  bool v3; // zf
  CDefView *v4; // eax
  IUnknown **v5; // ecx
  int (__stdcall *v6)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  int v7; // eax
  int v8; // esi
  CDefView *v9; // eax
  HWND pitem; // [esp+8h] [ebp-Ch] BYREF
  CDefView *v13; // [esp+Ch] [ebp-8h]

  v1 = 6;
  if ( g_hdsaDefViewCopyHook )
  {
    for ( i = 0; ; ++i )
    {
      pitem = 0;
      v13 = 0;
      AcquireSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( g_hdsaDefViewCopyHook && DSA_GetItem(g_hdsaDefViewCopyHook, i, &pitem) )
        _InterlockedIncrement((volatile signed __int32 *)v13 + 64);
      ReleaseSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( !v13 )
        break;
      v3 = !IsWindow(pitem);
      v4 = v13;
      if ( v3 )
      {
        v13 = 0;
        if ( v4 )
          CDefView::Release(v4);
      }
      else
      {
        v5 = (IUnknown **)*((_DWORD *)v13 + 122);
        if ( v5 )
        {
          v6 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v5)[3].__vftable;
          if ( v6 == CBaseShellFolderViewCB::MessageSFVCB )
            v7 = CBaseShellFolderViewCB::MessageSFVCB(v5, 0x15u, 0, this);
          else
            v7 = ((int (__thiscall *)(IUnknown_vtbl *, IUnknown **, int, _DWORD, struct _GUID *))v6)(
                   (*v5)[3].__vftable,
                   v5,
                   21,
                   0,
                   this);
          v8 = v7;
        }
        else
        {
          v8 = -2147467263;
        }
        v9 = v13;
        v13 = 0;
        if ( v9 )
          CDefView::Release(v9);
        if ( v8 > 0 )
          return (unsigned __int16)v8;
        ++i;
      }
    }
  }
  return v1;
}
