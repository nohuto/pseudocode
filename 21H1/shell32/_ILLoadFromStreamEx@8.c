/*
 * XREFs of _ILLoadFromStreamEx@8 @ 0x69AAB7F0
 * Callers:
 *     ?_CreateSavedWindows@CDesktopBrowser@@KGXXZ @ 0x6996C12D (-_CreateSavedWindows@CDesktopBrowser@@KGXXZ.c)
 *     ?_LoadFromPropertyBag@CDefViewPersistHistory@@AAEXPAUIPropertyBag@@@Z @ 0x69B0C7FB (-_LoadFromPropertyBag@CDefViewPersistHistory@@AAEXPAUIPropertyBag@@@Z.c)
 *     ?Load@CByValueConfirmationInterrupt@@UAGJPAUIStream@@@Z @ 0x69BD2BC0 (-Load@CByValueConfirmationInterrupt@@UAGJPAUIStream@@@Z.c)
 *     ?Load@CByValueSingleConflictInterrupt@@UAGJPAUIStream@@@Z @ 0x69BD2CA0 (-Load@CByValueSingleConflictInterrupt@@UAGJPAUIStream@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73D10 (-InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_LoadPIDL@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@PA_N@Z @ 0x69CFA945 (-s_LoadPIDL@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@PA_N.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCreate@4 @ 0x6995F71C (_ILCreate@4.c)
 *     _IDListContainerIsConsistent@8 @ 0x6995FE2D (_IDListContainerIsConsistent@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall ILLoadFromStreamEx(IStream *pstm, LPITEMIDLIST *pidl)
{
  const ITEMIDLIST *v2; // edi
  IStream_vtbl *v3; // eax
  HRESULT v4; // esi
  ITEMIDLIST *v5; // eax
  ITEMIDLIST *v6; // edi
  const ITEMIDLIST *v8; // [esp-4h] [ebp-18h]
  UINT v9; // [esp+0h] [ebp-14h]
  unsigned int v10; // [esp+Ch] [ebp-8h] BYREF

  *pidl = 0;
  v3 = pstm->__vftable;
  v10 = 0;
  v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, unsigned int *, int, _DWORD))v3->Read)(
         v3->Read,
         pstm,
         &v10,
         2,
         0);
  if ( v4 >= 0 )
  {
    v4 = -2147023728;
    if ( v10 )
    {
      v8 = v2;
      v4 = -2147024882;
      v5 = (ITEMIDLIST *)ILCreate((void *)v10);
      v6 = v5;
      if ( v5 )
      {
        v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, ITEMIDLIST *, unsigned int, _DWORD))pstm->Read)(
               pstm->Read,
               pstm,
               v5,
               v10,
               0);
        if ( v4 >= 0 )
        {
          v4 = -2147467259;
          if ( IDListContainerIsConsistent(v8, v9) )
          {
            *pidl = v6;
            v6 = 0;
            v4 = 0;
          }
        }
        CoTaskMemFree(v6);
      }
    }
  }
  return v4;
}
