/*
 * XREFs of ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ @ 0x1803855F8
 * Callers:
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x180381650 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

void __fastcall CMergedFldrDropTarget::_DestroyDropEffectFolders(struct IDataObject **this)
{
  _DWORD *v2; // rax
  void *v3; // rbx

  v2 = LocalAlloc(0x40u, 8uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    *v2 = 0;
    DataObj_SetBlob(this[6], word_1806FF746, v2, 8u);
    LocalFree(v3);
  }
}
