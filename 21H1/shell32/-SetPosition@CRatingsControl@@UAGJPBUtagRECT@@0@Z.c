/*
 * XREFs of ?SetPosition@CRatingsControl@@UAGJPBUtagRECT@@0@Z @ 0x69BBA2B0
 * Callers:
 *     ?Create@CRatingsControl@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z @ 0x69BB9CC0 (-Create@CRatingsControl@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::SetPosition(CRatingsControl *this, const struct tagRECT *a2, const struct tagRECT *a3)
{
  HWND v3; // ecx

  v3 = (HWND)*((_DWORD *)this + 16);
  if ( v3 )
    SetWindowPos(v3, 0, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, 0x114u);
  return 0;
}
