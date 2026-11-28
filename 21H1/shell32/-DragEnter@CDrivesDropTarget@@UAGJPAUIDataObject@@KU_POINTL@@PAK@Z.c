/*
 * XREFs of ?DragEnter@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69ADA900
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeConnection@@YGHPAUIDataObject@@H@Z @ 0x69ADCEE6 (-_MakeConnection@@YGHPAUIDataObject@@H@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C25AD0 (-DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 */

int __stdcall CDrivesDropTarget::DragEnter(
        CDrivesDropTarget *this,
        struct IDataObject *punk,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  struct IDataObject *v6; // [esp+0h] [ebp-8h]
  int v7; // [esp+4h] [ebp-4h]

  CIDLDropTarget::DragEnter(this, punk, a3, a4, a5);
  *a5 &= _MakeConnection(v6, v7) != 0 ? 4 : 0;
  *((_DWORD *)this + 8) = *a5;
  return 0;
}
