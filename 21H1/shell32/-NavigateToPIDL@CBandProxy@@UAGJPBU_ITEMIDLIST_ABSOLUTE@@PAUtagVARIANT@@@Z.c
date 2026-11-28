/*
 * XREFs of ?NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z @ 0x69B2F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z @ 0x698F616E (-_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x69B2F436 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERV_ea_69B2F436.c)
 *     ?IsPrimaryTray@TrayHelpers@@YG_NPAUHWND__@@@Z @ 0x69B2F479 (-IsPrimaryTray@TrayHelpers@@YG_NPAUHWND__@@@Z.c)
 *     ?_MakeBrowserVisible@CBandProxy@@AAEJPAUIUnknown@@@Z @ 0x69B2F7AE (-_MakeBrowserVisible@CBandProxy@@AAEJPAUIUnknown@@@Z.c)
 */

HRESULT __stdcall CBandProxy::NavigateToPIDL(CBandProxy *this, ITEMIDLIST *pv, struct tagVARIANT *a3)
{
  CBandProxy *v3; // ecx
  HRESULT Browser; // edi
  UINT v5; // eax
  void *v6; // eax
  void *v7; // ecx
  int v9; // [esp+10h] [ebp-54h] BYREF
  int v10; // [esp+14h] [ebp-50h] BYREF
  unsigned int v11; // [esp+18h] [ebp-4Ch] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+1Ch] [ebp-48h] BYREF
  void *v13; // [esp+20h] [ebp-44h] BYREF
  struct IUnknown *v14; // [esp+24h] [ebp-40h] BYREF
  void *ppv; // [esp+28h] [ebp-3Ch] BYREF
  VARIANT pvar; // [esp+2Ch] [ebp-38h] BYREF
  _BYTE v17[16]; // [esp+3Ch] [ebp-28h] BYREF
  CSafeServiceSite *v18; // [esp+4Ch] [ebp-18h] BYREF
  void *v19; // [esp+50h] [ebp-14h] BYREF
  int v20; // [esp+60h] [ebp-4h]

  ppv = a3;
  Browser = CBandProxy::_GetBrowser(this, &_GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, (void **)&v14);
  if ( Browser >= 0 )
  {
    CBandProxy::_MakeBrowserVisible(v3, v14);
    v5 = ILGetSizeAndDepth(&pv->mkid.cb, 0);
    Browser = InitVariantFromBuffer(pv, v5, &pvar);
    if ( Browser >= 0 )
    {
      memset(v17, 0, sizeof(v17));
      Browser = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, VARIANT *, void *, _BYTE *, _BYTE *, _BYTE *))v14->__vftable[17].AddRef)(
                  v14->__vftable[17].AddRef,
                  v14,
                  &pvar,
                  ppv,
                  v17,
                  v17,
                  v17);
      VariantClear(&pvar);
    }
    v6 = v14;
LABEL_15:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    return Browser;
  }
  if ( SHBindToFolderIDListParentEx(0, pv, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    Browser = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, LPCITEMIDLIST *, GUID *, _DWORD, void **))(*(_DWORD *)ppv + 40))(
                *(_DWORD *)(*(_DWORD *)ppv + 40),
                ppv,
                0,
                1,
                &ppidlLast,
                &_GUID_000214e4_0000_0000_c000_000000000046,
                0,
                &v13);
    if ( Browser >= 0 )
    {
      v18 = 0;
      v20 = 1;
      v19 = 0;
      if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 2))(
             ***((_DWORD ***)this + 2),
             *((_DWORD *)this + 2),
             &_GUID_00000114_0000_0000_c000_000000000046,
             &v19) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v19 + 12))(
             *(_DWORD *)(*(_DWORD *)v19 + 12),
             v19,
             &v11) >= 0
        && TrayHelpers::IsPrimaryTray((HWND)v11) )
      {
        v9 = 0;
        v10 = 64;
        Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
          &v9,
          &v10,
          &v18);
      }
      Browser = SHInvokeCommandOnContextMenu(0, v18, v13, 1024, 0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      LOBYTE(v20) = 0;
      v7 = v19;
      if ( v19 )
      {
        v19 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      v20 = -1;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
    }
    v6 = ppv;
    goto LABEL_15;
  }
  return Browser;
}
