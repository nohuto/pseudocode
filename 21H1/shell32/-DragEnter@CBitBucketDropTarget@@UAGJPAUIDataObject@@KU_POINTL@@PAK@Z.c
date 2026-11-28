/*
 * XREFs of ?DragEnter@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AF2BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AAEXXZ @ 0x69AF416F (-_AddDescriptionToDataObject@CBitBucketDropTarget@@AAEXXZ.c)
 *     ?DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C25AD0 (-DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 */

int __stdcall CBitBucketDropTarget::DragEnter(
        CBitBucketDropTarget *this,
        IUnknown *punk,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CIDLDropTarget::DragEnter(this, punk, a3, a4, a5);
  *a5 &= 2u;
  *((_DWORD *)this + 8) = *a5;
  CBitBucketDropTarget::_AddDescriptionToDataObject(this);
  return 0;
}
