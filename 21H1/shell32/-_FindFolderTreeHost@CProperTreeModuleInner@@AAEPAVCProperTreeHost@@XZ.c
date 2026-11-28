/*
 * XREFs of ?_FindFolderTreeHost@CProperTreeModuleInner@@AAEPAVCProperTreeHost@@XZ @ 0x698B7F5B
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698B7620 (-SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetClassInfoW@CProperTreeHost@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996CA70 (-GetClassInfoW@CProperTreeHost@@UAEPAUIClassInfo@DirectUI@@XZ.c)
 */

struct CProperTreeHost *__thiscall CProperTreeModuleInner::_FindFolderTreeHost(CProperTreeModuleInner *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  CProperTreeHost *Descendent; // edi
  struct DirectUI::IClassInfo *(__thiscall *v5)(CProperTreeHost *__hidden); // esi
  struct DirectUI::IClassInfo *ClassInfoW; // eax

  v2 = 0;
  v3 = StrToID(L"ProperTreeHost");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    v5 = *(struct DirectUI::IClassInfo *(__thiscall **)(CProperTreeHost *__hidden))(*(_DWORD *)Descendent + 140);
    if ( v5 == CProperTreeHost::GetClassInfoW )
      ClassInfoW = CProperTreeHost::GetClassInfoW(Descendent);
    else
      ClassInfoW = v5(Descendent);
    if ( (*(unsigned __int8 (__thiscall **)(struct DirectUI::IClassInfo *, void *))(*(_DWORD *)ClassInfoW + 40))(
           ClassInfoW,
           CProperTreeHost::Class) )
    {
      return Descendent;
    }
  }
  return (struct CProperTreeHost *)v2;
}
