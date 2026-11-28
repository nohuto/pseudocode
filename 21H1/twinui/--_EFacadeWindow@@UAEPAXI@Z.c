/*
 * XREFs of ??_EFacadeWindow@@UAEPAXI@Z @ 0x103BB4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FacadeWindow@@UAE@XZ @ 0x103BB45C (--1FacadeWindow@@UAE@XZ.c)
 */

FacadeWindow *__thiscall FacadeWindow::`vector deleting destructor'(FacadeWindow *this, char a2)
{
  FacadeWindow::~FacadeWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
