/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VConflictInterruptElement@@VElement@DirectUI@@V?$StandardCreator@VConflictInterruptElement@@@3@@DirectUI@@UBEPAUIClassInfo@2@XZ @ 0x698BB450
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall DirectUI::ClassInfo<ConflictInterruptElement,DirectUI::Element,DirectUI::StandardCreator<ConflictInterruptElement>>::GetBaseClass(
        void *this)
{
  return DirectUI::Element::GetClassInfoPtr(this);
}
