/*
 * XREFs of ?_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ @ 0x698AFBE2
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OpenExpandedState@@YGJKPAPAUIStream@@@Z @ 0x698AFD87 (-OpenExpandedState@@YGJKPAPAUIStream@@@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ @ 0x698B024D (-EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x698B0446 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIPers.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AAEJXZ @ 0x698B4147 (-_EnsureLibraries@CProperTreeHost@@AAEJXZ.c)
 *     _SHSetTemporaryPropertyForItem@12 @ 0x698CB330 (_SHSetTemporaryPropertyForItem@12.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CProperTreeHost::_LoadOrInitExpandedState(CProperTreeHost *this)
{
  CProperTreeHost *v1; // esi
  void **v2; // ebx
  HRESULT Instance; // edi
  bool v5; // bl
  bool v6; // bl
  bool v7; // bl
  IShellItem *v8; // [esp-Ch] [ebp-4Ch]
  unsigned int v9; // [esp+0h] [ebp-40h]
  struct IStream **v10; // [esp+4h] [ebp-3Ch]
  PROPVARIANT propvar; // [esp+10h] [ebp-30h] BYREF
  _DWORD *v12; // [esp+20h] [ebp-20h]
  CProperTreeHost *v13; // [esp+24h] [ebp-1Ch]
  unsigned int v14; // [esp+28h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v16; // [esp+3Ch] [ebp-4h]

  v1 = this;
  v13 = this;
  v2 = (void **)((char *)this + 304);
  v12 = (_DWORD *)((char *)this + 304);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((char *)this + 304);
  Instance = SHCoCreateInstance(
               0,
               &CLSID_ShellItemArrayAsCollection,
               0,
               &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               v2);
  if ( Instance >= 0 )
  {
    v14 = 0;
    v16 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v14);
    if ( OpenExpandedState(v9, v10) < 0 )
      goto LABEL_8;
    ppv[0] = 0;
    LOBYTE(v16) = 1;
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(ppv);
    if ( Instance >= 0 )
    {
      v1 = v13;
      Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)ppv[0] + 20))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
                   ppv[0],
                   v14);
    }
    LOBYTE(v16) = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(ppv);
    if ( Instance < 0 )
    {
LABEL_8:
      Instance = 0;
      if ( CProperTreeHost::EnsureHomeAndDestList(v1) >= 0 )
      {
        propvar.vt = 11;
        v8 = (IShellItem *)*((_DWORD *)v1 + 79);
        propvar.iVal = -1;
        v5 = SHSetTemporaryPropertyForItem(v8, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v5 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v12 + 20))(
            *(_DWORD *)(*(_DWORD *)*v12 + 20),
            *v12,
            *((_DWORD *)v13 + 79));
          v1 = v13;
        }
      }
      if ( CProperTreeHost::_EnsureLibraries(v1) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v7 = SHSetTemporaryPropertyForItem(*((IShellItem **)v1 + 77), &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v7 )
          (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)v1 + 76) + 20))(
            *(_DWORD *)(**((_DWORD **)v1 + 76) + 20),
            *((_DWORD *)v1 + 76),
            *((_DWORD *)v13 + 77));
      }
      ppv[0] = 0;
      LOBYTE(v16) = 2;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppv);
      if ( SHGetKnownFolderItem(
             &FOLDERID_HomeGroup,
             KF_FLAG_DEFAULT,
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             ppv) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v6 = SHSetTemporaryPropertyForItem((IShellItem *)ppv[0], &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v6 )
          (*(void (__thiscall **)(_DWORD, _DWORD, void *))(*(_DWORD *)*v12 + 20))(
            *(_DWORD *)(*(_DWORD *)*v12 + 20),
            *v12,
            ppv[0]);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppv);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v14);
  }
  return Instance;
}
