/*
 * XREFs of ?NotifyPearlRectChanged@CEdgeUiManager@@UAGJUtagRECT@@@Z @ 0x100D1A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEdgeUiManager::NotifyPearlRectChanged(CEdgeUiManager *this, struct tagRECT a2)
{
  int result; // eax

  result = 0;
  *(struct tagRECT *)((char *)this + 280) = a2;
  return result;
}
