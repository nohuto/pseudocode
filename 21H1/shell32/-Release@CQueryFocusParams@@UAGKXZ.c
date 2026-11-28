/*
 * XREFs of ?Release@CQueryFocusParams@@UAGKXZ @ 0x69B91FE0
 * Callers:
 *     ?QueryWindowFocus@CPreviewHost@@UAGJPAPAUHWND__@@@Z @ 0x69C5A3F0 (-QueryWindowFocus@CPreviewHost@@UAGJPAPAUHWND__@@@Z.c)
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z @ 0x69C65250 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??_GCQueryFocusParams@@AAEPAXI@Z @ 0x69B918A2 (--_GCQueryFocusParams@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CQueryFocusParams::Release(CQueryFocusParams *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CQueryFocusParams::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
