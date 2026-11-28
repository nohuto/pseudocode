/*
 * XREFs of ?_GetCBText@CDefView@@AAEXIIIIPAGI@Z @ 0x69A4BD3D
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AAEXIPAGI@Z @ 0x69A4CB05 (-_GetMenuHelpText@CDefView@@AAEXIPAGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?CallCB@CCallback@@QAEJIIJ@Z @ 0x6995FDED (-CallCB@CCallback@@QAEJIIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_GetCBText(
        IUnknown ***this,
        __int16 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        struct _GUID *pwszDst,
        int cwchBuf)
{
  int v7; // esi
  struct _ITEMIDLIST_ABSOLUTE **v8; // ebx
  IUnknown ***v9; // edx
  IUnknown **v10; // ecx
  struct _ITEMIDLIST_ABSOLUTE **v11; // esi
  int (__stdcall *v12)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // eax
  int v13; // eax
  CCallback *v14; // [esp+10h] [ebp-10Ch]
  struct _GUID pszSrc[16]; // [esp+14h] [ebp-108h] BYREF

  LOWORD(pwszDst->Data1) = 0;
  v7 = (unsigned __int16)(a2 - 29184);
  v8 = (struct _ITEMIDLIST_ABSOLUTE **)(v7 | ((unsigned __int16)cwchBuf << 16));
  v14 = (CCallback *)(this + 122);
  if ( CCallback::CallCB(this + 122, 0x41u, v8, pwszDst) < 0 )
  {
    v9 = (IUnknown ***)v14;
    v10 = *(IUnknown ***)v14;
    if ( *(_DWORD *)v14 )
    {
      v11 = (struct _ITEMIDLIST_ABSOLUTE **)(v7 | 0x1040000);
      v12 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v10)[3].__vftable;
      if ( v12 == CBaseShellFolderViewCB::MessageSFVCB )
        v13 = CBaseShellFolderViewCB::MessageSFVCB(v10, 0x45u, v11, pszSrc);
      else
        v13 = ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))v12)(
                v12,
                v10,
                69,
                v11,
                pszSrc);
      v9 = (IUnknown ***)v14;
    }
    else
    {
      v13 = -2147467263;
    }
    if ( v13 < 0 )
      CCallback::CallCB(v9, 3u, v8, pwszDst);
    else
      SHAnsiToUnicode((PCSTR)pszSrc, (PWSTR)pwszDst, cwchBuf);
  }
}
