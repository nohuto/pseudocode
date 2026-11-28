/*
 * XREFs of ?CloseDW@CToolBand@@UAGJK@Z @ 0x69CDB430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::CloseDW(HWND *this, unsigned int a2)
{
  if ( this[7] )
  {
    DestroyWindow(this[7]);
    this[7] = 0;
  }
  return 0;
}
