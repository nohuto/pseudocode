/*
 * XREFs of ?PrePaint@CProperTreeHost@@UAGJPAUHDC__@@PAUtagRECT@@PAJ@Z @ 0x698F02B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProperTreeHost::PrePaint(CProperTreeHost *this, HDC a2, struct tagRECT *a3, int *a4)
{
  *a4 = *((_BYTE *)this + 41) != 0 ? 0x20 : 0;
  return 0;
}
