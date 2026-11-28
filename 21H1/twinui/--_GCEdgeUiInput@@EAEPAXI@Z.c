/*
 * XREFs of ??_GCEdgeUiInput@@EAEPAXI@Z @ 0x10235BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEdgeUiInput@@EAE@XZ @ 0x10235B06 (--1CEdgeUiInput@@EAE@XZ.c)
 */

CEdgeUiInput *__thiscall CEdgeUiInput::`scalar deleting destructor'(CEdgeUiInput *this, char a2)
{
  CEdgeUiInput::~CEdgeUiInput(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
