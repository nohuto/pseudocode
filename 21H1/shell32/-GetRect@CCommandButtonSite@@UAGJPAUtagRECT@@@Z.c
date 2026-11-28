/*
 * XREFs of ?GetRect@CCommandButtonSite@@UAGJPAUtagRECT@@@Z @ 0x69972270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommandButtonSite::GetRect(CCommandButtonSite *this, struct tagRECT *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct tagRECT *)((char *)this + 12);
  return result;
}
