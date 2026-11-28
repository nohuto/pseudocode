/*
 * XREFs of ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AAEXXZ @ 0x69B66605
 * Callers:
 *     ?DragLeave@CMergedFldrDropTarget@@UAGJXZ @ 0x69B630D0 (-DragLeave@CMergedFldrDropTarget@@UAGJXZ.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 */

void __thiscall CMergedFldrDropTarget::_DestroyDropEffectFolders(CMergedFldrDropTarget *this)
{
  struct IDataObject *v1; // eax
  struct IDataObject *v2; // esi
  SIZE_T v3; // [esp-4h] [ebp-Ch]
  const void *v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+4h] [ebp-4h]

  LODWORD(v3) = 8;
  v1 = (struct IDataObject *)LocalAlloc(0x40u, v3);
  v2 = v1;
  if ( v1 )
  {
    v1[1].__vftable = 0;
    v1->__vftable = 0;
    DataObj_SetBlob(v1, 8u, v4, v5);
    LocalFree(v2);
  }
}
