/*
 * XREFs of ?GetClassInfoW@CProperTreeHost@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996CA70
 * Callers:
 *     ?_FindFolderTreeHost@CProperTreeModuleInner@@AAEPAVCProperTreeHost@@XZ @ 0x698B7F5B (-_FindFolderTreeHost@CProperTreeModuleInner@@AAEPAVCProperTreeHost@@XZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__thiscall CProperTreeHost::GetClassInfoW(CProperTreeHost *this)
{
  return (struct DirectUI::IClassInfo *)CProperTreeHost::Class;
}
