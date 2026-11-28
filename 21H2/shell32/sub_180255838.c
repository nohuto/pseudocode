/*
 * XREFs of sub_180255838 @ 0x180255838
 * Callers:
 *     sub_1803E5080 @ 0x1803E5080 (sub_1803E5080.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180255838(
        __int64 a1,
        HWND a2,
        __int64 a3,
        __int64 a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        int a7,
        int a8,
        void **ppv)
{
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-41h] BYREF
  __int128 v11; // [rsp+70h] [rbp+Fh] BYREF

  pdcm.pcmcb = a6;
  pdcm.pidlFolder = 0LL;
  pdcm.cidl = 0;
  pdcm.apidl = 0LL;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.hwnd = a2;
  pdcm.psf = a5;
  pdcm.aKeys = (const HKEY *)&v11;
  v11 = 0LL;
  pdcm.cKeys = 2;
  return SHCreateDefaultContextMenu(&pdcm, &stru_18061F440, ppv);
}
