/*
 * XREFs of ?ComputeBounds@CAdornerBase@@UAGJPAUtagRECT@@0@Z @ 0x69C1FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?FitContentIntoBounds@@YGXPBUtagRECT@@PAU1@@Z @ 0x698CCA02 (-FitContentIntoBounds@@YGXPBUtagRECT@@PAU1@@Z.c)
 */

int __stdcall CAdornerBase::ComputeBounds(CAdornerBase *this, struct tagRECT *a2, struct tagRECT *a3)
{
  int result; // eax

  FitContentIntoBounds(&a2->left, a3);
  *a2 = *a3;
  *(struct tagRECT *)((char *)this + 8) = *a3;
  result = 0;
  *(struct tagRECT *)((char *)this + 24) = *a2;
  return result;
}
