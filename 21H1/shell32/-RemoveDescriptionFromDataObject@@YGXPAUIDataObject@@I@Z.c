/*
 * XREFs of ?RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z @ 0x69A44068
 * Callers:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UAGJXZ @ 0x69AEF1B0 (-DragLeave@CUsersLibrariesDropTarget@@UAGJXZ.c)
 *     ?DragLeave@CBitBucketDropTarget@@UAGJXZ @ 0x69AF2BE0 (-DragLeave@CBitBucketDropTarget@@UAGJXZ.c)
 *     ?DragLeave@CPFDropTarget@@UAGJXZ @ 0x69B11160 (-DragLeave@CPFDropTarget@@UAGJXZ.c)
 *     ?DragLeave@CExeDropTarget@@UAGJXZ @ 0x69B5F9A0 (-DragLeave@CExeDropTarget@@UAGJXZ.c)
 *     ?DragLeave@CFSDropTarget@@UAGJXZ @ 0x69C07C70 (-DragLeave@CFSDropTarget@@UAGJXZ.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IAEXXZ @ 0x69CE5BBD (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IAEXXZ.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall RemoveDescriptionFromDataObject(void *this)
{
  size_t v1; // [esp-4h] [ebp-420h]
  const void *v2; // [esp+0h] [ebp-41Ch]
  unsigned int v3; // [esp+4h] [ebp-418h]
  struct IDataObject v4; // [esp+8h] [ebp-414h] BYREF
  _BYTE v5[1040]; // [esp+Ch] [ebp-410h] BYREF

  if ( this )
  {
    v4.__vftable = (IDataObject_vtbl *)-1;
    LODWORD(v1) = 1040;
    memset(v5, 0, v1);
    DataObj_SetBlob(&v4, 0x414u, v2, v3);
  }
}
