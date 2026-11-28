/*
 * XREFs of ?GetUIObjectOf@CCommandFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BBE150
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x698C7A52 (-_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateDefaultExtractIcon@8 @ 0x69955A60 (_SHCreateDefaultExtractIcon@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CCommandFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT cidl,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **a7)
{
  int CommandFromItemID; // edi
  int v9; // eax
  int v10; // ebx
  int (__thiscall *v11)(_DWORD, LPCITEMIDLIST *, LPWSTR, int); // esi
  int v12; // eax
  const struct _GUID *v14; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v15; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v16; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v17; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v18; // [esp+4h] [ebp-48h]
  const struct _GUID *v19; // [esp+4h] [ebp-48h]
  const struct _GUID *v20; // [esp+4h] [ebp-48h]
  const struct _GUID *v21; // [esp+4h] [ebp-48h]
  DEFCONTEXTMENU pdcm; // [esp+Ch] [ebp-40h] BYREF
  unsigned int v23; // [esp+30h] [ebp-1Ch]
  void **ppv; // [esp+34h] [ebp-18h]
  LPWSTR pszIconFile; // [esp+38h] [ebp-14h] BYREF
  void *v26; // [esp+3Ch] [ebp-10h] BYREF
  LPCITEMIDLIST *apidl; // [esp+40h] [ebp-Ch] BYREF
  unsigned int v28; // [esp+44h] [ebp-8h] BYREF

  v26 = a2;
  apidl = a4;
  *a7 = 0;
  CommandFromItemID = -2147467263;
  v23 = (unsigned int)riid;
  ppv = a7;
  if ( IsEqualGUID(v14, v18) )
    return SHCreateDataObject(this[8], cidl, apidl, 0, riid, ppv);
  if ( IsEqualGUID(v15, v19) )
  {
    pdcm.hwnd = (HWND)v26;
    if ( this )
      pdcm.pcmcb = (IContextMenuCB *)(this + 2);
    else
      pdcm.pcmcb = 0;
    pdcm.cidl = cidl;
    pdcm.apidl = apidl;
    pdcm.pidlFolder = 0;
    pdcm.psf = (IShellFolder *)this;
    memset(&pdcm.punkAssociationInfo, 0, 12);
    return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
  }
  if ( cidl == 1 && (IsEqualGUID(v16, v20) || IsEqualGUID(v17, v21)) )
  {
    CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                          (struct IUnknown **)this,
                          (const struct _ITEMID_CHILD *)*apidl,
                          &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                          &v26);
    if ( CommandFromItemID >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPWSTR *))(*(_DWORD *)v26 + 16))(
             *(_DWORD *)(*(_DWORD *)v26 + 16),
             v26,
             0,
             &pszIconFile);
      CommandFromItemID = v9;
      if ( v9 >= 0 )
      {
        if ( v9 )
        {
          CommandFromItemID = -2147467259;
        }
        else
        {
          v10 = 2;
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v26 + 36))(
                 *(_DWORD *)(*(_DWORD *)v26 + 36),
                 v26,
                 &v28) >= 0 )
            v10 = (v28 & 0x10) != 0 ? 514 : 1026;
          CommandFromItemID = SHCreateDefaultExtractIcon(&_GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, (void **)&apidl);
          if ( CommandFromItemID >= 0 )
          {
            CommandFromItemID = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST *, int))&(*apidl)[4].mkid.cb)(
                                  *(_DWORD *)&(*apidl)[4].mkid.cb,
                                  apidl,
                                  v10);
            if ( CommandFromItemID >= 0 )
            {
              v11 = *(int (__thiscall **)(_DWORD, LPCITEMIDLIST *, LPWSTR, int))(*apidl)[6].mkid.abID;
              v12 = PathParseIconLocationW(pszIconFile);
              CommandFromItemID = v11(v11, apidl, pszIconFile, v12);
              if ( CommandFromItemID >= 0 )
                CommandFromItemID = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST *, unsigned int, void **))&(*apidl)->mkid.cb)(
                                      *(_DWORD *)&(*apidl)->mkid.cb,
                                      apidl,
                                      v23,
                                      ppv);
            }
          }
          SafeRelease<IBrowserProgressSessionProvider>((int *)&apidl);
        }
        CoTaskMemFree(pszIconFile);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
    }
  }
  return CommandFromItemID;
}
