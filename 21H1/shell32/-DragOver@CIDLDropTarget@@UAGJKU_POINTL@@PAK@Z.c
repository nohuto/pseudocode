/*
 * XREFs of ?DragOver@CIDLDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69C25B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CIDLDropTarget::DragOver(CIDLDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  *((_DWORD *)this + 6) = a2;
  if ( a4 )
    *a4 = *((_DWORD *)this + 8);
  return 0;
}
