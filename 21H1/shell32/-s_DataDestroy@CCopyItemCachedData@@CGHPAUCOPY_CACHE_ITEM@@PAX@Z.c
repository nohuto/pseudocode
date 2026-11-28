/*
 * XREFs of ?s_DataDestroy@CCopyItemCachedData@@CGHPAUCOPY_CACHE_ITEM@@PAX@Z @ 0x69A524C0
 * Callers:
 *     ?AddItem@CCopyItemCachedData@@QAEJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69A3C00E (-AddItem@CCopyItemCachedData@@QAEJPAUIShellItem@@PAUIFileOperation@@@Z.c)
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QAEJPAUIShellItem@@PAPAUIFileOperation@@@Z @ 0x69A41B66 (-LookupAndRemoveFromCache@CCopyItemCachedData@@QAEJPAUIShellItem@@PAPAUIFileOperation@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CCopyItemCachedData::s_DataDestroy(_DWORD **p, void *pData)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**p + 8))(*(_DWORD *)(**p + 8), *p);
  if ( pData )
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*p[1] + 8))(*(_DWORD *)(*p[1] + 8), p[1]);
  return 1;
}
