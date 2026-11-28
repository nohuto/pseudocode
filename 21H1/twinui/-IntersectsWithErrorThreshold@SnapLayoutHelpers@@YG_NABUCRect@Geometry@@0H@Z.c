/*
 * XREFs of ?IntersectsWithErrorThreshold@SnapLayoutHelpers@@YG_NABUCRect@Geometry@@0H@Z @ 0x1038C38E
 * Callers:
 *     ?IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z @ 0x1038C66C (-IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __userpurge SnapLayoutHelpers::IntersectsWithErrorThreshold@<al>(
        const RECT *a1@<edx>,
        const RECT *a2@<ecx>,
        SnapLayoutHelpers *this,
        const struct Geometry::CRect *a4,
        const struct Geometry::CRect *a5,
        int a6)
{
  char v6; // bl
  tagRECT rcDst; // [esp+4h] [ebp-14h] BYREF

  v6 = 0;
  memset(&rcDst, 0, sizeof(rcDst));
  if ( IntersectRect(&rcDst, a2, a1) && rcDst.right - rcDst.left > (int)this )
    return rcDst.bottom - rcDst.top > (int)this;
  return v6;
}
