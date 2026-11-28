/*
 * XREFs of ?GetPearlRect@CEdgeUiManager@@UAGJPAUtagRECT@@@Z @ 0x100D1A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEdgeUiManager::GetPearlRect(CEdgeUiManager *this, struct tagRECT *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct tagRECT *)((char *)this + 280);
  return result;
}
