/*
 * XREFs of ?CreateViewObject@CControlPanelFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BA9860
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z @ 0x698B5C91 (-CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CControlPanelViewCallback@@QAE@PAVCControlPanelFolder@@@Z @ 0x69BA9527 (--0CControlPanelViewCallback@@QAE@PAVCControlPanelFolder@@@Z.c)
 */

HRESULT __stdcall CControlPanelFolder::CreateViewObject(
        CControlPanelFolder *this,
        HWND a2,
        IID *riid,
        IShellView **ppsv)
{
  HRESULT v4; // esi
  HANDLE ProcessHeap; // eax
  CControlPanelViewCallback *v6; // eax
  int v8; // ecx
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-6Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-68h]
  const struct _GUID *v13; // [esp+0h] [ebp-68h]
  const struct _GUID *v14; // [esp+4h] [ebp-64h]
  const struct _GUID *v15; // [esp+4h] [ebp-64h]
  const struct _GUID *v16; // [esp+4h] [ebp-64h]
  _BYTE v17[12]; // [esp+10h] [ebp-58h] BYREF
  DEFCONTEXTMENU pdcm; // [esp+1Ch] [ebp-4Ch] BYREF
  CControlPanelFolder *v19; // [esp+40h] [ebp-28h]
  HWND hWnd; // [esp+44h] [ebp-24h]
  SFV_CREATE pcsfv; // [esp+48h] [ebp-20h] BYREF
  int v22; // [esp+64h] [ebp-4h]

  v19 = this;
  hWnd = a2;
  if ( IsEqualGUID(v12, v14) )
  {
    if ( SHWindowsPolicy(POLID_NoControlPanel) )
    {
      _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
      return -2147023673;
    }
    else
    {
      LODWORD(v11) = 44;
      pcsfv.cbSize = 16;
      pcsfv.pshf = 0;
      pcsfv.psvOuter = 0;
      ProcessHeap = GetProcessHeap();
      v6 = (CControlPanelViewCallback *)HeapAlloc(ProcessHeap, 8u, v11);
      if ( !v6 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
        _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      hWnd = (HWND)v6;
      v22 = -1;
      pcsfv.psfvcb = (IShellFolderViewCB *)CControlPanelViewCallback::CControlPanelViewCallback(
                                             v6,
                                             (const struct _ITEMIDLIST_ABSOLUTE **)v19 - 4);
      (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, IShellFolder **))v19 - 1))(
        ***((_DWORD ***)v19 - 1),
        *((_DWORD *)v19 - 1),
        &_GUID_000214e6_0000_0000_c000_000000000046,
        &pcsfv.pshf);
      v4 = SHCreateShellFolderView(&pcsfv, ppsv);
      SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.pshf);
      SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.psfvcb);
    }
  }
  else if ( IsEqualGUID((const struct _GUID *)HIDWORD(v11), v15) )
  {
    pdcm.hwnd = hWnd;
    pdcm.pcmcb = 0;
    pdcm.pidlFolder = 0;
    memset(&pdcm.cidl, 0, 20);
    pdcm.psf = v19 != (CControlPanelFolder *)16 ? (IShellFolder *)v19 : 0;
    return SHCreateDefaultContextMenu(&pdcm, riid, (void **)ppsv);
  }
  else
  {
    if ( !IsEqualGUID(v13, v16) )
    {
      *ppsv = 0;
      return -2147467262;
    }
    return CreateCommonFrame(v8, 4 - (*((_DWORD *)this + 11) != 0), riid, (void **)ppsv);
  }
  return v4;
}
