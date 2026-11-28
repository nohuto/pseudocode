/*
 * XREFs of ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803411A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ @ 0x180342D80 (-_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18047B560 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::DragEnter(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CIDLDropTarget::DragEnter(this, a2, a3, a4, a5);
  *a5 &= 2u;
  *((_DWORD *)this + 16) = *a5;
  CBitBucketDropTarget::_AddDescriptionToDataObject(this);
  return 0LL;
}
