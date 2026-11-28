/*
 * XREFs of ??_GCProjectionContext@@UAEPAXI@Z @ 0x10340050
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProjectionContext@@UAE@XZ @ 0x1033FDA0 (--1CProjectionContext@@UAE@XZ.c)
 */

CProjectionContext *__thiscall CProjectionContext::`scalar deleting destructor'(CProjectionContext *this, char a2)
{
  CProjectionContext::~CProjectionContext(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
