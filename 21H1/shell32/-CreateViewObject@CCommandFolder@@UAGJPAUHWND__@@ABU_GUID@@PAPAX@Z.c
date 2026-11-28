/*
 * XREFs of ?CreateViewObject@CCommandFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BBDA30
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 */

HRESULT __stdcall CCommandFolder::CreateViewObject(IShellFolder *this, HWND a2, IID *riid, IShellView **ppsv)
{
  const struct _GUID *v5; // [esp+0h] [ebp-38h]
  const struct _GUID *v6; // [esp+0h] [ebp-38h]
  SFV_CREATE pcsfv; // [esp+4h] [ebp-34h] BYREF
  DEFCONTEXTMENU pdcm; // [esp+14h] [ebp-24h] BYREF

  if ( IsEqualGUID(v5, (const struct _GUID *)pcsfv.cbSize) )
  {
    pcsfv.pshf = this;
    pcsfv.psvOuter = 0;
    pcsfv.psfvcb = 0;
    pcsfv.cbSize = 16;
    return SHCreateShellFolderView(&pcsfv, ppsv);
  }
  else if ( IsEqualGUID(v6, (const struct _GUID *)pcsfv.cbSize) )
  {
    pdcm.hwnd = a2;
    pdcm.psf = this;
    pdcm.pcmcb = 0;
    pdcm.pidlFolder = 0;
    memset(&pdcm.cidl, 0, 20);
    return SHCreateDefaultContextMenu(&pdcm, riid, (void **)ppsv);
  }
  else
  {
    *ppsv = 0;
    return -2147467262;
  }
}
