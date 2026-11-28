/*
 * XREFs of ??1CRestoreEditModifiedFlag@@QEAA@XZ @ 0x18034ED68
 * Callers:
 *     _CMVPEditControl::_EditSubclassProc_::_1_::dtor$0 @ 0x18035221D (_CMVPEditControl--_EditSubclassProc_--_1_--dtor$0.c)
 *     _CMVPEditControl::_HidePromptText_::_1_::dtor$0 @ 0x180353982 (_CMVPEditControl--_HidePromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ReplaceTextAndRestoreSelection_::_1_::dtor$0 @ 0x180355FAC (_CMVPEditControl--_ReplaceTextAndRestoreSelection_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ShowPromptText_::_1_::dtor$0 @ 0x180356534 (_CMVPEditControl--_ShowPromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_TokenizeSelection_::_1_::dtor$0 @ 0x1803569F1 (_CMVPEditControl--_TokenizeSelection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CRestoreEditModifiedFlag::~CRestoreEditModifiedFlag(HWND *this)
{
  SendMessageW(*this, 0xB9u, *((unsigned int *)this + 2), 0LL);
}
