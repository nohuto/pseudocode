/*
 * XREFs of ?ComputeBounds@CIconOverlayAdorner@@UAGJPAUtagRECT@@0@Z @ 0x69973620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CIconOverlayAdorner::ComputeBounds(CIconOverlayAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  int result; // eax

  *(struct tagRECT *)((char *)this + 8) = *a3;
  result = 0;
  *(struct tagRECT *)((char *)this + 24) = *a2;
  return result;
}
