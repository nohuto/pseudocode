/*
 * XREFs of ?ObservedMouseMove@CEdgeUiInput@@UAGJUtagPOINT@@G0@Z @ 0x10236230
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z @ 0x102364E2 (-_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z.c)
 */

int __stdcall CEdgeUiInput::ObservedMouseMove(
        CEdgeUiInput *this,
        struct tagPOINT a2,
        unsigned __int16 a3,
        struct tagPOINT a4)
{
  LONG y; // eax
  LONG x; // ecx

  if ( a3 )
  {
    y = 0;
    x = 0;
  }
  else
  {
    y = a4.y;
    x = a4.x;
  }
  CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)((char *)this - 24), 0, a2, (struct tagPOINT)__PAIR64__(y, x));
  return 0;
}
