/*
 * XREFs of ?GetFolderType@CControlPanelFolder@@UAGJPAU_GUID@@@Z @ 0x69BA9AE0
 * Callers:
 *     ?RealMessage@CControlPanelViewCallback@@UAGJIIJ@Z @ 0x69BAA130 (-RealMessage@CControlPanelViewCallback@@UAGJIIJ@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelFolder::GetFolderType(CControlPanelFolder *this, struct _GUID *a2)
{
  const GUID *v2; // esi
  int result; // eax
  unsigned __int16 *p_Data2; // esi

  v2 = &FOLDERTYPEID_ControlPanelClassic;
  if ( *((_DWORD *)this + 9) )
    v2 = &FOLDERTYPEID_ControlPanelCategory;
  result = 0;
  a2->Data1 = v2->Data1;
  p_Data2 = &v2->Data2;
  *(_DWORD *)&a2->Data2 = *(_DWORD *)p_Data2;
  *(_QWORD *)a2->Data4 = *(_QWORD *)(p_Data2 + 2);
  return result;
}
