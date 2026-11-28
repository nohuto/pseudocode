/*
 * XREFs of ??_ECAccessibilityDock@@UAEPAXI@Z @ 0x1019F008
 * Callers:
 *     ??_ECAccessibilityDock@@WM@AEPAXI@Z @ 0x101544F0 (--_ECAccessibilityDock@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1CAccessibilityDock@@UAE@XZ @ 0x1019EF38 (--1CAccessibilityDock@@UAE@XZ.c)
 */

CAccessibilityDock *__thiscall CAccessibilityDock::`vector deleting destructor'(CAccessibilityDock *this, char a2)
{
  CAccessibilityDock::~CAccessibilityDock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
