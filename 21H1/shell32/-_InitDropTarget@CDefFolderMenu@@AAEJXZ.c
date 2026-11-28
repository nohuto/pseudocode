/*
 * XREFs of ?_InitDropTarget@CDefFolderMenu@@AAEJXZ @ 0x698DB986
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z @ 0x69A77DDA (-_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     _SHGetItemFromDataObject@16 @ 0x699607A0 (_SHGetItemFromDataObject@16.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefFolderMenu::_InitDropTarget(CDefFolderMenu *this)
{
  char *v2; // edi
  void *v4; // eax
  int v5; // esi
  int *v6; // eax
  int v7; // ebx
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  _BYTE v11[4]; // [esp+10h] [ebp-18h] BYREF
  void *ppv[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = (char *)this + 56;
  if ( *((_DWORD *)this + 14) )
    return 0;
  if ( *((_DWORD *)this + 16) )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppv);
    v4 = (void *)SHGetItemFromDataObject(
                   *((IDataObject **)this + 16),
                   DOGIF_DEFAULT,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   ppv);
    v5 = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\defcm.cpp", v4, v8, v9, v10);
LABEL_9:
      Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>(ppv);
      return v5;
    }
    if ( !(*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)ppv[0] + 24))(
            *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
            ppv[0],
            67584,
            v11) )
    {
      v5 = -2147020546;
      goto LABEL_9;
    }
    v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, char *))(*(_DWORD *)ppv[0] + 12))(
           *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
           ppv[0],
           0,
           &BHID_SFUIObject,
           &_GUID_00000122_0000_0000_c000_000000000046,
           v2);
    if ( v5 < 0 )
      goto LABEL_9;
    Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>(ppv);
    return 0;
  }
  v6 = (int *)*((_DWORD *)this + 19);
  if ( v6 )
  {
    v7 = *v6;
    if ( *((_DWORD *)this + 33) )
    {
      v5 = (*(int (__thiscall **)(_DWORD, int *, _DWORD, int, _DWORD, GUID *, _DWORD, char *))(v7 + 40))(
             *(_DWORD *)(v7 + 40),
             v6,
             *((_DWORD *)this + 20),
             1,
             *((_DWORD *)this + 32),
             &_GUID_00000122_0000_0000_c000_000000000046,
             0,
             v2);
      if ( v5 >= 0 )
        return 0;
    }
    else
    {
      v5 = (*(int (__thiscall **)(_DWORD, int *, _DWORD, GUID *, char *))(v7 + 32))(
             *(_DWORD *)(v7 + 32),
             v6,
             *((_DWORD *)this + 20),
             &_GUID_00000122_0000_0000_c000_000000000046,
             v2);
      if ( v5 >= 0 )
        return 0;
    }
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\defcm.cpp", (void *)v5, v8, v9, v10);
    return v5;
  }
  return -2147467259;
}
