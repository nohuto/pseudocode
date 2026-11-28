/*
 * XREFs of ??_GCEdgeUiManager@@MAEPAXI@Z @ 0x10232C62
 * Callers:
 *     ??_ECEdgeUiManager@@OM@AEPAXI@Z @ 0x1015A790 (--_ECEdgeUiManager@@OM@AEPAXI@Z.c)
 * Callees:
 *     ??1CEdgeUiManager@@MAE@XZ @ 0x10232973 (--1CEdgeUiManager@@MAE@XZ.c)
 */

CEdgeUiManager *__thiscall CEdgeUiManager::`scalar deleting destructor'(CEdgeUiManager *this, char a2)
{
  CEdgeUiManager::~CEdgeUiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
