/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModule@@UAGJABU_GUID@@PAPAX@Z @ 0x698C96E0
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModule@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699A8890 (-QueryInterface@CControlPanelCategoryModule@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CInfoPane@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699A88A0 (-QueryInterface@CInfoPane@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699A88B0 (-QueryInterface@CControlPanelCategoryModule@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelCategoryModule::QueryInterface(
        CControlPanelCategoryModule *this,
        struct _GUID *a2,
        void **a3)
{
  return CCommandModule::QueryInterface(this, a2, a3);
}
