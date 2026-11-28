/*
 * XREFs of ?CreateViewObject@CTasksFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B82F90
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTasksFolderCallback@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B82830 (--0CTasksFolderCallback@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __stdcall CTasksFolder::CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        const struct _GUID *riid,
        IShellView **ppsv)
{
  HANDLE ProcessHeap; // eax
  CTasksFolderCallback *v5; // eax
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-5Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-58h]
  const struct _GUID *v11; // [esp+4h] [ebp-54h]
  const struct _GUID *v12; // [esp+4h] [ebp-54h]
  DEFCONTEXTMENU pdcm; // [esp+14h] [ebp-44h] BYREF
  _BYTE v14[12]; // [esp+38h] [ebp-20h] BYREF
  SFV_CREATE pcsfv; // [esp+44h] [ebp-14h] BYREF

  if ( IsEqualGUID(v10, v11) )
  {
    pcsfv.cbSize = 16;
    LODWORD(v9) = 40;
    pcsfv.pshf = 0;
    pcsfv.psvOuter = 0;
    ProcessHeap = GetProcessHeap();
    v5 = (CTasksFolderCallback *)HeapAlloc(ProcessHeap, 8u, v9);
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
      _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    pcsfv.psfvcb = (IShellFolderViewCB *)CTasksFolderCallback::CTasksFolderCallback(v5, this[11]);
    QISearch(this, &stru_6981DAD8, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
    v6 = SHCreateShellFolderView(&pcsfv, ppsv);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.pshf);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.psfvcb);
  }
  else if ( IsEqualGUID((const struct _GUID *)HIDWORD(v9), v12) )
  {
    pdcm.hwnd = a2;
    pdcm.pcmcb = 0;
    pdcm.pidlFolder = 0;
    memset(&pdcm.cidl, 0, 20);
    pdcm.psf = (IShellFolder *)this;
    return SHCreateDefaultContextMenu(&pdcm, riid, (void **)ppsv);
  }
  else
  {
    *ppsv = 0;
    return -2147467262;
  }
  return v6;
}
