/*
 * XREFs of ?CreateViewObject@CControlPanelCategoryFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x698B25B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z @ 0x698B5C91 (-CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z.c)
 *     ??0CControlPanelCategoryViewCallback@@QAE@PAVCControlPanelCategoryFolder@@@Z @ 0x698ED5FC (--0CControlPanelCategoryViewCallback@@QAE@PAVCControlPanelCategoryFolder@@@Z.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CControlPanelCategoryFolder::CreateViewObject(
        uintptr_t this,
        const struct _GUID *riid,
        IShellView **ppsv)
{
  HRESULT v3; // esi
  HANDLE ProcessHeap; // eax
  CControlPanelCategoryViewCallback *v5; // eax
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-5Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-58h]
  const struct _GUID *v11; // [esp+0h] [ebp-58h]
  const struct _GUID *v12; // [esp+4h] [ebp-54h]
  const struct _GUID *v13; // [esp+4h] [ebp-54h]
  const struct _GUID *v14; // [esp+4h] [ebp-54h]
  DEFCONTEXTMENU pdcm; // [esp+10h] [ebp-48h] BYREF
  _BYTE v16[12]; // [esp+38h] [ebp-20h] BYREF
  SFV_CREATE pcsfv; // [esp+44h] [ebp-14h] BYREF

  if ( IsEqualGUID(v10, v12) )
  {
    if ( SHWindowsPolicy(POLID_NoControlPanel) )
    {
      _ShellMessageBoxW(g_hinst, (HWND)HIDWORD(this), (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
      return -2147023673;
    }
    else
    {
      pcsfv.cbSize = 16;
      LODWORD(v9) = 44;
      pcsfv.pshf = 0;
      pcsfv.psvOuter = 0;
      ProcessHeap = GetProcessHeap();
      v5 = (CControlPanelCategoryViewCallback *)HeapAlloc(ProcessHeap, 8u, v9);
      if ( !v5 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
        _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      pcsfv.psfvcb = (IShellFolderViewCB *)CControlPanelCategoryViewCallback::CControlPanelCategoryViewCallback(
                                             v5,
                                             (struct CControlPanelCategoryFolder *)this);
      QISearch((void *)this, &stru_6980B198, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
      v3 = SHCreateShellFolderView(&pcsfv, ppsv);
      SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.pshf);
      SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.psfvcb);
    }
  }
  else if ( IsEqualGUID((const struct _GUID *)HIDWORD(v9), v13) )
  {
    pdcm.hwnd = (HWND)HIDWORD(this);
    pdcm.pcmcb = 0;
    pdcm.pidlFolder = 0;
    memset(&pdcm.cidl, 0, 20);
    pdcm.psf = (IShellFolder *)this;
    return SHCreateDefaultContextMenu(&pdcm, riid, (void **)ppsv);
  }
  else
  {
    if ( !IsEqualGUID(v11, v14) )
    {
      *ppsv = 0;
      return -2147467262;
    }
    return CreateCommonFrame(riid, ppsv);
  }
  return v3;
}
