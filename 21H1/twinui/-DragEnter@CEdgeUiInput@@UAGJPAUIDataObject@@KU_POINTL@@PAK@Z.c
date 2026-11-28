/*
 * XREFs of ?DragEnter@CEdgeUiInput@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x10235F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z @ 0x10236B1B (-_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z.c)
 */

int __stdcall CEdgeUiInput::DragEnter(
        HWND *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  tagPOINT Point; // [esp+4h] [ebp-8h] BYREF

  Point = (tagPOINT)a4;
  ScreenToClient(this[13], &Point);
  CEdgeUiInput::_OnMouseMove((CEdgeUiInput *)(this - 5), 0LL, Point.x, Point.y);
  *a5 = 0;
  return 0;
}
