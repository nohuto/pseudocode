/*
 * XREFs of _HIMAGELIST_QueryInterface@12 @ 0x69955260
 * Callers:
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     ?ImageList_GetMirrored@@YGJPAU_IMAGELIST@@PAPAUIImageList@@@Z @ 0x69A5E4D0 (-ImageList_GetMirrored@@YGJPAU_IMAGELIST@@PAPAUIImageList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  int (__thiscall *v3)(_DWORD, HIMAGELIST, const IID *const, void **); // esi

  v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, const IID *const, void **))dword_69D42D78;
  if ( dword_69D42D78 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D42D78, "HIMAGELIST_QueryInterface");
    v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, const IID *const, void **))dword_69D42D78;
  }
  if ( v3 )
    return v3(v3, himl, riid, ppv);
  else
    return -2147467259;
}
