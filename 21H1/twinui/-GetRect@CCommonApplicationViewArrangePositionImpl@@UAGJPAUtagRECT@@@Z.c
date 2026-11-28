/*
 * XREFs of ?GetRect@CCommonApplicationViewArrangePositionImpl@@UAGJPAUtagRECT@@@Z @ 0x100D0DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonApplicationViewArrangePositionImpl::GetRect(
        CCommonApplicationViewArrangePositionImpl *this,
        struct tagRECT *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct tagRECT *)((char *)this + 8);
  return result;
}
