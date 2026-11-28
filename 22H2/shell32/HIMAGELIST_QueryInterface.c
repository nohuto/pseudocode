/*
 * XREFs of HIMAGELIST_QueryInterface @ 0x18001ECB4
 * Callers:
 *     CreateBitmapFromIcon @ 0x18001EA68 (CreateBitmapFromIcon.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x180232B8C (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  __int64 (__fastcall *v3)(HIMAGELIST, const IID *const, void **); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))qword_1806FFC90;
  if ( qword_1806FFC90 == -1 )
  {
    GetProcFromComCtl32(&qword_1806FFC90, "HIMAGELIST_QueryInterface");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))qword_1806FFC90;
  }
  if ( v3 )
    return v3(himl, riid, ppv);
  else
    return -2147467259;
}
