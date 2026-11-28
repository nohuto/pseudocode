/*
 * XREFs of ?DragOver@CEdgeUiInput@@UAGJKU_POINTL@@PAK@Z @ 0x10235F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z @ 0x10236B1B (-_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z.c)
 */

int __stdcall CEdgeUiInput::DragOver(HWND *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  tagPOINT Point; // [esp+4h] [ebp-8h] BYREF

  Point = (tagPOINT)a3;
  ScreenToClient(this[13], &Point);
  CEdgeUiInput::_OnMouseMove((CEdgeUiInput *)(this - 5), 0LL, Point.x, Point.y);
  *a4 = 0;
  return 0;
}
