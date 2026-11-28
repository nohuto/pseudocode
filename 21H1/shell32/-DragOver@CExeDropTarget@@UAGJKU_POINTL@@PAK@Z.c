/*
 * XREFs of ?DragOver@CExeDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69B5F9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AAEXK@Z @ 0x69B5FC96 (-_AddDescriptionToDataObject@CExeDropTarget@@AAEXK@Z.c)
 */

int __stdcall CExeDropTarget::DragOver(CExeDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  *a4 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 6) = a2;
  CExeDropTarget::_AddDescriptionToDataObject(this, *a4);
  return 0;
}
