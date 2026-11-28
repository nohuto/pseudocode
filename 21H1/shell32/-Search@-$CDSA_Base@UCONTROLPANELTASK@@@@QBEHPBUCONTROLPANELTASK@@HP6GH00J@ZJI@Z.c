/*
 * XREFs of ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QBEHPBUCONTROLPANELTASK@@HP6GH00J@ZJI@Z @ 0x698A83CC
 * Callers:
 *     ?GetTaskIndex@CControlPanelTasks@@QAEHABU_GUID@@@Z @ 0x698A8397 (-GetTaskIndex@CControlPanelTasks@@QAEHABU_GUID@@@Z.c)
 * Callees:
 *     ?DSA_CPTaskCmpICB@@YGHPBUCONTROLPANELTASK@@0J@Z @ 0x698A8413 (-DSA_CPTaskCmpICB@@YGHPBUCONTROLPANELTASK@@0J@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CDSA_Base<CONTROLPANELTASK>::Search(HDSA *this, int a2, int a3, int a4, void *Buf2, int a6)
{
  int v7; // edi
  int v8; // esi
  const struct CONTROLPANELTASK *ItemPtr; // eax

  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const struct CONTROLPANELTASK *)g_pfn_DSA_GetItemPtr(*this, v8);
    if ( !DSA_CPTaskCmpICB(0, ItemPtr, Buf2) )
      break;
    if ( ++v8 >= v7 )
      return -1;
  }
  return v8;
}
