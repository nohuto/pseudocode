/*
 * XREFs of ?DragOver@CBitBucketDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69AF2C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AAEXXZ @ 0x69AF416F (-_AddDescriptionToDataObject@CBitBucketDropTarget@@AAEXXZ.c)
 */

int __stdcall CBitBucketDropTarget::DragOver(
        CBitBucketDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  *((_DWORD *)this + 6) = a2;
  if ( a4 )
    *a4 = *((_DWORD *)this + 8);
  CBitBucketDropTarget::_AddDescriptionToDataObject(this);
  return 0;
}
