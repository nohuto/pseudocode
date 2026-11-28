/*
 * XREFs of ?SetElementLayoutPosAndVisibility@@YGXQAVElement@DirectUI@@I_N@Z @ 0x698F72C2
 * Callers:
 *     ?ToggleHelpButton@CCommandModuleInner@@AAEX_N@Z @ 0x698F7277 (-ToggleHelpButton@CCommandModuleInner@@AAEX_N@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge SetElementLayoutPosAndVisibility(
        int a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *const a3,
        unsigned int a4,
        bool a5)
{
  DirectUI::Element::SetVisible(a2, (bool)a3);
  DirectUI::Element::SetEnabled(a2, (bool)a3);
  DirectUI::Element::SetLayoutPos(a2, a1);
}
