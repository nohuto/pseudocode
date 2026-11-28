/*
 * XREFs of _CDefFolderMenu_CreateEx@36 @ 0x69A7849D
 * Callers:
 *     ?CreateViewObject@CResultsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB2470 (-CreateViewObject@CResultsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall CDefFolderMenu_CreateEx(
        int a1,
        HWND a2,
        int a3,
        int a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        int a7,
        int a8,
        void **ppv)
{
  DEFCONTEXTMENU pdcm; // [esp+8h] [ebp-30h] BYREF
  _DWORD v11[2]; // [esp+2Ch] [ebp-Ch] BYREF

  pdcm.pcmcb = a6;
  v11[0] = 0;
  pdcm.aKeys = (const HKEY *)v11;
  v11[1] = 0;
  pdcm.hwnd = a2;
  pdcm.pidlFolder = 0;
  pdcm.psf = a5;
  memset(&pdcm.cidl, 0, 12);
  pdcm.cKeys = 2;
  return SHCreateDefaultContextMenu(&pdcm, &_GUID_000214e4_0000_0000_c000_000000000046, ppv);
}
