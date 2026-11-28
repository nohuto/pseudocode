/*
 * XREFs of ?Search@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QBEHPBUTASKWITHOVERRIDE@@HP6GH00J@ZJI@Z @ 0x69C0FFF6
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x698ACBF4 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV-$CDSA@UTASKWITHOVERRIDE@@@@.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?DSA_CPTaskWOCmpICB@@YGHPBUTASKWITHOVERRIDE@@0J@Z @ 0x69C0FCFE (-DSA_CPTaskWOCmpICB@@YGHPBUTASKWITHOVERRIDE@@0J@Z.c)
 */

int __thiscall CDSA_Base<TASKWITHOVERRIDE>::Search(HDSA *this, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // edi
  int v8; // esi
  const struct TASKWITHOVERRIDE *ItemPtr; // eax

  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const struct TASKWITHOVERRIDE *)g_pfn_DSA_GetItemPtr(*this, v8);
    if ( !DSA_CPTaskWOCmpICB(0, ItemPtr, a5) )
      break;
    if ( ++v8 >= v7 )
      return -1;
  }
  return v8;
}
