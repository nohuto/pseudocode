/*
 * XREFs of ?OnGetEmptyText@CDefView@@UAGJPAGI@Z @ 0x69977F10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::OnGetEmptyText(
        CDefView *this,
        struct _GUID *lpBuffer,
        struct _ITEMIDLIST_ABSOLUTE **cchBufferMax)
{
  IUnknown **v3; // ecx
  int (__stdcall *v4)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  IUnknown **v6; // ecx
  int (__stdcall *v7)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  int v8; // eax
  IUnknown **v9; // ecx
  int (__stdcall *v10)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  unsigned int v11; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-10h]
  int v13; // [esp+Ch] [ebp-8h] BYREF

  LOWORD(lpBuffer->Data1) = 0;
  if ( (*((_DWORD *)this + 159) || *((_DWORD *)this + 85)) && (v3 = (IUnknown **)*((_DWORD *)this + 78)) != 0 )
  {
    v4 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v3)[3].__vftable;
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v3, 0x65u, cchBufferMax, lpBuffer);
    else
      ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))v4)(
        v4,
        v3,
        101,
        cchBufferMax,
        lpBuffer);
  }
  else if ( !*((_DWORD *)this + 114) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, int, int *))(**((_DWORD **)this + 102) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 102) + 12),
      *((_DWORD *)this + 102),
      15,
      &v13);
    if ( v13 )
    {
      v6 = (IUnknown **)*((_DWORD *)this + 78);
      if ( v6 )
      {
        v7 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v6)[3].__vftable;
        if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
          v8 = CBaseShellFolderViewCB::MessageSFVCB(v6, 0x69u, cchBufferMax, lpBuffer);
        else
          v8 = ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))v7)(
                 v7,
                 v6,
                 105,
                 cchBufferMax,
                 lpBuffer);
      }
      else
      {
        v8 = -2147467263;
      }
      if ( v8 < 0 )
        LoadStringW(g_hinst, 0x3415u, (LPWSTR)lpBuffer, (int)cchBufferMax);
    }
    else
    {
      if ( !*((_DWORD *)this + 116) )
      {
        v9 = (IUnknown **)*((_DWORD *)this + 78);
        if ( v9 )
        {
          v10 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v9)[3].__vftable;
          if ( v10 == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v9, 0x36u, cchBufferMax, lpBuffer);
          else
            ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))v10)(
              v10,
              v9,
              54,
              cchBufferMax,
              lpBuffer);
        }
      }
      if ( *((_DWORD *)this + 116) )
        StringCchCopyW((int)cchBufferMax, (char *)lpBuffer, *((unsigned __int16 **)this + 116), v11, v12);
    }
  }
  return 0;
}
