/*
 * XREFs of ??1CPrintClientStruct@@QEAA@XZ @ 0x18057A07C
 * Callers:
 *     _CAutoComplete::s_GripperWndProc_::_1_::dtor$0 @ 0x180162231 (_CAutoComplete--s_GripperWndProc_--_1_--dtor$0.c)
 *     _CPropertyControlBase::v_BaseWindowProc_::_1_::dtor$0 @ 0x1804293FA (_CPropertyControlBase--v_BaseWindowProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrintClientStruct::~CPrintClientStruct(PAINTSTRUCT *lpPaint)
{
  if ( lpPaint->fRestore )
    EndPaint((HWND)lpPaint[1].hdc, lpPaint);
}
